/*
 * XREFs of ?SetSDRBoost@CLegacySwapChain@@UEAAXM@Z
 * Callers:
 *     ?SetSDRBoost@CConversionSwapChain@@UEAAXM@Z
 *     ?SetSDRBoost@CLegacyStereoSwapChain@@UEAAXM@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CLegacySwapChain::SetSDRBoost(CLegacySwapChain *this, float a2)
{
  __int64 v2; // rcx

  if ( *((float *)this + 24) != a2 )
  {
    *((float *)this + 24) = a2;
    v2 = *((_QWORD *)this + 34);
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v2 + 16) + 160LL))(v2 + 16);
    }
  }
}
