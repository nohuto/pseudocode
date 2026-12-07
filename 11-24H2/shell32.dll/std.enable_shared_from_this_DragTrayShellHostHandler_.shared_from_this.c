/*
 * XREFs of ?shared_from_this@?$enable_shared_from_this@VDragTrayShellHostHandler@@@std@@QEAA?AV?$shared_ptr@VDragTrayShellHostHandler@@@2@XZ
 * Callers:
 *     DragTrayShellHostHandler::CheckDataObjectAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::InvokeDragTrayViaConversation$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDragEventAsync$_ResumeCoro$1
 *     DragTrayShellHostHandler::ProcessDropEventAsync$_ResumeCoro$1
 * Callees:
 *     ?_Incref_nz@_Ref_count_base@std@@QEAA_NXZ
 *     _CxxThrowException_0
 */

_QWORD *__fastcall std::enable_shared_from_this<DragTrayShellHostHandler>::shared_from_this(__int64 a1, _QWORD *a2)
{
  std::_Ref_count_base *v2; // rcx
  _QWORD *v3; // r8
  _QWORD *v4; // r9
  void **pExceptionObject; // [rsp+28h] [rbp-20h] BYREF
  __int128 v7; // [rsp+30h] [rbp-18h]

  v2 = *(std::_Ref_count_base **)(a1 + 8);
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( !v2 || !std::_Ref_count_base::_Incref_nz(v2) )
  {
    pExceptionObject = &std::bad_weak_ptr::`vftable';
    v7 = 0LL;
    throw (std::bad_weak_ptr *)&pExceptionObject;
  }
  *v3 = *v4;
  v3[1] = v4[1];
  return v3;
}
