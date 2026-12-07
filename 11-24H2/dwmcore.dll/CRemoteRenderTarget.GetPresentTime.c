/*
 * XREFs of ?GetPresentTime@CRemoteRenderTarget@@IEBA_KXZ
 * Callers:
 *     ?GetStats@CRemoteRenderTarget@@UEAA_N_KPEAUtagCOMPOSITION_TARGET_STATS_2@@@Z
 * Callees:
 *     ?GetCurrentFrameId@@YA_KXZ
 */

unsigned __int64 __fastcall CRemoteRenderTarget::GetPresentTime(CRemoteRenderTarget *this)
{
  struct CComposition *CurrentFrameId; // rax
  __int64 v2; // rcx

  CurrentFrameId = GetCurrentFrameId();
  if ( *(struct CComposition **)(v2 + 2624) == CurrentFrameId )
  {
    return *(_QWORD *)(v2 + 2616);
  }
  else
  {
    return 0LL;
  }
}
