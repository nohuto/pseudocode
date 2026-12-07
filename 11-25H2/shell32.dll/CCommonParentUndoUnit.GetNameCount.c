/*
 * XREFs of ?GetNameCount@CCommonParentUndoUnit@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureNamedPropertyStore@CCommonParentUndoUnit@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCommonParentUndoUnit::GetNameCount(CCommonParentUndoUnit *this, unsigned int *a2)
{
  int v4; // ebx
  __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = 0;
  v4 = CCommonParentUndoUnit::_EnsureNamedPropertyStore((CCommonParentUndoUnit *)((char *)this - 32));
  if ( v4 < 0 )
  {
    v5 = 2215LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"shell\\shell32\\undomgr.cpp",
      (const char *)(unsigned int)v4);
    return (unsigned int)v4;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(**((_QWORD **)this + 6) + 40LL))(*((_QWORD *)this + 6), a2);
  if ( v4 < 0 )
  {
    v5 = 2216LL;
    goto LABEL_3;
  }
  return 0LL;
}
