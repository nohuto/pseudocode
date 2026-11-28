/*
 * XREFs of ??$?0AEB_K$0A@$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAA@AEB_K@Z @ 0x1802D5470
 * Callers:
 *     ?CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA?AU?$pair@JV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N1@Z @ 0x1802D6BF4 (-CallServiceFunctionHelper@FilterFunction@Diagnostics@Microsoft@@SA-AU-$pair@JV-$variant@V-$basi.c)
 *     _Microsoft::Diagnostics::FilterFunction::CallServiceFunctionHelper_::_1_::catch$33 @ 0x180385AA4 (_Microsoft--Diagnostics--FilterFunction--CallServiceFunctionHelper_--_1_--catch$33.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::variant<std::wstring,__int64,unsigned __int64,double>::variant<std::wstring,__int64,unsigned __int64,double>(
        __int64 a1,
        _QWORD *a2)
{
  __int64 result; // rax

  *(_QWORD *)a1 = *a2;
  result = a1;
  *(_BYTE *)(a1 + 32) = 2;
  return result;
}
