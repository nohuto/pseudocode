/*
 * XREFs of ?CheckOcclusionState@CRemoteRenderTarget@@UEAAJ_N@Z
 * Callers:
 *     ?CheckOcclusionState@CRemoteRenderTarget@@WEI@EAAJ_N@Z
 *     ?CheckOcclusionState@CRemoteRenderTarget@@WFA@EAAJ_N@Z
 * Callees:
 *     ?EnsureSwapChain@CRemoteRenderTarget@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRemoteRenderTarget::CheckOcclusionState(CRemoteRenderTarget *this)
{
  signed __int32 v2; // eax
  unsigned __int32 v3; // ebx
  signed __int32 v4; // eax

  v2 = CRemoteRenderTarget::EnsureSwapChain((CRemoteRenderTarget *)((char *)this - 96));
  v3 = v2;
  if ( v2 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344EA8, 3u, v2, 0x75u, 0LL);
  }
  else
  {
    v4 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 12) + 216LL))(*((_QWORD *)this + 12));
    v3 = v4;
    if ( v4 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, &dword_180344EA8, 3u, v4, 0x77u, 0LL);
    }
    else
    {
      *((_BYTE *)this + 2556) = v4 == 142213121;
    }
  }
  return v3;
}
