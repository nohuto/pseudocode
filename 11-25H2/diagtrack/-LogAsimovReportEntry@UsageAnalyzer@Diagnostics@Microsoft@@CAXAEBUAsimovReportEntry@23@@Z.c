/*
 * XREFs of ?LogAsimovReportEntry@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUAsimovReportEntry@23@@Z @ 0x1802F81B0
 * Callers:
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802F8404 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@U1@U2@U1@U2@U2@U2@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@34344455@Z @ 0x18000D664 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@U2@U-$_tlgWrapperByVal@$07@@U1@U2@U1@U2@U2@U2.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportEntry(
        const struct Microsoft::Diagnostics::AsimovReportEntry *a1)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // r9
  int v5; // [rsp+80h] [rbp+17h] BYREF
  int v6; // [rsp+84h] [rbp+1Bh] BYREF
  int v7; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v8; // [rsp+90h] [rbp+27h] BYREF
  __int64 v9; // [rsp+98h] [rbp+2Fh] BYREF
  const wchar_t *v10; // [rsp+A0h] [rbp+37h] BYREF
  const wchar_t *v11; // [rsp+A8h] [rbp+3Fh] BYREF
  __int64 v12; // [rsp+B0h] [rbp+47h] BYREF
  const wchar_t *v13; // [rsp+B8h] [rbp+4Fh] BYREF
  int v14; // [rsp+D8h] [rbp+6Fh] BYREF
  int v15; // [rsp+E0h] [rbp+77h] BYREF
  int v16; // [rsp+E8h] [rbp+7Fh] BYREF

  if ( (unsigned int)dword_1804643B0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 0x400000000LL) )
    {
      v8 = *((_QWORD *)a1 + 19);
      v9 = *((_QWORD *)a1 + 18);
      v14 = *((_DWORD *)a1 + 34);
      v15 = *((_DWORD *)a1 + 33);
      v16 = *((_DWORD *)a1 + 32);
      v10 = (const wchar_t *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)a1 + 96);
      v5 = *((_DWORD *)a1 + 22);
      v11 = (const wchar_t *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)a1 + 56);
      v12 = *((_QWORD *)a1 + 6);
      v6 = *((_DWORD *)a1 + 10);
      v7 = *((_DWORD *)a1 + 8);
      v13 = (const wchar_t *)std::_String_val<std::_Simple_types<char>>::_Myptr((__int64)a1);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v2,
        (__int64)&unk_18040DBB5,
        v3,
        v4,
        &v13,
        (__int64)&v7,
        (__int64)&v6,
        (__int64)&v12,
        &v11,
        (__int64)&v5,
        &v10,
        (__int64)&v16,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v9,
        (__int64)&v8);
    }
  }
}
