/*
 * XREFs of ?GetSettingsIdentifier@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18028F7A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180164C6C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::GetSettingsIdentifier(HSTRING *this, HSTRING *a2)
{
  HSTRING *v4; // rdi
  HRESULT v5; // ebx
  void *ppvOut; // [rsp+20h] [rbp-88h] BYREF
  GUID rguid; // [rsp+28h] [rbp-80h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-68h] BYREF

  *a2 = 0LL;
  v4 = this + 38;
  if ( !WindowsIsStringEmpty(this[38]) )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  v5 = IUnknown_QueryService(
         (IUnknown *)*(this - 6),
         &IID_IPickerInternal,
         &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
         &ppvOut);
  if ( v5 >= 0 )
  {
    rguid = 0LL;
    v5 = (*(__int64 (__fastcall **)(void *, GUID *))(*(_QWORD *)ppvOut + 80LL))(ppvOut, &rguid);
    if ( v5 >= 0 )
    {
      v5 = StringFromGUID2(&rguid, sz, 39);
      if ( v5 >= 0 )
        v5 = Windows::Internal::String::_InitializeHelper(v4, sz);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
  if ( v5 >= 0 )
    return (unsigned int)WindowsDuplicateString(*v4, a2);
  return (unsigned int)v5;
}
