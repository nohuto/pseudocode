/*
 * XREFs of ?shared_from_this@?$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA?AV?$shared_ptr@VDragTrayShellHostHandler@@@2@XZ @ 0x1804845C0
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1 @ 0x18047EE90 (DragTrayShellHostHandler--CheckDataObjectAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1 @ 0x180481100 (DragTrayShellHostHandler--InvokeDragTrayViaConversation$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1 @ 0x180482070 (DragTrayShellHostHandler--ProcessDragEventAsync$_ResumeCoro$1.c)
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1 @ 0x180482560 (DragTrayShellHostHandler--ProcessDropEventAsync$_ResumeCoro$1.c)
 * Callees:
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ @ 0x1801BB8D8 (-_Incref_nz@_Ref_count_base@std@@QEAA_NXZ.c)
 *     ?_Throw_bad_weak_ptr@std@@YAXXZ @ 0x1804833F8 (-_Throw_bad_weak_ptr@std@@YAXXZ.c)
 */

_QWORD *__fastcall std::enable_shared_from_this<DragTrayShellHostHandler>::shared_from_this(__int64 a1, _QWORD *a2)
{
  std::_Ref_count_base *v2; // rcx
  _QWORD *v3; // r8
  _QWORD *v4; // r9

  v2 = *(std::_Ref_count_base **)(a1 + 8);
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( !v2 || !std::_Ref_count_base::_Incref_nz(v2) )
    std::_Throw_bad_weak_ptr();
  *v3 = *v4;
  v3[1] = v4[1];
  return v3;
}
