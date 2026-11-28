/*
 * XREFs of ??$_Emplace_back@AEAUXboxUser@Diagnostics@Microsoft@@@?$_Uninitialized_backout_al@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@QEAAXAEAUXboxUser@Diagnostics@Microsoft@@@Z @ 0x1802E5668
 * Callers:
 *     ??$_Uninitialized_copy@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V?$allocator@UXboxUser@Diagnostics@Microsoft@@@std@@@std@@YAPEAUXboxUser@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UXboxUser@Diagnostics@Microsoft@@@0@@Z @ 0x1802E5718 (--$_Uninitialized_copy@PEAUXboxUser@Diagnostics@Microsoft@@PEAU123@V-$allocator@UXboxUser@Diagno.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800AB980 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::XboxUser>>::_Emplace_back<Microsoft::Diagnostics::XboxUser &>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 8);
  std::wstring::wstring(v2, (_QWORD *)a2);
  result = *(unsigned int *)(a2 + 32);
  *(_DWORD *)(v2 + 32) = result;
  *(_QWORD *)(a1 + 8) += 40LL;
  return result;
}
