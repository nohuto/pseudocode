/*
 * XREFs of ?DpiBrightness3SetBacklightOptimization@@YAJPEAXKW4DXGK_BACKLIGHT_OPTIMIZATION_LEVEL@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiReleaseCoreSyncAccessSafe
 *     McTemplateK0pqtq_EtwWriteTransfer
 */

__int64 __fastcall DpiBrightness3SetBacklightOptimization(
        _QWORD *a1,
        unsigned int a2,
        enum DXGK_BACKLIGHT_OPTIMIZATION_LEVEL a3)
{
  __int64 v3; // rsi
  _KMUTANT *v7; // r14
  int v8; // eax
  __int64 v9; // r8
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 (__fastcall *v12)(_QWORD, _QWORD, _QWORD); // rax
  int v13; // esi
  unsigned int v14; // eax
  __int64 v15; // rcx
  __int64 v17; // [rsp+20h] [rbp-38h]

  v3 = a1[8];
  v7 = (_KMUTANT *)(v3 + 4544);
  KeWaitForSingleObject((PVOID)(v3 + 4544), Executive, 0, 0, 0LL);
  v8 = DpiAcquireCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0);
  v10 = v8;
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    if ( *(_WORD *)(v3 + 4818) == 3 )
    {
      v11 = v3 + 4816;
    }
    if ( v11 )
    {
      v12 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v11 + 64);
      if ( v12 )
      {
        v13 = *(_DWORD *)(v3 + 4532);
        v14 = v12(*(_QWORD *)(v11 + 8), a2, (unsigned int)a3);
        v10 = v14;
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
        {
          LODWORD(v17) = v13;
          McTemplateK0pqtq_EtwWriteTransfer(v15, &EventBacklightOptimizationLevel, v9, a1, v17, a3, v14);
        }
      }
      else
      {
        v10 = -1073741661;
      }
    }
    else
    {
      v10 = -1073741637;
    }
    DpiReleaseCoreSyncAccessSafe((struct _DEVICE_OBJECT *)a1, 0, v9);
  }
  else
  {
    WdLogSingleEntry1(2LL, v8);
    WdLogGlobalForLineNumber = 630;
  }
  KeReleaseMutex(v7, 0);
  return v10;
}
