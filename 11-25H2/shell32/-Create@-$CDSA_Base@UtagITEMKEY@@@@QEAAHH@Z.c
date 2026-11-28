/*
 * XREFs of ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x1802D4734
 * Callers:
 *     ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ @ 0x1801174C0 (-_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ.c)
 *     ?AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z @ 0x180117858 (-AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<tagITEMKEY>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(8, 8);
  *a1 = v2;
  return v2 != 0LL;
}
