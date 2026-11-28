/*
 * XREFs of ?HandleMenuMsg@OOPContextMenuWrapper@@UEAAJI_K_J@Z @ 0x18026A0A0
 * Callers:
 *     ?HandleMenuMsg@OOPContextMenuWrapper@@W7EAAJI_K_J@Z @ 0x18026A170 (-HandleMenuMsg@OOPContextMenuWrapper@@W7EAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OOPContextMenuWrapper::HandleMenuMsg(
        OOPContextMenuWrapper *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v8; // rcx
  __int64 v9; // r9
  int v10; // ebx
  int v11; // eax
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v8 = 0LL;
  v13 = 0LL;
  v9 = *((_QWORD *)this + 4);
  if ( v9 )
  {
    v10 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 24LL))(
            *((_QWORD *)this + 4),
            &GUID_000214f4_0000_0000_c000_000000000046,
            &v13);
    v8 = v13;
  }
  else
  {
    v10 = 0;
  }
  if ( v10 >= 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64))(*(_QWORD *)v8 + 48LL))(v8, a2, a3, a4);
    v10 = v11;
    if ( v11 >= 0 )
      v10 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x231,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
        (const char *)(unsigned int)v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)v10;
}
