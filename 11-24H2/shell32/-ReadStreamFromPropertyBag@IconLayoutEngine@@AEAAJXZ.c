/*
 * XREFs of ?ReadStreamFromPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x1801AB2E4
 * Callers:
 *     ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x18019A2A0 (-OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180017FE4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IconLayoutEngine::ReadStreamFromPropertyBag(IPropertyBag **this)
{
  HRESULT v2; // ebx
  int v4; // eax
  IStream *v5; // rcx
  HRESULT v6; // eax
  DWORD v7; // ecx
  IStream *v8; // rcx
  IStream *value; // [rsp+20h] [rbp-20h] BYREF
  DWORD v10; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]

  value = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&value);
  v2 = PSPropertyBag_ReadStream(this[28], L"IconLayouts", &value);
  if ( v2 < 0 )
  {
    if ( v2 == -2147023728 || v2 == -2147467259 )
      v2 = 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&value);
    return (unsigned int)v2;
  }
  if ( value )
  {
    v4 = ((__int64 (__fastcall *)(IPropertyBag *))this[2]->lpVtbl->QueryInterface)(this[2]);
    v2 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F,
        (int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
        (const char *)(unsigned int)v4);
      v5 = value;
      if ( value )
      {
        value = 0LL;
        ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
      }
      return (unsigned int)v2;
    }
  }
  v10 = 0;
  v6 = PSPropertyBag_ReadDWORD(this[28], L"IconNameVersion", &v10);
  v7 = 0;
  if ( v6 >= 0 )
    v7 = v10;
  *((_DWORD *)this + 50) = v7;
  v8 = value;
  if ( value )
  {
    value = 0LL;
    ((void (__fastcall *)(IStream *))v8->lpVtbl->Release)(v8);
  }
  return 0LL;
}
