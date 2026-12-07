/*
 * XREFs of ?Create@?$CDSA_Base@U_tagpropertykey@@@@QEAAHH@Z
 * Callers:
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z
 *     ?ToggleVisibleColumn@CDefView@@UEAAXAEBU_tagpropertykey@@@Z
 * Callees:
 *     DSA_Create
 */

_BOOL8 __fastcall CDSA_Base<_tagpropertykey>::Create(HDSA *a1, int a2)
{
  HDSA v3; // rax

  v3 = DSA_Create(20, a2);
  *a1 = v3;
  return v3 != 0LL;
}
