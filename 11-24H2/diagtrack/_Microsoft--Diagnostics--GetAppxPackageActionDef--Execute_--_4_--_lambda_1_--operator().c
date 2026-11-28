/*
 * XREFs of _Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_4_::_lambda_1_::operator() @ 0x18033F630
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18033F8A0 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ??R?$_Func_class@U?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@$$V@std@@QEBA?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@XZ @ 0x18001A0B8 (--R-$_Func_class@U-$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@I.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180031300 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_4_::_lambda_1_::operator()(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  __m128i *v6; // rax
  __int64 v7; // rdx
  wil *v8; // rcx
  unsigned int v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rbx
  __int64 v13; // rax
  __m128i *v14; // rax
  __int64 v15; // rdx
  __int128 v16; // [rsp+20h] [rbp-188h] BYREF
  __int64 *v17; // [rsp+38h] [rbp-170h]
  __m128i v18; // [rsp+40h] [rbp-168h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp-148h] BYREF
  __int64 v20; // [rsp+70h] [rbp-138h] BYREF
  _BYTE v21[32]; // [rsp+160h] [rbp-48h] BYREF

  v17 = a1;
  v4 = *a1;
  try
  {
    v5 = std::_Func_class<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>,>::operator()(
           a3,
           (__int64)v21);
    v6 = (__m128i *)std::wstring::operator std::wstring_view(v5);
    *(_QWORD *)&v16 = a2;
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)(a2 + 2 * v7) );
    *((_QWORD *)&v16 + 1) = v7;
    v18 = *v6;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v4, &v16, &v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  }
  catch ( ... )
  {
    v9 = wil::ResultFromCaughtException(v8);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v19);
    v10 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)&v20, (__int64)L"Error: 0x");
    v11 = std::wostream::operator<<(v10, std::hex);
    std::wostream::operator<<(v11, v9);
    v12 = *v17;
    v13 = std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
            (__int64)v19,
            (__int64)v21);
    v14 = (__m128i *)std::wstring::operator std::wstring_view(v13);
    *(_QWORD *)&v16 = a2;
    v15 = -1LL;
    do
      ++v15;
    while ( *(_WORD *)(a2 + 2 * v15) );
    *((_QWORD *)&v16 + 1) = v15;
    v18 = *v14;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v12, &v16, &v18);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v19);
  }
}
