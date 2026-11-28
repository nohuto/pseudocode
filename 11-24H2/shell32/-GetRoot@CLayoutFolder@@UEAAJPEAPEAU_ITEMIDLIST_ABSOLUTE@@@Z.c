/*
 * XREFs of ?GetRoot@CLayoutFolder@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802347A0
 * Callers:
 *     ?_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z @ 0x1801CD0C0 (-_InitializeFromFolderAndDOM@CLayoutFolder@@AEAAJPEAV1@PEAUIXMLDOMElement@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLayoutFolder::GetRoot(CLayoutFolder *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  const ITEMIDLIST *v2; // rcx

  if ( *((_BYTE *)this + 2796) )
    v2 = (const ITEMIDLIST *)*((_QWORD *)this + 350);
  else
    v2 = (const ITEMIDLIST *)*((_QWORD *)this + 6);
  return SHILClone(v2, a2);
}
