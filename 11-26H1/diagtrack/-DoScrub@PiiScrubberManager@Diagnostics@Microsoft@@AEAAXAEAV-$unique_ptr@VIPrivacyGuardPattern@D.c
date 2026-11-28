/*
 * XREFs of ?DoScrub@PiiScrubberManager@Diagnostics@Microsoft@@AEAAXAEAV?$unique_ptr@VIPrivacyGuardPattern@Diagnostics@Microsoft@@U?$default_delete@VIPrivacyGuardPattern@Diagnostics@Microsoft@@@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802F8954
 * Callers:
 *     ?Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800D49B0 (-Update@PiiScrubberManager@Diagnostics@Microsoft@@QEAAXAEAV-$basic_string@_WU-$char_traits@_W@st.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::Diagnostics::PiiScrubberManager::DoScrub(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int128 *a4)
{
  __int64 v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-18h] BYREF

  v4 = *a2;
  v6 = *a4;
  return (*(__int64 (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)v4 + 32LL))(v4, a3, &v6);
}
