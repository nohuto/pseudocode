/*
 * XREFs of ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@$$QEAV012@@Z @ 0x1802B8FBC
 * Callers:
 *     ??$_Construct_in_place@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YAXAEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV123@@Z @ 0x180175D34 (--$_Construct_in_place@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@std@@YAXAEAVAsimovSynt.c)
 *     ??$construct@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@?$_Default_allocator_traits@V?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@VAsimovSyntheticEvent@Diagnostics@Microsoft@@@1@QEAVAsimovSyntheticEvent@Diagnostics@Microsoft@@$$QEAV345@@Z @ 0x1801D4554 (--$construct@VAsimovSyntheticEvent@Diagnostics@Microsoft@@V123@@-$_Default_allocator_traits@V-$a.c)
 * Callees:
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18004CBB0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ??0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B1578 (--0ITriggerInst@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z @ 0x1800B1DC8 (--0ITriggerDef@Diagnostics@Microsoft@@QEAA@AEBV012@@Z.c)
 *     ??$find@$$BY03_W$$BY08_W$$BY01_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_WAEAY01$$CB_W@Z @ 0x1800C4AD4 (--$find@$$BY03_W$$BY08_W$$BY01_W@JsonBuilder@@QEAA-AVJsonIterator@@AEBV-$basic_string_view@_WU-$.c)
 *     ??$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA?AVJsonIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@AEAY03$$CB_WAEAY08$$CB_W@Z @ 0x1800C4BA8 (--$find@$$BY03_W$$BY08_W@JsonBuilder@@QEAA-AVJsonIterator@@AEBV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(__int64 a1, __int64 a2)
{
  __int128 v4; // rdi
  int v5; // eax
  __int128 v7; // [rsp+30h] [rbp-40h] BYREF
  __int128 v8; // [rsp+40h] [rbp-30h] BYREF
  __int128 v9; // [rsp+50h] [rbp-20h] BYREF
  __int128 v10; // [rsp+60h] [rbp-10h] BYREF

  Microsoft::Diagnostics::ITriggerInst::ITriggerInst(
    (Microsoft::Diagnostics::ITriggerInst *)a1,
    (const struct Microsoft::Diagnostics::ITriggerInst *)a2);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::AsimovSyntheticEvent::`vftable';
  Microsoft::Diagnostics::ITriggerDef::ITriggerDef(
    (Microsoft::Diagnostics::ITriggerDef *)(a1 + 928),
    (const struct Microsoft::Diagnostics::ITriggerDef *)(a2 + 928));
  *(_QWORD *)(a1 + 928) = &Microsoft::Diagnostics::SyntheticTriggerDef::`vftable';
  *(_WORD *)(a1 + 984) = *(_WORD *)(a2 + 984);
  *(_OWORD *)(a1 + 992) = 0LL;
  *(_QWORD *)(a1 + 1008) = 0LL;
  *(_QWORD *)(a1 + 1016) = 0LL;
  *(_OWORD *)(a1 + 992) = *(_OWORD *)(a2 + 992);
  *(_OWORD *)(a1 + 1008) = *(_OWORD *)(a2 + 1008);
  *(_QWORD *)(a2 + 1008) = 0LL;
  *(_QWORD *)(a2 + 1016) = 7LL;
  *(_WORD *)(a2 + 992) = 0;
  *(_QWORD *)(a1 + 1024) = *(_QWORD *)(a2 + 1024);
  *(_QWORD *)(a1 + 1032) = *(_QWORD *)(a2 + 1032);
  *(_QWORD *)(a1 + 1040) = *(_QWORD *)(a2 + 1040);
  *(_OWORD *)(a1 + 1048) = 0LL;
  *(_QWORD *)(a1 + 1064) = 0LL;
  *(_QWORD *)(a1 + 1072) = 0LL;
  *(_OWORD *)(a1 + 1048) = *(_OWORD *)(a2 + 1048);
  *(_OWORD *)(a1 + 1064) = *(_OWORD *)(a2 + 1064);
  *(_QWORD *)(a2 + 1064) = 0LL;
  *(_QWORD *)(a2 + 1072) = 7LL;
  *(_WORD *)(a2 + 1048) = 0;
  *(_OWORD *)(a1 + 1080) = *(_OWORD *)(a2 + 1080);
  *(_QWORD *)&v4 = L"a";
  *(_QWORD *)&v7 = L"a";
  *((_QWORD *)&v4 + 1) = 1LL;
  *((_QWORD *)&v7 + 1) = 1LL;
  *(_OWORD *)(a1 + 1096) = *JsonBuilder::find<wchar_t [4],wchar_t [9]>((__int64 *)(a1 + 16), &v8, (__int64)&v7);
  *(_QWORD *)&v7 = a1 + 16;
  DWORD2(v7) = 0;
  *(_OWORD *)(a1 + 1112) = v7;
  *(_QWORD *)&v7 = L"data";
  *((_QWORD *)&v7 + 1) = 4LL;
  v5 = JsonBuilder::Find<>((__int64 *)(a1 + 16), 0, (__int64)&v7);
  *(_QWORD *)&v7 = a1 + 16;
  DWORD2(v7) = v5;
  *(_OWORD *)(a1 + 1128) = v7;
  v7 = v4;
  *(_OWORD *)(a1 + 1144) = *JsonBuilder::find<wchar_t [4],wchar_t [9]>((__int64 *)(a1 + 16), &v9, (__int64)&v7);
  v7 = v4;
  *(_OWORD *)(a1 + 1160) = *JsonBuilder::find<wchar_t [4],wchar_t [9],wchar_t [2]>(
                              (__int64 *)(a1 + 16),
                              &v10,
                              (__int64)&v7);
  *(_WORD *)(a1 + 1176) = 256;
  *(_DWORD *)(a1 + 1178) = 0;
  *(_WORD *)(a1 + 1182) = 0;
  return a1;
}
