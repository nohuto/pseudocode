/*
 * XREFs of ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ @ 0x180232148
 * Callers:
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1801DBB68 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z @ 0x1802FA760 (-ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z.c)
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z @ 0x1804527C8 (-MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z.c)
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z @ 0x18051523C (-_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z.c)
 *     _GetDiskInformation_::_1_::dtor$0 @ 0x1805EC113 (_GetDiskInformation_--_1_--dtor$0.c)
 *     _CExecuteOpenSearchDescription::_ShowInstallDialog_::_1_::dtor$2 @ 0x1805EF19E (_CExecuteOpenSearchDescription--_ShowInstallDialog_--_1_--dtor$2.c)
 *     _CAutoPlayDirect::ProcessFolder_::_1_::dtor$1 @ 0x1805EF1B0 (_CAutoPlayDirect--ProcessFolder_--_1_--dtor$1.c)
 *     _MountDiscImage_::_1_::dtor$2 @ 0x1805F12EB (_MountDiscImage_--_1_--dtor$2.c)
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x18019826C (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
