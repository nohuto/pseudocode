/*
 * XREFs of ??$make_shared@VGetKernelDumpActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetKernelDumpActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x1801ED808
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@VGetKernelDumpActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x1801ED844 (--$-0$$V@-$_Ref_count_obj2@VGetKernelDumpActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

__int64 *__fastcall std::make_shared<Microsoft::Diagnostics::GetKernelDumpActionDef,>(__int64 *a1)
{
  __int64 KernelDumpAction; // rax
  __int64 v3; // rdx
  __int64 *result; // rax
  void *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0x98uLL);
  KernelDumpAction = std::_Ref_count_obj2<Microsoft::Diagnostics::GetKernelDumpActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::GetKernelDumpActionDef>(v5);
  a1[1] = KernelDumpAction;
  v3 = KernelDumpAction + 16;
  result = a1;
  *a1 = v3;
  return result;
}
