/*
 * XREFs of ??$make_shared@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180166364
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801663A4 (--$-0$$V@-$_Ref_count_obj2@VRunExeWithArgsActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::RunExeWithArgsActionDef,>(_QWORD *a1)
{
  __int64 v2; // rax
  void *v4; // [rsp+40h] [rbp+8h]

  v4 = operator new(0xD8uLL);
  v2 = std::_Ref_count_obj2<Microsoft::Diagnostics::RunExeWithArgsActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::RunExeWithArgsActionDef>(v4);
  *a1 = v2 + 16;
  a1[1] = v2;
  return a1;
}
