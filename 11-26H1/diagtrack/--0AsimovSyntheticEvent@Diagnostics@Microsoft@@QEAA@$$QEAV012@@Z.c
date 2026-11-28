/*
 * XREFs of ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1800835A0
 * Callers:
 *     ??$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV234@$$QEAV234@@Z @ 0x1801ACCF0 (--$_Emplace_reallocate@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticEv.c)
 *     ??$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA?AV?$shared_ptr@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@$$QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@@Z @ 0x1801D596C (--$make_shared@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YA-AV-$shared_ptr@VAsimov.c)
 *     ??$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@YAPEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@0@@Z @ 0x1801EB888 (--$_Uninitialized_move@PEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@V-$allocator@VAsimovSynth.c)
 *     ??$_Emplace_one_at_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@?$vector@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@AEAAAEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV234@@Z @ 0x1801EDBDC (--$_Emplace_one_at_back@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@-$vector@VAsimovSyntheticE.c)
 * Callees:
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180082498 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x180083860 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ?FindImpl@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009BDA0 (-FindImpl@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009DBC0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(__int64 a1, __int64 a2)
{
  unsigned int Impl; // eax
  unsigned int v5; // eax
  unsigned int v6; // eax
  __int128 v8; // [rsp+20h] [rbp-20h] BYREF
  __int128 v9; // [rsp+30h] [rbp-10h] BYREF

  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
    (Microsoft::Diagnostics::ITriggerInst *)a1,
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable';
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(
    (Microsoft::Diagnostics::ITriggerDef *)(a1 + 928),
    (const struct Microsoft::Diagnostics::ITriggerDef *)(a2 + 928));
  *(_QWORD *)(a1 + 928) = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *(_WORD *)(a1 + 984) = *(_WORD *)(a2 + 984);
  std::wstring::wstring(a1 + 992, a2 + 992);
  *(_QWORD *)(a1 + 1024) = *(_QWORD *)(a2 + 1024);
  *(_QWORD *)(a1 + 1032) = *(_QWORD *)(a2 + 1032);
  *(_QWORD *)(a1 + 1040) = *(_QWORD *)(a2 + 1040);
  std::wstring::wstring(a1 + 1048, a2 + 1048);
  *(_OWORD *)(a1 + 1080) = *(_OWORD *)(a2 + 1080);
  *(_QWORD *)&v8 = L"a";
  *((_QWORD *)&v8 + 1) = 1LL;
  Impl = JsonBuilder::FindImpl(a1 + 16, 0LL, &v8);
  if ( Impl )
  {
    *(_QWORD *)&v8 = L"ext";
    *((_QWORD *)&v8 + 1) = 3LL;
    Impl = JsonBuilder::FindImpl(a1 + 16, Impl, &v8);
    if ( Impl )
    {
      *(_QWORD *)&v8 = L"metadata";
      *((_QWORD *)&v8 + 1) = 8LL;
      Impl = JsonBuilder::Find<>(a1 + 16, Impl, &v8);
    }
  }
  *(_QWORD *)&v8 = a1 + 16;
  DWORD2(v8) = Impl;
  *(_OWORD *)(a1 + 1096) = v8;
  *(_QWORD *)&v8 = a1 + 16;
  DWORD2(v8) = 0;
  *(_OWORD *)(a1 + 1112) = v8;
  *(_QWORD *)&v8 = L"data";
  *((_QWORD *)&v8 + 1) = 4LL;
  *(_QWORD *)&v9 = a1 + 16;
  DWORD2(v9) = JsonBuilder::Find<>(a1 + 16, 0LL, &v8);
  *(_OWORD *)(a1 + 1128) = v9;
  *(_QWORD *)&v9 = L"a";
  *((_QWORD *)&v9 + 1) = 1LL;
  v5 = JsonBuilder::FindImpl(a1 + 16, 0LL, &v9);
  if ( v5 )
  {
    *(_QWORD *)&v9 = L"ext";
    *((_QWORD *)&v9 + 1) = 3LL;
    v5 = JsonBuilder::FindImpl(a1 + 16, v5, &v9);
    if ( v5 )
    {
      *(_QWORD *)&v9 = L"metadata";
      *((_QWORD *)&v9 + 1) = 8LL;
      v5 = JsonBuilder::Find<>(a1 + 16, v5, &v9);
    }
  }
  *(_QWORD *)&v9 = a1 + 16;
  DWORD2(v9) = v5;
  *(_OWORD *)(a1 + 1144) = v9;
  *(_QWORD *)&v9 = L"a";
  *((_QWORD *)&v9 + 1) = 1LL;
  v6 = JsonBuilder::FindImpl(a1 + 16, 0LL, &v9);
  if ( v6 )
  {
    *(_QWORD *)&v9 = L"ext";
    *((_QWORD *)&v9 + 1) = 3LL;
    v6 = JsonBuilder::FindImpl(a1 + 16, v6, &v9);
    if ( v6 )
    {
      *(_QWORD *)&v9 = L"metadata";
      *((_QWORD *)&v9 + 1) = 8LL;
      v6 = JsonBuilder::FindImpl(a1 + 16, v6, &v9);
      if ( v6 )
      {
        *(_QWORD *)&v9 = L"f";
        *((_QWORD *)&v9 + 1) = 1LL;
        v6 = JsonBuilder::Find<>(a1 + 16, v6, &v9);
      }
    }
  }
  *(_QWORD *)&v9 = a1 + 16;
  DWORD2(v9) = v6;
  *(_OWORD *)(a1 + 1160) = v9;
  *(_WORD *)(a1 + 1176) = 256;
  *(_DWORD *)(a1 + 1178) = 0;
  *(_WORD *)(a1 + 1182) = 0;
  return a1;
}
