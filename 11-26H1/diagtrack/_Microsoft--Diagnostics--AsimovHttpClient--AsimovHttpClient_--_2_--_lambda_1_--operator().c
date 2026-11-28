/*
 * XREFs of _Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_2_::_lambda_1_::operator() @ 0x18003BD38
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_2_::_lambda_1__void_unsigned_long_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x18003BD10 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--AsimovHttpClient--AsimovHttpClient_--_2_--_lam.c)
 * Callees:
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18003C5D8 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager@23@XZ @ 0x180055568 (-GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@@Z @ 0x1800DF054 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::SevilleEventlogManager *__fastcall Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_2_::_lambda_1_::operator()(
        int a1,
        int a2,
        _QWORD *a3,
        int a4)
{
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rcx
  struct Microsoft::Diagnostics::SevilleEventlogManager *result; // rax
  int v10; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v11[2]; // [rsp+38h] [rbp-30h] BYREF

  if ( (unsigned int)dword_1804793B8 > 5
    && (qword_1804793C8 & 0x1000) != 0
    && (qword_1804793D0 & 0x1000) == qword_1804793D0 )
  {
    *(_QWORD *)&v11[0] = *a3;
    WORD4(v11[0]) = 2 * *((_WORD *)a3 + 4);
    v10 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      a1,
      (unsigned int)&unk_180407E32,
      (_DWORD)a3,
      a4,
      (__int64)&v10,
      (__int64)v11);
  }
  v6 = std::_WChar_traits<wchar_t>::length(L"WinHttpSecureFailureDetails");
  if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(*a3, a3[1], v7, v6) )
  {
    result = Microsoft::Diagnostics::LifetimeManager::GetSevilleEventlogManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    ++*((_DWORD *)result + 8);
    *((_DWORD *)result + 9) = a2;
  }
  else
  {
    memset(v11, 0, sizeof(v11));
    std::wstring::_Construct<1,wchar_t *>(v11, *a3, a3[1]);
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v8, v11, &unk_180487D00);
    return (struct Microsoft::Diagnostics::SevilleEventlogManager *)std::wstring::_Tidy_deallocate(v11);
  }
  return result;
}
