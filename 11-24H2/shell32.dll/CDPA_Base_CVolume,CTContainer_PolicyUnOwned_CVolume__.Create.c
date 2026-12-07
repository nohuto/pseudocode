/*
 * XREFs of ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z
 * Callers:
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ
 * Callees:
 *     DPA_CreateEx
 */

_BOOL8 __fastcall CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = DPA_CreateEx(8, 0LL);
  *a1 = v2;
  return v2 != 0LL;
}
