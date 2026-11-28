/*
 * XREFs of ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D7524
 * Callers:
 *     ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1801540B0 (-OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1802B4090 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapperByRef@$0BA@@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapperByRef@$0BA@@@3@Z @ 0x18000B214 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@U-$_tlgWrapperByRef@$0BA@@@U1@@-$_tlgWriteTemplate@$$A6A.c)
 *     ?GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180023FF0 (-GetFileTimeAsULL@Time@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D7640 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration(__int64 a1, __int64 a2, __int64 *a3)
{
  _FILETIME v6; // r8
  _FILETIME FileTimeAsULL; // r10
  bool v8; // cf
  __int64 v9; // r9
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // [rsp+50h] [rbp-28h] BYREF
  __int64 v14; // [rsp+58h] [rbp-20h] BYREF
  int v15[2]; // [rsp+60h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v17; // [rsp+80h] [rbp+8h] BYREF
  __int64 v18; // [rsp+98h] [rbp+20h] BYREF

  FileTimeAsULL = Microsoft::Diagnostics::Utils::Time::GetFileTimeAsULL();
  LOBYTE(v9) = -*(_BYTE *)(a1 + 52);
  v8 = *(_BYTE *)(a1 + 52) != 0;
  *(_FILETIME *)(a1 + 24) = FileTimeAsULL;
  v10 = (*(_QWORD *)&FileTimeAsULL + a2) & -(__int64)v8;
  if ( (unsigned int)dword_180466348 > 4 && (qword_180466358 & 0x40) != 0 && (qword_180466360 & 0x40) == qword_180466360 )
  {
    v11 = *a3;
    v17 = *(_QWORD *)(*a3 + 24);
    v18 = v11 + 40;
    v13 = *(_QWORD *)(a1 + 40);
    v14 = v10;
    *(_FILETIME *)v15 = FileTimeAsULL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
      v11,
      (__int64)&unk_18040A669,
      *(_QWORD *)&v6,
      v9,
      (__int64)v15,
      (__int64)&v14,
      (__int64)&v13,
      &v18,
      (__int64)&v17);
  }
  *(_QWORD *)(a1 + 40) = v10;
  v12 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry((Microsoft::Diagnostics::RunningTraceInfo *)a1);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA2,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v12);
}
