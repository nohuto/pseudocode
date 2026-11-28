/*
 * XREFs of _Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_4_::_lambda_1_::operator() @ 0x1803541CC
 * Callers:
 *     ?Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180354430 (-Execute@GetAppxPackageActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_trai.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??R?$_Func_class@U?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@$$V@std@@QEBA?AU?$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@Internal@Windows@winrt@@@Foundation@Windows@winrt@@XZ @ 0x1800CCB34 (--R-$_Func_class@U-$IAsyncOperation@UGetDefaultSignInAccountResult@Web@Authentication@Security@I.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180123438 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::GetAppxPackageActionDef::Execute_::_4_::_lambda_1_::operator()(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdi
  _QWORD *v5; // rax
  wil *v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rbx
  _QWORD *v11; // rax
  _QWORD *v12; // rax
  __m128i *v13; // rdx
  __int64 result; // rax
  __int128 v15; // [rsp+20h] [rbp-178h] BYREF
  __int64 *v16; // [rsp+38h] [rbp-160h]
  __m128i v17; // [rsp+40h] [rbp-158h] BYREF
  _QWORD v18[2]; // [rsp+50h] [rbp-148h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp-138h] BYREF
  __int64 v20; // [rsp+70h] [rbp-128h] BYREF
  _QWORD v21[4]; // [rsp+160h] [rbp-38h] BYREF

  v16 = a1;
  v4 = *a1;
  try
  {
    v5 = (_QWORD *)std::_Func_class<winrt::Windows::Foundation::IAsyncOperation<winrt::Windows::Internal::Security::Authentication::Web::GetDefaultSignInAccountResult>,>::operator()(
                     a3,
                     (__int64)v21);
    v17 = *(__m128i *)std::wstring::operator std::wstring_view(v5, v18);
    *(_QWORD *)&v15 = a2;
    *((_QWORD *)&v15 + 1) = std::_WChar_traits<wchar_t>::length(a2);
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v4, &v15, &v17);
    result = std::wstring::_Tidy_deallocate((__int64)v21);
  }
  catch ( ... )
  {
    v7 = wil::ResultFromCaughtException(v6);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v19);
    v8 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)&v20, (__int64)L"Error: 0x");
    v9 = std::wostream::operator<<(v8, std::hex);
    std::wostream::operator<<(v9, v7);
    v10 = *v16;
    v11 = std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str((__int64)v19, v21);
    v12 = std::wstring::operator std::wstring_view(v11, v18);
    *(_QWORD *)&v15 = a2;
    *((_QWORD *)&v15 + 1) = std::_WChar_traits<wchar_t>::length(a2, v12);
    v17 = *v13;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(v10, &v15, &v17);
    std::wstring::_Tidy_deallocate((__int64)v21);
    return std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v19);
  }
  return result;
}
