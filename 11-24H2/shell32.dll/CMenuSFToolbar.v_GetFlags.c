/*
 * XREFs of ?v_GetFlags@CMenuSFToolbar@@MEAAKH@Z
 * Callers:
 *     ?_OnFSNotifyRemove@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@K@Z
 *     ?HitTestDDT@CMenuSFToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z
 * Callees:
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z
 *     ?Release@IBDATA@@QEAAKXZ
 */

__int64 __fastcall CMenuSFToolbar::v_GetFlags(CMenuSFToolbar *this, unsigned int a2)
{
  unsigned int v2; // ebx
  struct IBDATA *v3; // rax

  v2 = 0;
  v3 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 376), a2, 0LL);
  if ( v3 )
  {
    v2 = *((_DWORD *)v3 + 3);
    IBDATA::Release(v3);
  }
  return v2;
}
