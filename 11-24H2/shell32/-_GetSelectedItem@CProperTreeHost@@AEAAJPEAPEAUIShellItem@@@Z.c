/*
 * XREFs of ?_GetSelectedItem@CProperTreeHost@@AEAAJPEAPEAUIShellItem@@@Z @ 0x1801C2E38
 * Callers:
 *     ?_OnNavigate@CProperTreeHost@@AEAAXXZ @ 0x18013E364 (-_OnNavigate@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnNavigateAsync@CProperTreeHost@@AEAAXXZ @ 0x18021DC2C (-OnNavigateAsync@CProperTreeHost@@AEAAXXZ.c)
 *     ?OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z @ 0x18036A960 (-OnKeyboardInput@CProperTreeHost@@UEAAJI_K_J@Z.c)
 *     ?OnNavigateAsyncComplete@CProperTreeHost@@AEAAXXZ @ 0x18036AA30 (-OnNavigateAsyncComplete@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CProperTreeHost::_GetSelectedItem(CProperTreeHost *this, struct IShellItem **a2)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v4)(__int64, __int64 *); // rbx
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v8 = 0LL;
  v3 = *((_QWORD *)this + 52);
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 104LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v5 = v4(v3, &v8);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v8 + 64LL))(v8, 0LL, a2);
  v6 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v5;
}
