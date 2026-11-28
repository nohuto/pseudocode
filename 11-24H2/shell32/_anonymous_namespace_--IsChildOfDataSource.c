/*
 * XREFs of _anonymous_namespace_::IsChildOfDataSource @ 0x180233948
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180142630 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __ @ 0x1800C5E10 (__.c)
 *     GetParentAndChildIDListFromItem @ 0x1801481F0 (GetParentAndChildIDListFromItem.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall anonymous_namespace_::IsChildOfDataSource(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *))
{
  bool v2; // di
  __int64 v4; // [rsp+20h] [rbp-28h] BYREF
  __int128 v5; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v4 = 0LL;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  if ( (int)GetParentAndChildIDListFromItem(a1, (__int64)&GUID_0000010c_0000_0000_c000_000000000046, &v4, 0LL) >= 0
    && (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v4 + 24LL))(v4, &v5) >= 0 )
  {
    v2 = _(&v5, &CLSID_ShellDesktop);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  return v2;
}
