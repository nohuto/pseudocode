/*
 * XREFs of ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x1800DF66C
 * Callers:
 *     ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1800DE170 (-Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1801A4650 (-Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_traits@_W.c)
 *     ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x1801C3190 (-Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char_t.c)
 *     ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180349950 (-Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180050360 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_N@Z @ 0x180081038 (--$DeserializeSimpleConvertTo@_N@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ??$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@0@XZ @ 0x1800814C8 (--$make_shared@VETWTriggerInst@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VETWTriggerInst.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEA_K@Z @ 0x18009B868 (--$DeserializeSimpleConvertTo@_K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@.c)
 *     ?PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x18009DE2C (-PopulateTriggerInfoTlg@ScenarioInst@Diagnostics@Microsoft@@QEBAGAEAV-$vector@W4byte@gsl@@V-$all.c)
 *     ?LogEscalationReasonTrigger@ScenarioInst@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z @ 0x1800DFD4C (-LogEscalationReasonTrigger@ScenarioInst@Diagnostics@Microsoft@@CAXAEBVITriggerInst@23@@Z.c)
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U_tlgWrapperPtrSize@@U4@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@AEBU_tlgWrapperPtrSize@@63@Z @ 0x1800DFE30 (--$Write@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@U_tlgWrapp.c)
 *     ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x1800E079C (-GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z.c)
 *     ??$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAG@Z @ 0x1800FC190 (--$DeserializeSimpleConvertTo@G@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?_Tidy@?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ @ 0x180117558 (-_Tidy@-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEAAXXZ.c)
 *     ??$DeserializeSimpleConvertTo@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801A50F8 (--$DeserializeSimpleConvertTo@V-$span@$$CBW4byte@gsl@@$0-0@gsl@@@ScenarioObjectCache@Diagnostics.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$append_span@V?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEAV12@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1802B2474 (--$append_span@V-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@@gslp@@YAAEAV-$vector@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent(
        Microsoft::Diagnostics::ScenarioInst *this)
{
  __int64 result; // rax
  const char *v3; // r9
  __int64 v4; // rcx
  std::_Ref_count_base *v5; // rsi
  __int64 *v6; // rdi
  unsigned __int64 DurationInMillis; // rdi
  int v8; // r8d
  std::_Ref_count_base *v9; // rdi
  __int64 v10; // r14
  __int64 v11; // rax
  std::_Ref_count_base *v12; // rsi
  std::_Ref_count_base *v13; // r14
  __int64 v14; // rdi
  __int64 v15; // rax
  const struct Microsoft::Diagnostics::ITriggerInst *v16; // rbx
  std::_Ref_count_base *v17; // rdi
  __int128 v18; // xmm6
  int v19; // r9d
  int v20; // r9d
  __int64 *v21; // rax
  __int64 v22; // rax
  __int128 v23; // xmm6
  unsigned int v24; // eax
  __int64 *v25; // rax
  __int128 v26; // [rsp+50h] [rbp-A8h] BYREF
  std::_Ref_count_base *v27[2]; // [rsp+60h] [rbp-98h] BYREF
  __int128 v28; // [rsp+70h] [rbp-88h] BYREF
  __int128 v29; // [rsp+80h] [rbp-78h] BYREF
  std::_Ref_count_base *v30[2]; // [rsp+90h] [rbp-68h] BYREF
  __int128 v31; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v32; // [rsp+B0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]
  int v34; // [rsp+108h] [rbp+10h] BYREF
  __int16 v35; // [rsp+110h] [rbp+18h] BYREF
  unsigned __int64 v36; // [rsp+118h] [rbp+20h] BYREF

  if ( !dword_1804793B8
    || (qword_1804793C8 & 0x800000044LL) == 0
    || (qword_1804793D0 & 0x800000044LL) != qword_1804793D0 )
  {
    return 0LL;
  }
  v4 = *((_QWORD *)this + 7);
  try
  {
    v5 = (std::_Ref_count_base *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 72LL))(v4);
    v36 = 0LL;
    LOBYTE(v34) = 0;
    v31 = 0LL;
    v32 = 0LL;
    v35 = 0;
    v6 = (__int64 *)*((_QWORD *)this + 23);
    if ( v6 )
    {
      *(_QWORD *)&v28 = L"ste";
      *((_QWORD *)&v28 + 1) = 3LL;
      *(_QWORD *)&v26 = v6;
      DWORD2(v26) = 0;
      JsonBuilder::find<>(v6, (__int64)v27, (__int64)&v26, (__int64)&v28);
      if ( !LODWORD(v27[1]) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x572,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x80070490LL);
        std::vector<enum gsl::byte>::_Tidy(&v31);
        return 2147943568LL;
      }
      if ( *(_BYTE *)(*(_QWORD *)v27[0] + 4LL * LODWORD(v27[1]) + 7) != 0xFF )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x573,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
          (const char *)0x8007070CLL);
        std::vector<enum gsl::byte>::_Tidy(&v31);
        return 2147944204LL;
      }
      *(_OWORD *)v30 = *(_OWORD *)&off_1803AB810;
      v18 = *(_OWORD *)v27;
      v29 = *(_OWORD *)v27;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned __int64>(
        v6,
        (__int64)&v29,
        v30,
        0,
        &v36);
      *(_OWORD *)v30 = *(_OWORD *)&off_1803AB820;
      v29 = v18;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<bool>(
        v6,
        (__int64)&v29,
        v30,
        0,
        (bool *)&v34);
      *(_OWORD *)v30 = *(_OWORD *)&off_1803AB800;
      v29 = v18;
      LOBYTE(v19) = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned short>(
        (_DWORD)v6,
        (unsigned int)&v29,
        (unsigned int)v30,
        v19,
        (__int64)&v35);
      v27[0] = 0LL;
      v27[1] = 0LL;
      *(_OWORD *)v30 = *(_OWORD *)&off_1803AB7F0;
      v29 = v18;
      LOBYTE(v20) = 0;
      Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<gsl::span<enum gsl::byte const,-1>>(
        (_DWORD)v6,
        (unsigned int)&v29,
        (unsigned int)v30,
        v20,
        (__int64)v27);
      *(_OWORD *)v30 = *(_OWORD *)v27;
      gslp::append_span<std::vector<enum gsl::byte>>(&v31, v30);
      DurationInMillis = v36;
    }
    else
    {
      DurationInMillis = Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(this, (bool *)&v34);
      v35 = Microsoft::Diagnostics::ScenarioInst::PopulateTriggerInfoTlg((__int64)this, &v31);
    }
    if ( (unsigned int)dword_1804793B8 > 4
      && (qword_1804793C8 & 0x800000044LL) != 0
      && (qword_1804793D0 & 0x800000044LL) == qword_1804793D0 )
    {
      v36 = (unsigned __int64)this + 12;
      *(_QWORD *)&v28 = v31;
      DWORD2(v28) = (unsigned __int16)(WORD4(v31) - v31);
      *(_QWORD *)&v29 = &v35;
      DWORD2(v29) = 2;
      *(_QWORD *)&v26 = DurationInMillis;
      v27[0] = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperByRef<16>>(
        v31,
        (unsigned int)&unk_1804143D2,
        v8,
        (_DWORD)v3,
        (__int64)v27,
        (__int64)&v26,
        (__int64)&v34,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v36);
    }
    *(_OWORD *)v27 = 0LL;
    v26 = 0LL;
    v9 = (std::_Ref_count_base *)*((_QWORD *)this + 23);
    if ( v9 )
    {
      *(_QWORD *)&v29 = L"srctr";
      *((_QWORD *)&v29 + 1) = 5LL;
      v30[0] = v9;
      LODWORD(v30[1]) = 0;
      JsonBuilder::find<>((__int64 *)v9, (__int64)&v28, (__int64)v30, (__int64)&v29);
      if ( DWORD2(v28) )
      {
        if ( *(_BYTE *)(*(_QWORD *)v28 + 4LL * DWORD2(v28) + 7) != 0xFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x59E,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x8007070CLL);
          if ( (_QWORD)v31 )
            std::_Deallocate<16>(v31, v32 - v31);
          return 2147944204LL;
        }
        v21 = std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(v30);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          v27,
          v21);
        if ( v30[1] )
          std::_Ref_count_base::_Decref(v30[1]);
        *(_OWORD *)v30 = v28;
        v12 = v27[0];
        (*(void (__fastcall **)(std::_Ref_count_base *, std::_Ref_count_base *, std::_Ref_count_base **))(*(_QWORD *)v27[0] + 40LL))(
          v27[0],
          v9,
          v30);
      }
      else
      {
        v12 = v27[0];
      }
      v30[0] = (std::_Ref_count_base *)L"snktr";
      v30[1] = (std::_Ref_count_base *)5;
      *(_QWORD *)&v29 = v9;
      DWORD2(v29) = 0;
      v22 = JsonBuilder::find<>((__int64 *)v9, (__int64)&v28, (__int64)&v29, (__int64)v30);
      v23 = *(_OWORD *)v22;
      v24 = *(_DWORD *)(v22 + 8);
      if ( v24 )
      {
        if ( *(_BYTE *)(*(_QWORD *)v23 + 4LL * v24 + 7) != 0xFF )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x5A6,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
            (const char *)0x8007070CLL);
          if ( v27[1] )
            std::_Ref_count_base::_Decref(v27[1]);
          std::vector<enum gsl::byte>::_Tidy(&v31);
          return 2147944204LL;
        }
        v25 = std::make_shared<Microsoft::Diagnostics::ETWTriggerInst,>(v30);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          &v26,
          v25);
        if ( v30[1] )
          std::_Ref_count_base::_Decref(v30[1]);
        *(_OWORD *)v30 = v23;
        v16 = (const struct Microsoft::Diagnostics::ITriggerInst *)v26;
        (*(void (__fastcall **)(_QWORD, std::_Ref_count_base *, std::_Ref_count_base **))(*(_QWORD *)v26 + 40LL))(
          v26,
          v9,
          v30);
        v13 = v27[1];
        v17 = (std::_Ref_count_base *)*((_QWORD *)&v26 + 1);
      }
      else
      {
        v13 = v27[1];
        v17 = (std::_Ref_count_base *)*((_QWORD *)&v26 + 1);
        v16 = (const struct Microsoft::Diagnostics::ITriggerInst *)v26;
      }
    }
    else
    {
      v10 = *((_QWORD *)this + 6);
      v11 = *(_QWORD *)(v10 + 152);
      if ( v11 )
        _InterlockedIncrement((volatile signed __int32 *)(v11 + 8));
      v12 = *(std::_Ref_count_base **)(v10 + 144);
      v27[0] = v12;
      v13 = *(std::_Ref_count_base **)(v10 + 152);
      v27[1] = v13;
      v14 = *((_QWORD *)this + 6);
      v15 = *(_QWORD *)(v14 + 168);
      if ( v15 )
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
      v16 = *(const struct Microsoft::Diagnostics::ITriggerInst **)(v14 + 160);
      *(_QWORD *)&v26 = v16;
      v17 = *(std::_Ref_count_base **)(v14 + 168);
      *((_QWORD *)&v26 + 1) = v17;
    }
    if ( v12 )
      Microsoft::Diagnostics::ScenarioInst::LogEscalationReasonTrigger(v12);
    if ( v16 )
      Microsoft::Diagnostics::ScenarioInst::LogEscalationReasonTrigger(v16);
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
    if ( (_QWORD)v31 )
      std::_Deallocate<16>(v31, v32 - v31);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5BD,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
                           v3);
  }
  return result;
}
