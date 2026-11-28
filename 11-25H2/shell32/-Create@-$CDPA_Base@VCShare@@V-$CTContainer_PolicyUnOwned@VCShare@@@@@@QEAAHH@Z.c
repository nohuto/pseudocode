/*
 * XREFs of ?Create@?$CDPA_Base@VCShare@@V?$CTContainer_PolicyUnOwned@VCShare@@@@@@QEAAHH@Z @ 0x180128AE8
 * Callers:
 *     ?_InitNetDrives@CMountPoint@@CAJXZ @ 0x1801E9EF4 (-_InitNetDrives@CMountPoint@@CAJXZ.c)
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z @ 0x1805C8AAC (-_InitLocalDrive@CMountPoint@@CAJH@Z.c)
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ @ 0x1805C8BFC (-_InitLocalDriveHelper@CMountPoint@@SAJXZ.c)
 * Callees:
 *     DPA_CreateEx @ 0x180128B18 (DPA_CreateEx.c)
 */

_BOOL8 __fastcall CDPA_Base<CShare,CTContainer_PolicyUnOwned<CShare>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = DPA_CreateEx(8, 0LL);
  *a1 = v2;
  return v2 != 0LL;
}
