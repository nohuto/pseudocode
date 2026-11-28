/*
 * XREFs of ?OnTraceExpiry@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180195030
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800034B8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800D7150 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::AlternativeSlot::OnTraceExpiry(Microsoft::Diagnostics::AlternativeSlot *this)
{
  char v1; // bl
  char v3; // si
  __int64 v4; // rax
  char v5; // r14
  __int128 v6; // xmm0
  char TraceByScenarioIdAndHash; // al
  __int64 v8; // r10
  __int64 (__fastcall *v9)(Microsoft::Diagnostics::AlternativeSlot *, GUID *, GUID *, __int64 *); // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  char v17; // [rsp+30h] [rbp-30h] BYREF
  char v18[7]; // [rsp+31h] [rbp-2Fh] BYREF
  __int64 v19; // [rsp+38h] [rbp-28h] BYREF
  __int128 v20; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v1 = 0;
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 64LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_180466348,
      byte_180409451);
  v3 = 1;
  v4 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  v5 = 0;
  if ( !v4 )
    v4 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v4 )
  {
    v6 = *(_OWORD *)((char *)this + 8);
    v19 = *((_QWORD *)this + 3);
    v20 = v6;
    TraceByScenarioIdAndHash = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                                 (__int64)this,
                                 (__int64)&v20,
                                 &v19,
                                 0LL,
                                 0);
    v8 = *(_QWORD *)this;
    if ( TraceByScenarioIdAndHash )
    {
      if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *))(v8 + 40))(this) )
      {
        *((_BYTE *)this + 808) = 0;
        v12 = *(_QWORD *)this;
        v19 = 0LL;
        v5 = 1;
        v10 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *, GUID *, GUID *, __int64 *))(v12 + 32))(
                this,
                &GUID_NULL,
                &GUID_NULL,
                &v19);
        if ( v10 < 0 )
        {
          v11 = 520LL;
          goto LABEL_13;
        }
      }
    }
    else
    {
      v9 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *, GUID *, GUID *, __int64 *))(v8 + 32);
      v19 = 0LL;
      v3 = 0;
      v10 = v9(this, &GUID_NULL, &GUID_NULL, &v19);
      if ( v10 < 0 )
      {
        v11 = 513LL;
LABEL_13:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v11,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v10);
      }
    }
  }
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 64LL) )
  {
    v17 = v5;
    v18[0] = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v13,
      (__int64)&unk_180409484,
      v14,
      v15,
      (__int64)v18,
      (__int64)&v17);
  }
  if ( v5 == 1 || !v3 )
    return 1;
  return v1;
}
