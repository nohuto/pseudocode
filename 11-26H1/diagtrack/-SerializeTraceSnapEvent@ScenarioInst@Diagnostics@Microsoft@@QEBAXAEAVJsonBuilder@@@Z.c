/*
 * XREFs of ?SerializeTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAXAEAVJsonBuilder@@@Z @ 0x1802B492C
 * Callers:
 *     ?CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@UCaseInsensitiveLessThanPredicate@String@Utils@45@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UAgentEscalationRequestMessage@Diagnostics@Microsoft@@@std@@@2@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1800D1740 (-CreateAgentEscalationRequestMessages@EscalationWorkItem@Diagnostics@Microsoft@@AEAA-AV-$map@V-$.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18009DE2C (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x1800E079C (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?GetSourceTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x1801713F8 (-GetSourceTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VITriggerIns.c)
 *     ?GetSinkTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@XZ @ 0x180171470 (-GetSinkTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@VITriggerInst@.c)
 *     ??$container_to_bytes@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x1801A74F8 (--$container_to_bytes@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YA-AV-$s.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioInst::SerializeTraceSnapEvent(
        Microsoft::Diagnostics::ScenarioInst *this,
        struct JsonBuilder *a2)
{
  __int64 v4; // rcx
  _QWORD *v5; // rax
  std::_Ref_count_base *v6; // rdi
  std::_Ref_count_base *v7; // rsi
  const char *v8; // r9
  size_t Size; // [rsp+30h] [rbp-98h]
  size_t Sizeb; // [rsp+30h] [rbp-98h]
  size_t Sizec; // [rsp+30h] [rbp-98h]
  size_t Sized; // [rsp+30h] [rbp-98h]
  size_t Sizee; // [rsp+30h] [rbp-98h]
  size_t Sizea; // [rsp+30h] [rbp-98h]
  std::_Ref_count_base *v15[2]; // [rsp+40h] [rbp-88h] BYREF
  __int64 v16[2]; // [rsp+50h] [rbp-78h] BYREF
  __int64 v17[2]; // [rsp+60h] [rbp-68h] BYREF
  std::_Ref_count_base *v18[2]; // [rsp+70h] [rbp-58h] BYREF
  int v19[4]; // [rsp+80h] [rbp-48h] BYREF
  __int128 v20; // [rsp+90h] [rbp-38h] BYREF
  __int64 v21; // [rsp+A0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]
  bool v23; // [rsp+D8h] [rbp+10h] BYREF
  __int16 v24; // [rsp+E0h] [rbp+18h] BYREF
  unsigned __int64 Src; // [rsp+E8h] [rbp+20h] BYREF

  v16[0] = (__int64)L"ste";
  v16[1] = 3LL;
  v15[0] = a2;
  LODWORD(v15[1]) = 0;
  *(_OWORD *)v18 = *(_OWORD *)v15;
  if ( *((_DWORD *)JsonBuilder::find<>((__int64 *)a2, v19, (__int64)v18, (__int64)v16) + 2) )
  {
    if ( (unsigned int)dword_1804793B8 > 4 )
    {
      if ( tlgKeywordOn((__int64)&dword_1804793B8, 32836LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          v4,
          byte_1804144F5);
    }
  }
  else
  {
    v23 = 0;
    try
    {
      Src = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(this, &v23);
      v20 = 0LL;
      v21 = 0LL;
      v24 = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)this, &v20);
      v17[0] = (__int64)L"ste";
      v17[1] = 3LL;
      v16[0] = (__int64)a2;
      LODWORD(v16[1]) = 0;
      *(_OWORD *)v18 = *(_OWORD *)v16;
      LODWORD(Size) = 0;
      JsonBuilder::AddValue((signed __int64 *)a2, v15, 0, (__int64)v18, (char **)v17, 0xFFu, Size, 0LL);
      v17[0] = (__int64)L"dms";
      v17[1] = 3LL;
      LODWORD(Sizeb) = 8;
      JsonBuilder::AddValue((signed __int64 *)a2, v19, 0, (__int64)v15, (char **)v17, 0xF6u, Sizeb, (char *)&Src);
      v17[0] = (__int64)L"diq";
      v17[1] = 3LL;
      LODWORD(Sizec) = 1;
      JsonBuilder::AddValue((signed __int64 *)a2, v19, 0, (__int64)v15, (char **)v17, 0xF9u, Sizec, (char *)&v23);
      v17[0] = (__int64)L"tilc";
      v17[1] = 4LL;
      LODWORD(Sized) = 2;
      JsonBuilder::AddValue((signed __int64 *)a2, v19, 0, (__int64)v15, (char **)v17, 0xF6u, Sized, (char *)&v24);
      v5 = gslp::container_to_bytes<std::vector<enum gsl::byte>>(v19, (__int64 *)&v20);
      v17[0] = (__int64)L"til";
      v17[1] = 3LL;
      LODWORD(Sizee) = *(_DWORD *)v5;
      JsonBuilder::AddValue((signed __int64 *)a2, v18, 0, (__int64)v15, (char **)v17, 1u, Sizee, (char *)v5[1]);
      Microsoft::Diagnostics::ScenarioStateModelInst::GetSourceTrigger(*((_QWORD *)this + 6), v18);
      v6 = v18[0];
      if ( v18[0]
        && !*(_BYTE *)((*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v18[0] + 120LL))(v18[0]) + 48) )
      {
        v16[0] = (__int64)L"srctr";
        v16[1] = 5LL;
        v17[0] = (__int64)a2;
        LODWORD(v17[1]) = 0;
        LODWORD(Sizea) = 0;
        JsonBuilder::AddValue((signed __int64 *)a2, v15, 0, (__int64)v17, (char **)v16, 0xFFu, Sizea, 0LL);
        *(_OWORD *)v17 = *(_OWORD *)v15;
        (*(void (__fastcall **)(std::_Ref_count_base *, struct JsonBuilder *, __int64 *, _QWORD))(*(_QWORD *)v6 + 48LL))(
          v6,
          a2,
          v17,
          0LL);
      }
      Microsoft::Diagnostics::ScenarioStateModelInst::GetSinkTrigger(*((_QWORD *)this + 6), v15);
      v7 = v15[0];
      if ( v15[0] && !*(_BYTE *)((*(__int64 (__fastcall **)(std::_Ref_count_base *))(*(_QWORD *)v6 + 120LL))(v6) + 48) )
      {
        v16[0] = (__int64)L"snktr";
        v16[1] = 5LL;
        v17[0] = (__int64)a2;
        LODWORD(v17[1]) = 0;
        LODWORD(Sizea) = 0;
        JsonBuilder::AddValue((signed __int64 *)a2, v19, 0, (__int64)v17, (char **)v16, 0xFFu, Sizea, 0LL);
        (*(void (__fastcall **)(std::_Ref_count_base *, struct JsonBuilder *, int *, _QWORD))(*(_QWORD *)v7 + 48LL))(
          v7,
          a2,
          v19,
          0LL);
      }
      if ( v15[1] )
        std::_Ref_count_base::_Decref(v15[1]);
      if ( v18[1] )
        std::_Ref_count_base::_Decref(v18[1]);
      std::vector<enum gsl::byte>::_Tidy((__int64 *)&v20);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x557,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        v8);
    }
  }
}
