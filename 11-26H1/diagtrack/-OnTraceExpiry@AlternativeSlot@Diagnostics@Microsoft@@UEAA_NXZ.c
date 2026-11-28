/*
 * XREFs of ?OnTraceExpiry@AlternativeSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x1801F93A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800039C8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800DBF14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1801FF948 (memcmp_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::AlternativeSlot::OnTraceExpiry(Microsoft::Diagnostics::AlternativeSlot *this)
{
  char v1; // bl
  char v3; // si
  char v4; // r14
  __int128 v5; // xmm0
  char TraceByScenarioIdAndHash; // al
  __int64 v7; // r10
  __int64 (__fastcall *v8)(Microsoft::Diagnostics::AlternativeSlot *, GUID *, GUID *, __int64 *); // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  char v16; // [rsp+30h] [rbp-30h] BYREF
  char v17[7]; // [rsp+31h] [rbp-2Fh] BYREF
  __int64 v18; // [rsp+38h] [rbp-28h] BYREF
  __int128 v19; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v1 = 0;
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 64LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1804793B8,
      byte_18041B8A6);
  v3 = 1;
  v4 = 0;
  if ( memcmp_0((char *)this + 8, &GUID_NULL, 0x10uLL) )
  {
    v5 = *(_OWORD *)((char *)this + 8);
    v18 = *((_QWORD *)this + 3);
    v19 = v5;
    TraceByScenarioIdAndHash = Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                                 (__int64)this,
                                 (__int64)&v19,
                                 &v18,
                                 0LL,
                                 0);
    v7 = *(_QWORD *)this;
    if ( TraceByScenarioIdAndHash )
    {
      if ( (*(unsigned __int8 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *))(v7 + 40))(this) )
      {
        *((_BYTE *)this + 904) = 0;
        v11 = *(_QWORD *)this;
        v18 = 0LL;
        v4 = 1;
        v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *, GUID *, GUID *, __int64 *))(v11 + 32))(
               this,
               &GUID_NULL,
               &GUID_NULL,
               &v18);
        if ( v9 < 0 )
        {
          v10 = 519LL;
          goto LABEL_11;
        }
      }
    }
    else
    {
      v8 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::AlternativeSlot *, GUID *, GUID *, __int64 *))(v7 + 32);
      v18 = 0LL;
      v3 = 0;
      v9 = v8(this, &GUID_NULL, &GUID_NULL, &v18);
      if ( v9 < 0 )
      {
        v10 = 512LL;
LABEL_11:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v10,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)(unsigned int)v9);
      }
    }
  }
  if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 64LL) )
  {
    v16 = v4;
    v17[0] = v3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v12,
      (__int64)&unk_18041B8D9,
      v13,
      v14,
      (__int64)v17,
      (__int64)&v16);
  }
  if ( v4 == 1 || !v3 )
    return 1;
  return v1;
}
