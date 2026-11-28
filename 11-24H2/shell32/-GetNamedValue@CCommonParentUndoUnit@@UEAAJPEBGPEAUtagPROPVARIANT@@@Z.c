/*
 * XREFs of ?GetNamedValue@CCommonParentUndoUnit@@UEAAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x180302C20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureNamedPropertyStore@CCommonParentUndoUnit@@AEAAJXZ @ 0x1803036DC (-_EnsureNamedPropertyStore@CCommonParentUndoUnit@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommonParentUndoUnit::GetNamedValue(
        CCommonParentUndoUnit *this,
        const unsigned __int16 *a2,
        struct tagPROPVARIANT *a3)
{
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  v6 = CCommonParentUndoUnit::_EnsureNamedPropertyStore((CCommonParentUndoUnit *)((char *)this - 32));
  if ( v6 < 0 )
  {
    v7 = 2195LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"shell\\shell32\\undomgr.cpp",
      (const char *)(unsigned int)v6);
    return (unsigned int)v6;
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct tagPROPVARIANT *))(**((_QWORD **)this + 6)
                                                                                            + 24LL))(
         *((_QWORD *)this + 6),
         a2,
         a3);
  if ( v6 < 0 )
  {
    v7 = 2196LL;
    goto LABEL_3;
  }
  return 0LL;
}
