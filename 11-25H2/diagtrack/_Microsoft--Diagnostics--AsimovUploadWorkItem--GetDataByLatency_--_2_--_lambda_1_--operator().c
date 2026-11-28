/*
 * XREFs of _Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_1_::operator() @ 0x18013559C
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18013515C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_1___ @ 0x18013557C (wil--details--lambda_call__Microsoft--Diagnostics--AsimovUploadWorkItem--GetDataByLatency_--_2_-.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003C38 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteT.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::GetDataByLatency_::_2_::_lambda_1_::operator()(
        __int64 a1)
{
  __int64 v2; // rcx
  __int128 *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  char v9; // [rsp+50h] [rbp+17h] BYREF
  char v10; // [rsp+51h] [rbp+18h] BYREF
  _BYTE v11[2]; // [rsp+52h] [rbp+19h] BYREF
  int v12; // [rsp+54h] [rbp+1Bh] BYREF
  const WCHAR *v13[2]; // [rsp+58h] [rbp+1Fh] BYREF
  _QWORD v14[4]; // [rsp+68h] [rbp+2Fh] BYREF

  if ( **(_BYTE **)a1
    && dword_1804643B0
    && (qword_1804643C0 & 0x1020) != 0
    && (qword_1804643C8 & 0x1020) == qword_1804643C8 )
  {
    std::wstring::wstring((__int64)v14, &off_180399490);
    v2 = **(_QWORD **)(a1 + 8);
    if ( v2 )
    {
      v3 = (__int128 *)(*(__int64 (__fastcall **)(__int64, const WCHAR **))(*(_QWORD *)v2 + 24LL))(v2, v13);
      std::wstring::assign<std::wstring_view,0>(v14, v3, v4);
    }
    if ( (unsigned int)dword_1804643B0 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804643B0, 4128LL) )
      {
        v5 = *(_QWORD *)(a1 + 32);
        v12 = *(_DWORD *)(v5 + 116);
        v9 = *(_BYTE *)(v5 + 129);
        v13[0] = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v14);
        v10 = **(_BYTE **)(a1 + 24);
        v11[0] = **(_BYTE **)(a1 + 16);
        LOBYTE(v6) = v11[0];
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
          v6,
          (__int64)&unk_1803F6F40,
          v7,
          v8,
          (__int64)v11,
          (__int64)&v10,
          v13,
          (__int64)&v9,
          (__int64)&v12);
      }
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  }
}
