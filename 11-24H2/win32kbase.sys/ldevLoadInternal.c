/*
 * XREFs of ldevLoadInternal
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?ldevFillTable@@YAHPEAU_LDEV@@PEAUtagDRVENABLEDATA@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     _guard_dispatch_icall
 *     GreDeleteFastMutex
 *     PALLOCMEM
 */

__int64 __fastcall ldevLoadInternal(unsigned int (__fastcall *a1)(__int64, __int64, tagDRVENABLEDATA *), int a2)
{
  __int64 v4; // rdi
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rax
  tagDRVENABLEDATA v13; // [rsp+20h] [rbp-18h] BYREF
  _ERESOURCE *v14; // [rsp+50h] [rbp+18h] BYREF

  v4 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v14 = *(_ERESOURCE **)v4;
  GreAcquireSemaphoreInternal(v14);
  GrepAcquireLockValidate<19>();
  v6 = PALLOCMEM(0x390uLL, 1986292807LL, v5);
  v9 = v6;
  if ( v6 )
  {
    *(_DWORD *)(v6 + 68) = 0;
    *(_QWORD *)(v6 + 904) = v6 + 72;
    *(_DWORD *)(v6 + 32) = a2;
    *(_DWORD *)(v6 + 36) = 1;
    v13 = 0LL;
    if ( a1(196865LL, 16LL, &v13) && (unsigned int)ldevFillTable((struct _LDEV *)v9, &v13) )
    {
      v10 = *(_QWORD *)(v4 + 1728);
      if ( v10 )
      {
        *(_QWORD *)(v10 + 8) = v9;
      }
      v11 = *(_QWORD *)(v4 + 1728);
      *(_QWORD *)(v9 + 8) = 0LL;
      *(_QWORD *)v9 = v11;
      *(_QWORD *)(v4 + 1728) = v9;
      *(_QWORD *)(v9 + 16) = 0LL;
    }
    else
    {
      GreDeleteFastMutex((char *)v9);
      v9 = 0LL;
    }
  }
  SEMOBJ<19>::vUnlock(&v14, v7, v8);
  return v9;
}
