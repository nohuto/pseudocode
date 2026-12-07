/*
 * XREFs of DrvGetHDEV
 * Callers:
 *     hdcOpenDCW
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?IncrementClientReferenceCount@PDEV@@QEAAXXZ
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     DrvGetDeviceFromName
 */

PDEV *__fastcall DrvGetHDEV(const UNICODE_STRING *a1, __int64 a2, __int64 a3, __int64 a4)
{
  PDEV *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 DeviceFromName; // rsi
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  PDEV *i; // rbx
  __int64 v15; // rax
  _ERESOURCE *v17; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  if ( a1 )
  {
    DeviceFromName = DrvGetDeviceFromName(a1, a2, a3, a4);
    if ( DeviceFromName )
    {
      v10 = *(_QWORD *)(W32GetSessionState(v6, v5, v8, v9) + 88);
      v17 = *(_ERESOURCE **)v10;
      GreAcquireSemaphoreInternal(v17);
      GrepAcquireLockValidate<19>();
      for ( i = *(PDEV **)(v10 + 3848); i; i = *(PDEV **)i )
      {
        v15 = *((_QWORD *)i + 321);
        if ( v15 && v15 == DeviceFromName && (*((_DWORD *)i + 10) & 0x400) == 0 )
        {
          PDEV::IncrementClientReferenceCount(i, v11, v12, v13);
          v4 = i;
          break;
        }
      }
      SEMOBJ<19>::vUnlock(&v17, v11, v12);
    }
  }
  return v4;
}
