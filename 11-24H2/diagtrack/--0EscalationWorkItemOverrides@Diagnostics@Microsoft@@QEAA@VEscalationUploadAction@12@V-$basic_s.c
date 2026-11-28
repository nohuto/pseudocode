/*
 * XREFs of ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N22@Z @ 0x180143204
 * Callers:
 *     ??$_Construct_in_place@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YAXAEAVEscalationWorkItemOverrides@Diagnostics@Microsoft@@@Z @ 0x1801436D0 (--$_Construct_in_place@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$V@std@@YAXAEAVEscal.c)
 *     ??$_Construct_in_place@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@VEscalationUploadAction@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N_NAEA_N@std@@YAXAEAVEscalationWorkItemOverrides@Diagnostics@Microsoft@@$$QEAVEscalationUploadAction@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N3AEA_N@Z @ 0x18023971C (--$_Construct_in_place@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@VEscalationUploadActi.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x180021390 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180022180 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180022180.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(
        __int64 a1,
        char a2,
        __int128 *a3,
        char a4,
        char a5,
        char a6)
{
  _QWORD *v9; // rsi
  __int64 v10; // r8
  char v11; // di
  __int128 v13[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_BYTE *)a1 = 0;
  v9 = (_QWORD *)(a1 + 8);
  *(_OWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_WORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 40) = a2;
  *(_BYTE *)(a1 + 42) = a4;
  *(_BYTE *)(a1 + 43) = a5;
  *(_BYTE *)(a1 + 44) = a6;
  v13[0] = *(_OWORD *)&off_180387068;
  v11 = 1;
  if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v13, a1 + 8) )
  {
    *(_BYTE *)a1 = 1;
  }
  else
  {
    std::wstring::assign<std::wstring_view,0>(v9, a3, v10);
    *(_BYTE *)a1 = *(_QWORD *)(a1 + 24) != 0LL ? 2 : 0;
  }
  v13[0] = *(_OWORD *)&off_180387078;
  *(_BYTE *)(a1 + 41) = Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v13);
  v13[0] = *(_OWORD *)&off_180387088;
  if ( !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v13) )
    v11 = a4;
  *(_BYTE *)(a1 + 42) = v11;
  return a1;
}
