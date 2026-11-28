/*
 * XREFs of ?_GetCustomStringProperty@CExtensionListItem@@AEAAJPEBGPEAPEAG@Z @ 0x180289344
 * Callers:
 *     ?_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ @ 0x180288CB0 (-_EnsurePropertyStore@CExtensionListItem@@AEAAJXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A1F4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B3D8 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180096E00 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18027A99C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z @ 0x1802826C0 (--0RoVariant@@AEAA@PEAUIInspectable@@_N1@Z.c)
 *     ??1RoVariant@@QEAA@XZ @ 0x180282A50 (--1RoVariant@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CExtensionListItem::_GetCustomStringProperty(
        CExtensionListItem *this,
        const WCHAR *a2,
        unsigned __int16 **a3)
{
  __int64 v3; // rdi
  __int64 (__fastcall *v5)(__int64, __int64 **); // rbx
  int v6; // r14d
  __int64 v7; // rax
  int v8; // eax
  HSTRING *v9; // rsi
  HSTRING v10; // rbx
  int v11; // edi
  HSTRING v12; // rax
  PCWSTR StringRawBuffer; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  int v18; // [rsp+28h] [rbp-58h]
  __int64 *v19; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h] BYREF
  int v21; // [rsp+40h] [rbp-40h]
  HSTRING *v22; // [rsp+48h] [rbp-38h]
  struct IInspectable *v23; // [rsp+50h] [rbp-30h] BYREF
  __int64 v24[4]; // [rsp+58h] [rbp-28h] BYREF

  *a3 = 0LL;
  v3 = *((_QWORD *)this + 4);
  v19 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64, __int64 **))(*(_QWORD *)v3 + 128LL);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
  v6 = v5(v3, &v19);
  if ( v6 >= 0 )
  {
    v20 = 0LL;
    v21 = 0;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v24, a2);
    v7 = *v19;
    v23 = 0LL;
    v22 = (HSTRING *)&v20;
    v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, struct IInspectable **))(v7 + 48))(v19, v24[0], &v23);
    v9 = v22;
    v6 = v8;
    RoVariant::RoVariant((RoVariant *)&string, v23);
    v10 = string;
    v11 = v18;
    string = 0LL;
    v18 = 0;
    RoVariant::~RoVariant((RoVariant *)&string);
    v12 = *v9;
    *v9 = v10;
    string = v12;
    LODWORD(v12) = *((_DWORD *)v9 + 2);
    *((_DWORD *)v9 + 2) = v11;
    v18 = (int)v12;
    RoVariant::~RoVariant((RoVariant *)&string);
    if ( v6 >= 0 )
    {
      string = 0LL;
      v6 = v21;
      if ( v21 == 7 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v20 + 152LL))(v20, &string);
        if ( v6 >= 0 )
        {
          StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
          v6 = _AllocString<CTCoAllocPolicy>(v15, v14, (__int64)StringRawBuffer);
        }
      }
      else if ( v21 >= 0 )
      {
        v6 = -2147316576;
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
    }
    RoVariant::~RoVariant((RoVariant *)&v20);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v6;
}
