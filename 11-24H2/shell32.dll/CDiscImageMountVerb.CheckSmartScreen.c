/*
 * XREFs of ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z
 * Callers:
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetSelectedItem@CExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDiscImageMountVerb::CheckSmartScreen(CDiscImageMountVerb *this, unsigned int a2)
{
  const struct _GUID *v4; // r8
  int SelectedItem; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64, _QWORD, __int64 *); // rbx
  int v9; // eax
  __int64 v11; // [rsp+28h] [rbp-38h]
  void *v12; // [rsp+30h] [rbp-30h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-28h] BYREF
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &IID_IVerifyingTrust,
         &GUID_e7e281ba_1399_4f64_8e52_12ec05c5df71,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, unsigned __int64))(*(_QWORD *)ppvOut + 24LL))(
      ppvOut,
      ((unsigned __int64)this + 120) & -(__int64)(this != 0LL));
  }
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  SelectedItem = CExecuteCommandBase::_GetSelectedItem(this, a2, v4, &v12);
  v6 = SelectedItem;
  if ( SelectedItem >= 0 )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v7 = *((_QWORD *)this + 11);
    v8 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v14);
    v15 = -1LL;
    v16 = -1LL;
    v9 = v8(v7, 34013195LL, 0LL, &v14);
    v6 = v9;
    if ( v9 >= 0 )
    {
      LODWORD(v11) = *((_DWORD *)this + 16);
      v6 = CheckSmartScreenWithAltFile(
             (__int64)v12,
             *((_QWORD *)this + 16),
             v14,
             *((_QWORD *)this + 1),
             *((_QWORD *)this + 11),
             v11);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1684LL,
        (__int64)"shell\\shell32\\discimagemount.cpp",
        (const char *)(unsigned int)v9);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((void **)&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1681LL,
      (__int64)"shell\\shell32\\discimagemount.cpp",
      (const char *)(unsigned int)SelectedItem);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  return v6;
}
