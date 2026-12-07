/*
 * XREFs of ?FindConnectionPoint@CImpIConnectionPointContainer@@UEAAJAEBU_GUID@@PEAPEAUIConnectionPoint@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindCConnectionPointNoRef@CShellFolderView@@EEAAPEAVCConnectionPoint@@HAEBU_GUID@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImpIConnectionPointContainer::FindConnectionPoint(
        CImpIConnectionPointContainer *this,
        const struct _GUID *a2,
        struct IConnectionPoint **a3)
{
  struct CConnectionPoint *(__fastcall *v4)(CShellFolderView *, int, const struct _GUID *); // rax
  struct CConnectionPoint *CConnectionPointNoRef; // rax
  struct IConnectionPoint *v6; // rbx
  __int64 result; // rax

  if ( !a3 )
  {
    return 2147500035LL;
  }
  v4 = *(struct CConnectionPoint *(__fastcall **)(CShellFolderView *, int, const struct _GUID *))(*(_QWORD *)this + 40LL);
  if ( v4 == CShellFolderView::_FindCConnectionPointNoRef )
  {
    CConnectionPointNoRef = CShellFolderView::_FindCConnectionPointNoRef(this, 1, a2);
  }
  else
  {
    CConnectionPointNoRef = v4(this, 1, a2);
  }
  v6 = CConnectionPointNoRef;
  if ( CConnectionPointNoRef )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)CConnectionPointNoRef + 3) + 8LL))(*((_QWORD *)CConnectionPointNoRef
                                                                                      + 3));
    result = 0LL;
    *a3 = v6;
  }
  else
  {
    *a3 = 0LL;
    return 2147746304LL;
  }
  return result;
}
