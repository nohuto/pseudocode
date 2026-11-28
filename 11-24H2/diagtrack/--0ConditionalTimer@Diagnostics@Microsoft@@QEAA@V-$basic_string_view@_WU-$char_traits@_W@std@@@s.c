/*
 * XREFs of ??0ConditionalTimer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@4@@Z @ 0x18018BAD8
 * Callers:
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1800E94CC (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 * Callees:
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z @ 0x1800EAE1C (-_Reset_move@-$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ConditionalTimer::ConditionalTimer(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v5; // rdx

  *(_QWORD *)a1 = 0LL;
  std::wstring::wstring(a1 + 8, a2);
  *(_DWORD *)(a1 + 40) = -1;
  *(_DWORD *)(a1 + 44) = -1;
  *(_DWORD *)(a1 + 48) = -1;
  *(_DWORD *)(a1 + 52) = -1;
  *(_DWORD *)(a1 + 56) = -1;
  *(_QWORD *)(a1 + 60) = 0xFFFFFFFFLL;
  *(_BYTE *)(a1 + 68) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 136) = 0LL;
  std::_Func_class<void,>::_Reset_move(a1 + 80, a3);
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(a3, v5);
  return a1;
}
