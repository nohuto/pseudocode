/*
 * XREFs of ?PdcActivatorCallback@PdcNetworkActivation@Diagnostics@Microsoft@@SAXPEAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@00@Z @ 0x180229510
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$07@@U2@U2@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$07@@44AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800061B0 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$07@@U2@U2@U-$_tlgWrapperByVal@$03@@@-$_tlgWrit.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z @ 0x18012F328 (-Deactivate@PdcNetworkActivation@Diagnostics@Microsoft@@QEAAXW4_PDC_ACTIVATOR_ERROR_DETAIL@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::PdcNetworkActivation::PdcActivatorCallback(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // [rsp+58h] [rbp+17h] BYREF
  ULONGLONG v12; // [rsp+60h] [rbp+1Fh] BYREF
  __int64 v13; // [rsp+68h] [rbp+27h] BYREF
  __int64 v14; // [rsp+70h] [rbp+2Fh] BYREF
  __int16 v15; // [rsp+78h] [rbp+37h]
  __int16 v16; // [rsp+88h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+A0h] [rbp+5Fh]
  int v18; // [rsp+C0h] [rbp+7Fh] BYREF

  if ( a4 )
  {
    if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 4608LL) )
    {
      v7 = *(_QWORD *)(v6 + 88);
      v11 = *(_QWORD *)(v6 + 96);
      v18 = a2;
      v13 = v7;
      v12 = GetTickCount64() - v7;
      std::wstring::operator std::wstring_view(a4 + 56);
      std::wstring::operator std::wstring_view(v8);
      v15 = 2 * v16;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v14,
        (__int64)&unk_1803FE1B1,
        v9,
        v10,
        &v14,
        (__int64)&v13,
        (__int64)&v12,
        (__int64)&v11,
        (__int64)&v18);
    }
    if ( a2 == 101 || a2 >= 200 )
      Microsoft::Diagnostics::PdcNetworkActivation::Deactivate(a4, a2);
  }
  else
  {
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0xD4,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\pdcnetworkactivity.cpp",
      (const char *)0x80070057LL);
  }
}
