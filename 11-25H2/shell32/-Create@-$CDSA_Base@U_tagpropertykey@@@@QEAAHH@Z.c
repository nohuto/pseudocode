/*
 * XREFs of ?Create@?$CDSA_Base@U_tagpropertykey@@@@QEAAHH@Z @ 0x1801911C0
 * Callers:
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z @ 0x180191184 (-_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z.c)
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z @ 0x1802F1390 (-ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x1803178B8 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 * Callees:
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 */

_BOOL8 __fastcall CDSA_Base<_tagpropertykey>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(20, a2);
  *a1 = v3;
  return v3 != 0LL;
}
