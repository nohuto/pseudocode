/*
 * XREFs of ?Create@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAHH@Z @ 0x18021605C
 * Callers:
 *     ?PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV?$CDSA@UtagPROPVARIANT@@@@@Z @ 0x180187B24 (-PropVariantToPropVariantDSA@@YAJAEBUtagPROPVARIANT@@PEAV-$CDSA@UtagPROPVARIANT@@@@@Z.c)
 *     ?_PrimeGroupCollection@CListViewHost@@AEAAJI@Z @ 0x180215F34 (-_PrimeGroupCollection@CListViewHost@@AEAAJI@Z.c)
 *     ?_InsertGroup@CListViewHost@@AEAAJIH@Z @ 0x180478FAC (-_InsertGroup@CListViewHost@@AEAAJIH@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<GROUP_ITEM_ENTRY>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(24, a2);
  *a1 = v3;
  return v3 != 0LL;
}
