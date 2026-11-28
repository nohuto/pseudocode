/*
 * XREFs of ??$_Uninitialized_move@PEAUXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAPEAUXboxUser@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x18016BCF0
 * Callers:
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAK@?$vector@UXboxUser@Diagnostics@Microsoft@@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUXboxUser@Diagnostics@Microsoft@@QEAU234@$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAK@Z @ 0x180162C84 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAK@-$v.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

__int64 __fastcall std::_Uninitialized_move<Microsoft::Diagnostics::XboxUser *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // r8
  __int64 v7; // r8
  __int64 v8; // r11
  __int64 v9; // rdx
  __int64 v10; // r9
  __int64 v11; // r10
  int v12; // ecx

  for ( i = a1; i != a2; *(_DWORD *)(v9 + 32) = v12 )
  {
    std::wstring::wstring(a3, i);
    v9 = v8 + v7;
    a3 = v10 + 40;
    v12 = *(_DWORD *)(v8 + v7 + v11 + 32);
    i = v7 + 40;
  }
  return a3;
}
