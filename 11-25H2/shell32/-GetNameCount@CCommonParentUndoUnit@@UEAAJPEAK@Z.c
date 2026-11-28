/*
 * XREFs of ?GetNameCount@CCommonParentUndoUnit@@UEAAJPEAK@Z @ 0x180309BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureNamedPropertyStore@CCommonParentUndoUnit@@AEAAJXZ @ 0x18030A6FC (-_EnsureNamedPropertyStore@CCommonParentUndoUnit@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
      (void *)v5,
      (int)"shell\\shell32\\undomgr.cpp",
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
