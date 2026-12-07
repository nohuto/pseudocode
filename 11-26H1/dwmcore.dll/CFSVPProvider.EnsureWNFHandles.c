/*
 * XREFs of ?EnsureWNFHandles@CFSVPProvider@@AEAAJXZ
 * Callers:
 *     ?CheckForFullscreenVideoNotifications@CFSVPProvider@@QEAAXXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     PubSebRegisterRpc
 */

__int64 __fastcall CFSVPProvider::EnsureWNFHandles(struct _SEB_RPC_PUBLISH_DATA **this)
{
  unsigned __int32 v1; // edi
  signed __int32 v4; // eax
  signed __int32 v5; // eax

  v1 = 0;
  if ( this[1] || (v4 = PubSebRegisterRpc(WNF_SEB_FULL_SCREEN_VIDEO_PLAYBACK, this + 1), v1 = v4, v4 >= 0) )
  {
    if ( !this[2] )
    {
      v5 = PubSebRegisterRpc(WNF_SEB_FULL_SCREEN_HDR_VIDEO_PLAYBACK, this + 2);
      v1 = v5;
      if ( v5 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180389EF8, 2u, v5, 0xB8u, 0LL);
      }
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180389EF8, 2u, v4, 0xB2u, 0LL);
  }
  return v1;
}
