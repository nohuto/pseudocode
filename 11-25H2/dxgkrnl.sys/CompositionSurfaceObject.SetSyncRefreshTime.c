/*
 * XREFs of ?SetSyncRefreshTime@CompositionSurfaceObject@@QEAAX_K@Z
 * Callers:
 *     ?CompleteIndependentFlipToken@CTokenManager@@IEAAJ_KAEBU_D3DKMT_FLIPMODEL_PRESENTHISTORYTOKEN@@I@Z
 *     ?InFrame@CFlipToken@@UEAAJPEAVCCompositionFrame@@PEA_N@Z
 *     ?ReleaseTokensToFrame@CTokenQueue@@QEAA_NPEAVCCompositionFrame@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CompositionSurfaceObject::SetSyncRefreshTime(CompositionSurfaceObject *this, __int64 a2)
{
  unsigned __int64 *v3; // rsi

  v3 = (unsigned __int64 *)((char *)this + 48);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v3, 0);
  v3[1] = (unsigned __int64)PsGetCurrentThreadId();
  *((_QWORD *)this + 21) = a2;
  if ( PsGetCurrentThreadId() == (HANDLE)v3[1] )
  {
    v3[1] = 0LL;
    ExReleasePushLockExclusiveEx(v3, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v3, 0);
  }
  KeLeaveCriticalRegion();
}
