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

__int64 __fastcall ldevLoadInternal(
        unsigned int (__fastcall *a1)(__int64, __int64, tagDRVENABLEDATA *),
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // esi
  __int64 v6; // rdi
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rbx
  __int64 v12; // rax
  __int64 v13; // rax
  tagDRVENABLEDATA v15; // [rsp+20h] [rbp-18h] BYREF
  _ERESOURCE *v16; // [rsp+50h] [rbp+18h] BYREF

  v4 = a2;
  v6 = *(_QWORD *)(W32GetSessionState(a1, a2, a3, a4) + 88);
  v16 = *(_ERESOURCE **)v6;
  GreAcquireSemaphoreInternal(v16);
  GrepAcquireLockValidate<19>();
  v8 = PALLOCMEM(0x390uLL, 1986292807LL, v7);
  v11 = v8;
  if ( v8 )
  {
    *(_DWORD *)(v8 + 68) = 0;
    *(_QWORD *)(v8 + 904) = v8 + 72;
    *(_DWORD *)(v8 + 32) = v4;
    *(_DWORD *)(v8 + 36) = 1;
    v15 = 0LL;
    if ( a1(196865LL, 16LL, &v15) && (unsigned int)ldevFillTable((struct _LDEV *)v11, &v15) )
    {
      v12 = *(_QWORD *)(v6 + 1728);
      if ( v12 )
      {
        *(_QWORD *)(v12 + 8) = v11;
      }
      v13 = *(_QWORD *)(v6 + 1728);
      *(_QWORD *)(v11 + 8) = 0LL;
      *(_QWORD *)v11 = v13;
      *(_QWORD *)(v6 + 1728) = v11;
      *(_QWORD *)(v11 + 16) = 0LL;
    }
    else
    {
      GreDeleteFastMutex((char *)v11);
      v11 = 0LL;
    }
  }
  SEMOBJ<19>::vUnlock(&v16, v9, v10);
  return v11;
}
