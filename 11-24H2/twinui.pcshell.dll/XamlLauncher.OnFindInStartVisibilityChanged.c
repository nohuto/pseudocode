/*
 * XREFs of ?OnFindInStartVisibilityChanged@XamlLauncher@@UEAAX_N@Z
 * Callers:
 *     ?PerformDelayedInitialization@XamlLauncher@@UEAAJXZ
 * Callees:
 *     ?OnSearchAppVisibilityChanged@XamlLauncher@@UEAAX_N@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall XamlLauncher::OnFindInStartVisibilityChanged(XamlLauncher *this, unsigned __int8 a2)
{
  __int64 *v3; // rcx
  __int64 v5; // rax
  signed int v6; // eax
  __int64 v7; // r8
  unsigned int v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+28h] [rbp-20h]

  v8 = 0;
  v3 = (__int64 *)*((_QWORD *)this + 49);
  v5 = *v3;
  v9 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(v5 + 80))(v3, a2 ^ 1u);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6, &v8, v7);
  }
  if ( a2 )
  {
    XamlLauncher::OnSearchAppVisibilityChanged(this, 0);
  }
}
