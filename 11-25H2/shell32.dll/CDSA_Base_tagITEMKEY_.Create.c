/*
 * XREFs of ?Create@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z
 * Callers:
 *     ?_CreateNonCategorizedItemsDPA@CCategoryEnum@@AEAAJXZ
 *     ?AddItem@CCategoryEntry@@QEAAJPEBUtagITEMKEY@@@Z
 * Callees:
 *     DSA_Create
 */

_BOOL8 __fastcall CDSA_Base<tagITEMKEY>::Create(HDSA *a1)
{
  HDSA v2; // rax

  v2 = DSA_Create(8, 8);
  *a1 = v2;
  return v2 != 0LL;
}
