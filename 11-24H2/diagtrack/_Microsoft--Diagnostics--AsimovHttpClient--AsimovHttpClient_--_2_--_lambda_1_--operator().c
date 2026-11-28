/*
 * XREFs of _Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_2_::_lambda_1_::operator() @ 0x18001CB20
 * Callers:
 *     std::_Func_impl_no_alloc__Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_2_::_lambda_1__void_unsigned_long_std::basic_string_view_wchar_t_std::char_traits_wchar_t_____::_Do_call @ 0x1801E8CC0 (std--_Func_impl_no_alloc__Microsoft--Diagnostics--AsimovHttpClient--AsimovHttpClien_ea_1801E8CC0.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@@Z @ 0x180004368 (--$Write@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvide.c)
 *     ?GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager@23@XZ @ 0x18001CC68 (-GetSevilleEventlogManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVSevilleEventlogManager.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x180186AAC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
struct Microsoft::Diagnostics::SevilleEventlogManager *__fastcall Microsoft::Diagnostics::AsimovHttpClient::AsimovHttpClient_::_2_::_lambda_1_::operator()(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // rcx
  const wchar_t *v7; // rdx
  __int64 v8; // rcx
  struct Microsoft::Diagnostics::SevilleEventlogManager *result; // rax
  __int64 v10; // rcx
  int v11; // [rsp+30h] [rbp-30h] BYREF
  __int128 v12; // [rsp+38h] [rbp-28h] BYREF
  __int128 v13; // [rsp+48h] [rbp-18h]

  if ( (unsigned int)dword_180466348 > 5
    && (qword_180466358 & 0x1000) != 0
    && (qword_180466360 & 0x1000) == qword_180466360 )
  {
    *(_QWORD *)&v12 = *(_QWORD *)a3;
    WORD4(v12) = 2 * *(_WORD *)(a3 + 8);
    v11 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      a1,
      (__int64)&unk_1803F9641,
      a3,
      a4,
      (__int64)&v11,
      (__int64 *)&v12);
  }
  v6 = *(_QWORD *)(a3 + 8);
  if ( v6 == 27 )
  {
    v7 = L"WinHttpSecureFailureDetails";
    while ( v6 )
    {
      if ( *(const wchar_t *)((char *)v7 + *(_QWORD *)a3 - (_QWORD)L"WinHttpSecureFailureDetails") != *v7 )
        goto LABEL_8;
      --v6;
      ++v7;
    }
    result = Microsoft::Diagnostics::LifetimeManager::GetSevilleEventlogManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    ++*((_DWORD *)result + 8);
    *((_DWORD *)result + 9) = a2;
  }
  else
  {
LABEL_8:
    v12 = 0LL;
    v13 = 0LL;
    std::wstring::_Construct<1,wchar_t *>(&v12, *(_QWORD *)a3, *(_QWORD *)(a3 + 8));
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v8, &v12, &unk_180474CC0);
    result = (struct Microsoft::Diagnostics::SevilleEventlogManager *)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v12);
    if ( (_BYTE)result )
      return (struct Microsoft::Diagnostics::SevilleEventlogManager *)std::wstring::_Deallocate_for_capacity(
                                                                        v10,
                                                                        v12,
                                                                        *((_QWORD *)&v13 + 1));
  }
  return result;
}
