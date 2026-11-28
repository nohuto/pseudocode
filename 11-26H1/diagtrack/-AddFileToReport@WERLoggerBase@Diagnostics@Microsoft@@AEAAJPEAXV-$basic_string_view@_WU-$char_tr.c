/*
 * XREFs of ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1@Z @ 0x1800CA950
 * Callers:
 *     _Microsoft::Diagnostics::WERLoggerBase::SendReport_::_3_::_lambda_1_::operator() @ 0x1800CA0CC (_Microsoft--Diagnostics--WERLoggerBase--SendReport_--_3_--_lambda_1_--operator().c)
 *     _Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport_::_3_::_lambda_1_::operator() @ 0x1802A32DC (_Microsoft--Diagnostics--WERLoggerBase--SendDatabaseCorruptionReport_--_3_--_lambda_1_--operator.c)
 *     _Microsoft::Diagnostics::WERLoggerBase::SendReport_::_3_::_lambda_1_::operator()_0 @ 0x1802A33A4 (_Microsoft--Diagnostics--WERLoggerBase--SendReport_--_3_--_lambda_1_--operator()_0.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180006F0C (--$Write@U_tlgWrapperBinary@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int128 *v7; // rdx
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  unsigned int v13; // [rsp+40h] [rbp-19h] BYREF
  _OWORD v14[2]; // [rsp+48h] [rbp-11h] BYREF
  __int128 v15; // [rsp+68h] [rbp+Fh] BYREF
  __int128 v16; // [rsp+78h] [rbp+1Fh]

  memset(v14, 0, sizeof(v14));
  std::wstring::_Construct<1,wchar_t *>(v14, *(const void **)a4, *(_QWORD *)(a4 + 8));
  v15 = 0LL;
  v16 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v15, *(const void **)a3, *(_QWORD *)(a3 + 8));
  v7 = &v15;
  if ( *((_QWORD *)&v16 + 1) > 7uLL )
    v7 = (__int128 *)v15;
  v8 = WerpAddFile(a2, v7, 5LL);
  std::wstring::_Tidy_deallocate((__int64)&v15);
  std::wstring::_Tidy_deallocate((__int64)v14);
  if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 4) != 0 && (qword_1804793D0 & 4) == qword_1804793D0 )
  {
    v13 = v8;
    *(_QWORD *)&v14[0] = *(_QWORD *)a4;
    WORD4(v14[0]) = 2 * *(_WORD *)(a4 + 8);
    *(_QWORD *)&v15 = *(_QWORD *)a3;
    WORD4(v15) = 2 * *(_WORD *)(a3 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperBinary,_tlgWrapperByVal<4>>(
      v9,
      (__int64)&unk_180411329,
      v10,
      v11,
      (__int64 *)&v15,
      (__int64 *)v14,
      (__int64)&v13);
  }
  return v8;
}
