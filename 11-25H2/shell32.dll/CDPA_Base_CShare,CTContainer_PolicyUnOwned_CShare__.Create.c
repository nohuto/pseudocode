/*
 * XREFs of ?Create@?$CDPA_Base@VCShare@@V?$CTContainer_PolicyUnOwned@VCShare@@@@@@QEAAHH@Z
 * Callers:
 *     ?_InitLocalDrive@CMountPoint@@CAJH@Z
 *     ?_InitLocalDriveHelper@CMountPoint@@SAJXZ
 *     ?_InitNetDrives@CMountPoint@@CAJXZ
 * Callees:
 *     DPA_CreateEx
 */

_BOOL8 __fastcall CDPA_Base<CShare,CTContainer_PolicyUnOwned<CShare>>::Create(HDPA *a1)
{
  HDPA v2; // rax

  v2 = DPA_CreateEx(8, 0LL);
  *a1 = v2;
  return v2 != 0LL;
}
