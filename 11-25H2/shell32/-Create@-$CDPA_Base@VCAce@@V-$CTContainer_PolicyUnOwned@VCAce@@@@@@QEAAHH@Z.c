/*
 * XREFs of ?Create@?$CDPA_Base@VCAce@@V?$CTContainer_PolicyUnOwned@VCAce@@@@@@QEAAHH@Z @ 0x18011EC54
 * Callers:
 *     ?_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z @ 0x18011E8E0 (-_InitFromAcl@CAceList@@AEAAJPEAU_ACL@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x18006C158 (DPA_Create.c)
 */

_BOOL8 __fastcall CDPA_Base<CAce,CTContainer_PolicyUnOwned<CAce>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = DPA_Create(5);
  *a1 = v2;
  return v2 != 0LL;
}
