/*
 * XREFs of ?MaybeFireAppReady@ComponentUIHostedActivationManager@@AEAAXXZ @ 0x18029B064
 * Callers:
 *     ?OnActivationEnd@ComponentUIHostedActivationManager@@UEAAJJ_K@Z @ 0x18029B1A0 (-OnActivationEnd@ComponentUIHostedActivationManager@@UEAAJJ_K@Z.c)
 *     ?v_WndProc@ComponentUIHostedActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x18029B820 (-v_WndProc@ComponentUIHostedActivationManager@@EEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ComponentUIHostedActivationManager::MaybeFireAppReady(ComponentUIHostedActivationManager *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  if ( *((_BYTE *)this + 221) && *((_BYTE *)this + 220) )
  {
    v1 = (__int64 *)((char *)this + 400);
    v2 = *((_QWORD *)this + 50);
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 56LL))(v2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
    }
  }
}
