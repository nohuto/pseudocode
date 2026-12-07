/*
 * XREFs of ?_CheckEffect@@YAKPEAUIDropTarget@@PEAUIDataObject@@K@Z
 * Callers:
 *     Def_ArePasteEffectsAvailable
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall _CheckEffect(struct IDropTarget *a1, struct IDataObject *a2, unsigned int a3)
{
  unsigned int v5; // [rsp+30h] [rbp-18h]

  v5 = a3;
  if ( a3 )
  {
    if ( ((int (__fastcall *)(struct IDropTarget *, struct IDataObject *, __int64))a1->lpVtbl->DragEnter)(a1, a2, 2LL) < 0 )
    {
      return 0;
    }
    else
    {
      ((void (__fastcall *)(struct IDropTarget *))a1->lpVtbl->DragLeave)(a1);
      return v5;
    }
  }
  return a3;
}
