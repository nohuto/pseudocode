/*
 * XREFs of ?BoostFrameRate@CDDisplayRenderTarget@@UEAA_N_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPowerSaverEnabled@CComposition@@QEBA_NXZ
 *     ?SetVBlankDuration@CDDisplaySwapChain@@UEAA_NI_K@Z
 */

char __fastcall CDDisplayRenderTarget::BoostFrameRate(CDDisplayRenderTarget *this, char a2)
{
  __int64 v2; // r8
  CDDisplaySwapChain *v4; // rcx
  unsigned int v5; // edx

  v2 = *((_QWORD *)this + 6);
  if ( !v2 )
  {
    return 0;
  }
  if ( a2 )
  {
    v4 = (CDDisplaySwapChain *)(v2 + 24);
    v5 = *(_DWORD *)(v2 + 152);
    if ( !*(_QWORD *)(v2 + 136) || v5 <= 1 )
    {
      return 0;
    }
  }
  else
  {
    if ( *((_BYTE *)this + 19624) && !CComposition::IsPowerSaverEnabled(g_pComposition) )
    {
      return 0;
    }
    v4 = (CDDisplaySwapChain *)(v2 + 24);
    v5 = 0;
  }
  if ( CDDisplaySwapChain::SetVBlankDuration(v4, v5, 0LL) )
  {
    *((_BYTE *)this + 33368) = 1;
    return 1;
  }
  return 0;
}
