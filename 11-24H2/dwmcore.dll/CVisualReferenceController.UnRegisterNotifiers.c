/*
 * XREFs of ?UnRegisterNotifiers@CVisualReferenceController@@UEAAXXZ
 * Callers:
 *     ??1CVisualReferenceController@@MEAA@XZ
 *     ?ProcessUpdate@CVisualReferenceController@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUALREFERENCECONTROLLER@@@Z
 * Callees:
 *     ?RemoveListener@CResourceWeakRef@@QEAAXPEBVCResource@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 */

void __fastcall CVisualReferenceController::UnRegisterNotifiers(CVisualReferenceController *this)
{
  CResourceWeakRef **v1; // rbx

  v1 = (CResourceWeakRef **)((char *)this + 80);
  if ( *((_QWORD *)this + 10) )
  {
    CResourceWeakRef::RemoveListener(*v1, this);
    wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)v1);
  }
}
