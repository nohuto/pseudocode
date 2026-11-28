/*
 * XREFs of ?LogScenarioReportEntry@UsageAnalyzer@Diagnostics@Microsoft@@CAXAEBUScenarioReportEntry@23@@Z @ 0x180319FC8
 * Callers:
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x18031A2C8 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@U3@U?$_tlgWrapperByVal@$03@@U4@U4@U4@U?$_tlgWrapperByVal@$01@@U5@U4@U5@U5@U5@U5@U5@U5@U5@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@5AEBU?$_tlgWrapperByVal@$03@@666AEBU?$_tlgWrapperByVal@$01@@76777777777@Z @ 0x18000E0C8 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@U3@U-$_tlgWrapper.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportEntry(
        const struct Microsoft::Diagnostics::ScenarioReportEntry *a1)
{
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  const wchar_t *v4; // rax
  __int16 v5; // [rsp+C0h] [rbp-80h] BYREF
  __int16 v6; // [rsp+C2h] [rbp-7Eh] BYREF
  __int16 v7; // [rsp+C4h] [rbp-7Ch] BYREF
  __int16 v8; // [rsp+C6h] [rbp-7Ah] BYREF
  __int16 v9; // [rsp+C8h] [rbp-78h] BYREF
  __int16 v10; // [rsp+CAh] [rbp-76h] BYREF
  __int16 v11; // [rsp+CCh] [rbp-74h] BYREF
  __int16 v12; // [rsp+CEh] [rbp-72h] BYREF
  int v13; // [rsp+D0h] [rbp-70h] BYREF
  int v14; // [rsp+D4h] [rbp-6Ch] BYREF
  int v15; // [rsp+D8h] [rbp-68h] BYREF
  int v16; // [rsp+DCh] [rbp-64h] BYREF
  int v17; // [rsp+E0h] [rbp-60h] BYREF
  __int64 v18; // [rsp+E8h] [rbp-58h] BYREF
  __int64 v19; // [rsp+F0h] [rbp-50h] BYREF
  const wchar_t *v20; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v21; // [rsp+100h] [rbp-40h] BYREF
  __int16 v22; // [rsp+128h] [rbp-18h] BYREF
  __int16 v23; // [rsp+130h] [rbp-10h] BYREF
  __int16 v24; // [rsp+138h] [rbp-8h] BYREF

  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x400000000LL) )
  {
    v22 = *(_WORD *)(v3 + 104);
    v23 = *(_WORD *)(v3 + 102);
    v24 = *(_WORD *)(v3 + 100);
    v5 = *(_WORD *)(v3 + 98);
    v6 = *(_WORD *)(v3 + 96);
    v7 = *(_WORD *)(v3 + 94);
    v8 = *(_WORD *)(v3 + 92);
    v9 = *(_WORD *)(v3 + 90);
    v10 = *(_WORD *)(v3 + 88);
    v13 = *(_DWORD *)(v3 + 84);
    v11 = *(_WORD *)(v3 + 82);
    v12 = *(_WORD *)(v3 + 80);
    v14 = *(_DWORD *)(v3 + 76);
    v15 = *(_DWORD *)(v3 + 72);
    v16 = *(_DWORD *)(v3 + 68);
    v17 = *(_DWORD *)(v3 + 64);
    v18 = *(_QWORD *)(v3 + 56);
    v19 = *(_QWORD *)(v3 + 48);
    v4 = (const wchar_t *)(v3 + 16);
    if ( *(_QWORD *)(v3 + 40) > 7uLL )
      v4 = *(const wchar_t **)v4;
    v20 = v4;
    v21 = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<4>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>,_tlgWrapperByVal<2>>(
      v1,
      (__int64)&unk_1804233C7,
      v2,
      v3,
      &v21,
      &v20,
      (__int64)&v19,
      (__int64)&v18,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v12,
      (__int64)&v11,
      (__int64)&v13,
      (__int64)&v10,
      (__int64)&v9,
      (__int64)&v8,
      (__int64)&v7,
      (__int64)&v6,
      (__int64)&v5,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v22);
  }
}
