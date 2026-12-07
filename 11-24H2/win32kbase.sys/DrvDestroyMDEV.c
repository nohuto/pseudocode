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

void __fastcall DrvDestroyMDEV(__int64 a1)
{
  _ERESOURCE **v2; // r14
  unsigned int v3; // eax
  unsigned int v4; // esi
  HDEV v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 SessionState; // rax
  _ERESOURCE *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // r8
  _ERESOURCE *v13; // [rsp+40h] [rbp+8h] BYREF
  HDEV v14; // [rsp+48h] [rbp+10h] BYREF
  _ERESOURCE *v15; // [rsp+50h] [rbp+18h] BYREF

  v2 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  WdLogSingleEntry1(4LL, a1);
  v3 = *(_DWORD *)(a1 + 20);
  v4 = 0;
  for ( WdLogGlobalForLineNumber = 20276; v4 < v3; ++v4 )
  {
    v5 = *(HDEV *)(56LL * v4 + a1 + 40);
    v13 = *v2;
    v14 = v5;
    GreAcquireSemaphoreInternal(v13);
    GrepAcquireLockValidate<19>();
    --*((_DWORD *)v5 + 3);
    SEMOBJ<19>::vUnlock(&v13, v6, v7);
    SessionState = W32GetSessionState(v8);
    PDEVOBJ::vUnreferencePdevFast(&v14, *(HDEV **)(SessionState + 88));
    v3 = *(_DWORD *)(a1 + 20);
  }
  if ( v3 > 1 )
  {
    v13 = *(_ERESOURCE **)a1;
    v10 = v13;
    SEMOBJ<19>::SEMOBJ<19>(&v15, v2);
    --HIDWORD(v10->SystemResourcesList.Blink);
    SEMOBJ<19>::vUnlock(&v15, v11, v12);
    PDEVOBJ::vUnreferencePdev((HDEV *)&v13);
  }
}
