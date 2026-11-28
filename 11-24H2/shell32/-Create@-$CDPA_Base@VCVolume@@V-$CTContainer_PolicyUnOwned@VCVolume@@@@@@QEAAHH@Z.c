/*
 * XREFs of ?Create@?$CDPA_Base@VCVolume@@V?$CTContainer_PolicyUnOwned@VCVolume@@@@@@QEAAHH@Z @ 0x18012F398
 * Callers:
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1805B2304 (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1805B2454 (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 * Callees:
 *     DPA_CreateEx @ 0x18012F3C8 (DPA_CreateEx.c)
 */

_BOOL8 __fastcall CDPA_Base<CVolume,CTContainer_PolicyUnOwned<CVolume>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = DPA_CreateEx(8, 0LL);
  *a1 = v2;
  return v2 != 0LL;
}
