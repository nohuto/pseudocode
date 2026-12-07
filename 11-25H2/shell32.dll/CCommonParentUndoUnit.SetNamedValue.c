/*
 * XREFs of ?SetNamedValue@CCommonParentUndoUnit@@UEAAJPEBGAEBUtagPROPVARIANT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureNamedPropertyStore@CCommonParentUndoUnit@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCommonParentUndoUnit::SetNamedValue(
        CCommonParentUndoUnit *this,
        const unsigned __int16 *a2,
        const struct tagPROPVARIANT *a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = CCommonParentUndoUnit::_EnsureNamedPropertyStore((CCommonParentUndoUnit *)((char *)this - 32));
  if ( v6 < 0 )
  {
    v7 = 2204LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\shell32\\undomgr.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const struct tagPROPVARIANT *))(**((_QWORD **)this + 6)
                                                                                                  + 32LL))(
         *((_QWORD *)this + 6),
         a2,
         a3);
  if ( v6 < 0 )
  {
    v7 = 2205LL;
    goto LABEL_3;
  }
  return 0LL;
}
