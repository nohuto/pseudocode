/*
 * XREFs of ??$_Uninitialized_move@PEAUTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x1802BBEE4
 * Callers:
 *     ??$_Emplace_reallocate@UTargetingRule@Diagnostics@Microsoft@@@?$vector@UTargetingRule@Diagnostics@Microsoft@@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@AEAAPEAUTargetingRule@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1802BBA30 (--$_Emplace_reallocate@UTargetingRule@Diagnostics@Microsoft@@@-$vector@UTargetingRule@Diagnostic.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetingRule@Diagnostics@Microsoft@@QEAU123@AEAV?$allocator@UTargetingRule@Diagnostics@Microsoft@@@0@@Z @ 0x18016765C (--$_Destroy_range@V-$allocator@UTargetingRule@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUTargetin.c)
 */

_BYTE *__fastcall std::_Uninitialized_move<Microsoft::Diagnostics::TargetingRule *>(_BYTE *a1, _BYTE *a2, _BYTE *a3)
{
  _BYTE *v4; // r8
  __int64 v5; // r9
  _BYTE *v6; // r10
  __int64 v7; // r8
  _BYTE *v8; // r11

  v4 = a1;
  if ( a1 != a2 )
  {
    v5 = a1 - a3;
    v6 = (_BYTE *)(a3 - a1);
    do
    {
      *a3 = *v4;
      std::wstring::wstring((__int64)&v6[(_QWORD)v4 + 8], (__int64)&v6[(_QWORD)v4 + 8 + v5]);
      a3 += 40;
      v4 = (_BYTE *)(v7 + 40);
    }
    while ( v4 != v8 );
  }
  std::_Destroy_range<std::allocator<Microsoft::Diagnostics::TargetingRule>>((__int64)a3, (__int64)a3);
  return a3;
}
