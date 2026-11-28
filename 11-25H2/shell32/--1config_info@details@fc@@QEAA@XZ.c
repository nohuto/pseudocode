/*
 * XREFs of ??1config_info@details@fc@@QEAA@XZ @ 0x180266510
 * Callers:
 *     ?load_payload@?$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags@@@Z @ 0x1802FBC3C (-load_payload@-$config_target@UsemanticSearchQueryMinLength_props@@@fc@@IEAAXW4__FC_System_Flags.c)
 * Callees:
 *     <none>
 */

void __fastcall fc::details::config_info::~config_info(fc::details::config_info *this)
{
  void *v1; // rbx
  HANDLE ProcessHeap; // rax

  v1 = (void *)*((_QWORD *)this + 1);
  ProcessHeap = GetProcessHeap();
  HeapFree(ProcessHeap, 0, v1);
}
