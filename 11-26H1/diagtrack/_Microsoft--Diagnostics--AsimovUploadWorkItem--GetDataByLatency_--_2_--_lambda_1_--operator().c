/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_1_::operator() @ 0x180119A5C
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18011891C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_1___ @ 0x180190964 (wil--details--lambda_call__Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_2_-.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800041A8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteT.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_1_::operator()(
        __int64 a1)
{
  _BYTE *result; // rax
  __int64 v3; // rcx
  __int128 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  const wchar_t *v8; // rax
  char v9; // [rsp+50h] [rbp+17h] BYREF
  char v10; // [rsp+51h] [rbp+18h] BYREF
  _BYTE v11[2]; // [rsp+52h] [rbp+19h] BYREF
  int v12; // [rsp+54h] [rbp+1Bh] BYREF
  const wchar_t *v13[2]; // [rsp+58h] [rbp+1Fh] BYREF
  _QWORD v14[4]; // [rsp+68h] [rbp+2Fh] BYREF

  result = *(_BYTE **)a1;
  if ( **(_BYTE **)a1 )
  {
    if ( dword_1804793B8 )
    {
      if ( (qword_1804793C8 & 0x1020) != 0 )
      {
        result = (_BYTE *)(qword_1804793D0 & 0x1020);
        if ( result == (_BYTE *)qword_1804793D0 )
        {
          std::wstring::wstring((__int64)v14, &off_1803A9CC0);
          v3 = **(_QWORD **)(a1 + 8);
          if ( v3 )
          {
            v4 = (__int128 *)(*(__int64 (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)v3 + 24LL))(v3, v13);
            std::wstring::assign<std::wstring_view,0>(v14, v4);
          }
          if ( (unsigned int)dword_1804793B8 > 5 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 4128LL) )
          {
            v7 = *(_QWORD *)(a1 + 32);
            v12 = *(_DWORD *)(v7 + 116);
            v9 = *(_BYTE *)(v7 + 129);
            v8 = (const wchar_t *)v14;
            if ( v14[3] > 7uLL )
              v8 = (const wchar_t *)v14[0];
            v13[0] = v8;
            v10 = **(_BYTE **)(a1 + 24);
            v11[0] = **(_BYTE **)(a1 + 16);
            LOBYTE(v7) = v11[0];
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
              v7,
              (__int64)&unk_180407901,
              v5,
              v6,
              (__int64)v11,
              (__int64)&v10,
              v13,
              (__int64)&v9,
              (__int64)&v12);
          }
          return (_BYTE *)std::wstring::_Tidy_deallocate((__int64)v14);
        }
      }
    }
  }
  return result;
}
