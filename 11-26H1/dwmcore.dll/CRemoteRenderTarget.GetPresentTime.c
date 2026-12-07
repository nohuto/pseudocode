/*
 * XREFs of ?GetPresentTime@CRemoteRenderTarget@@IEBA_KXZ
 * Callers:
 *     ?GetStats@CRemoteRenderTarget@@UEAA_N_KPEAUtagCOMPOSITION_TARGET_STATS_2@@@Z
 * Callees:
 *     ?GetCurrentFrameId@@YA_KXZ
 */

unsigned __int64 __fastcall CRemoteRenderTarget::GetPresentTime(CRemoteRenderTarget *this)
{
  CComposition *CurrentFrameId; // rax
  __int64 v2; // rcx

  CurrentFrameId = GetCurrentFrameId();
  if ( *(CComposition **)(v2 + 2208) == CurrentFrameId )
  {
    return *(_QWORD *)(v2 + 2200);
  }
  else
  {
    return 0LL;
  }
}
