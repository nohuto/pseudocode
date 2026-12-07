/*
 * XREFs of ??1?$CLocalMemPtr@U_SECURITY_DESCRIPTOR@@@@QEAA@XZ
 * Callers:
 *     ?_ShowInstallDialog@CExecuteOpenSearchDescription@@AEAAJPEBGPEAUILocationDescription@@@Z
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z
 *     ?MountDiscImage@@YAJPEAUIShellItem@@HPEAK@Z
 *     ?ProcessFolder@CAutoPlayDirect@@UEAAJPEBG@Z
 *     _CAutoPlayDirect::ProcessFolder_::_1_::dtor$1
 *     _CExecuteOpenSearchDescription::_ShowInstallDialog_::_1_::dtor$2
 *     _GetDiskInformation_::_1_::dtor$0
 *     _MountDiscImage_::_1_::dtor$2
 * Callees:
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CLocalMemPtr<_SECURITY_DESCRIPTOR>::~CLocalMemPtr<_SECURITY_DESCRIPTOR>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  return CTContainer_PolicyLocalMem::DestroyMem(v2);
}
