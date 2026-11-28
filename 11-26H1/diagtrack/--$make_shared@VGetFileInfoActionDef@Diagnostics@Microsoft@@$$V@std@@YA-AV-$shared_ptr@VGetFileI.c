/*
 * XREFs of ??$make_shared@VGetFileInfoActionDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VGetFileInfoActionDef@Diagnostics@Microsoft@@@0@XZ @ 0x180166644
 * Callers:
 *     ?CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA?AV?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@AEBVJsonBuilder@@VJsonIterator@@@Z @ 0x1802C5434 (-CreateFromAgentMessage@IActionDef@Diagnostics@Microsoft@@SA-AV-$shared_ptr@$$CBVIActionDef@Diag.c)
 * Callees:
 *     ??$?0$$V@?$_Ref_count_obj2@VGetFileInfoActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180166680 (--$-0$$V@-$_Ref_count_obj2@VGetFileInfoActionDef@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x1801FE4D4 (--2@YAPEAX_K@Z.c)
 */

__int64 *__fastcall std::make_shared<Microsoft::Diagnostics::GetFileInfoActionDef,>(__int64 *a1)
{
  __int64 FileInfoAction; // rax
  __int64 v3; // rdx
  __int64 *result; // rax
  void *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(0xB8uLL);
  FileInfoAction = std::_Ref_count_obj2<Microsoft::Diagnostics::GetFileInfoActionDef>::_Ref_count_obj2<Microsoft::Diagnostics::GetFileInfoActionDef>(v5);
  a1[1] = FileInfoAction;
  v3 = FileInfoAction + 16;
  result = a1;
  *a1 = v3;
  return result;
}
