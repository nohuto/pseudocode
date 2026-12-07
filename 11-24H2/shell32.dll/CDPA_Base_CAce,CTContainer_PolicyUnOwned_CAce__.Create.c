/*
 * XREFs of ?Create@?$CDPA_Base@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAHH@Z
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z
 * Callees:
 *     DPA_Create
 */

_BOOL8 __fastcall CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = DPA_Create(5);
  *a1 = v2;
  return v2 != 0LL;
}
