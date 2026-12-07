/*
 * XREFs of DrvDestroyMDEV
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     DrvCleanupAndDestroyMDEV
 *     hdcOpenDCW
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     ?vUnreferencePdevFast@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 */

void __fastcall DrvDestroyMDEV(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _ERESOURCE **v5; // r14
  unsigned int v6; // eax
  unsigned int v7; // esi
  HDEV v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 SessionState; // rax
  _ERESOURCE *v16; // rbx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 v21; // r9
  _ERESOURCE *v22; // [rsp+40h] [rbp+8h] BYREF
  HDEV v23; // [rsp+48h] [rbp+10h] BYREF
  _ERESOURCE *v24; // [rsp+50h] [rbp+18h] BYREF

  v5 = *(_ERESOURCE ***)(W32GetSessionState(a1, a2, a3, a4) + 88);
  WdLogSingleEntry1(4LL, a1);
  v6 = *(_DWORD *)(a1 + 20);
  v7 = 0;
  for ( WdLogGlobalForLineNumber = 20276; v7 < v6; ++v7 )
  {
    v8 = *(HDEV *)(56LL * v7 + a1 + 40);
    v22 = *v5;
    v23 = v8;
    GreAcquireSemaphoreInternal(v22);
    GrepAcquireLockValidate<19>();
    --*((_DWORD *)v8 + 3);
    SEMOBJ<19>::vUnlock(&v22, v9, v10);
    SessionState = W32GetSessionState(v12, v11, v13, v14);
    PDEVOBJ::vUnreferencePdevFast(&v23, *(HDEV **)(SessionState + 88));
    v6 = *(_DWORD *)(a1 + 20);
  }
  if ( v6 > 1 )
  {
    v22 = *(_ERESOURCE **)a1;
    v16 = v22;
    SEMOBJ<19>::SEMOBJ<19>(&v24, v5);
    --HIDWORD(v16->SystemResourcesList.Blink);
    SEMOBJ<19>::vUnlock(&v24, v17, v18);
    PDEVOBJ::vUnreferencePdev((HDEV *)&v22, v19, v20, v21);
  }
}
