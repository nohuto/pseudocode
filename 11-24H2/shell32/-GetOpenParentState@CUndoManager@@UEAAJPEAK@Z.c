/*
 * XREFs of ?GetOpenParentState@CUndoManager@@UEAAJPEAK@Z @ 0x180302CC0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetParentState@CCommonParentUndoUnit@@UEAAJPEAK@Z @ 0x180302D30 (-GetParentState@CCommonParentUndoUnit@@UEAAJPEAK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CUndoManager::GetOpenParentState(CUndoManager *this, unsigned int *a2)
{
  unsigned int v2; // ebx
  int v3; // r8d
  int v4; // r8d
  CCommonParentUndoUnit *v5; // rcx
  __int64 v6; // rcx

  v2 = 0;
  *a2 = 0;
  v3 = *((_DWORD *)this + 52);
  if ( v3 )
  {
    v4 = v3 - 1;
    if ( v4 )
    {
      if ( v4 != 1 )
        return (unsigned int)-2147467259;
      v5 = (CUndoManager *)((char *)this + 16);
    }
    else
    {
      v5 = (CUndoManager *)((char *)this + 104);
    }
    return (unsigned int)CCommonParentUndoUnit::GetParentState(v5, a2);
  }
  v6 = *((_QWORD *)this + 27);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 88LL))(v6);
  else
    return 1;
  return v2;
}
