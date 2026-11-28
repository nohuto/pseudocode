/*
 * XREFs of ?DoMatch@PiiScrubberManager@Diagnostics@Microsoft@@AEAA_NAEAV?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800D4CBC
 * Callers:
 *     ?Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800D49B0 (-Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PiiScrubberManager::DoMatch(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v3; // rcx
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  v3 = *a2;
  v5[0] = *a3;
  v5[1] = a3[1];
  return (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v3 + 16LL))(v3, v5);
}
