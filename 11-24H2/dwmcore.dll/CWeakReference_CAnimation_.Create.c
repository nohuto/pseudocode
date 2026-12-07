/*
 * XREFs of ?Create@?$CWeakReference@VCAnimation@@@@SAXPEAVCAnimation@@PEAPEAV1@@Z
 * Callers:
 *     ?ProcessSetKeyframeData@CKeyframeAnimation@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_KEYFRAMEANIMATION_SETKEYFRAMEDATA@@@Z
 * Callees:
 *     ??1?$com_ptr_t@UID3D11Resource@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?GetWeakReference@CResource@@UEAAJPEAPEAVIUnknownWeakRef@@@Z
 *     ?reset@?$com_ptr_t@UIDXGISwapChain1@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CWeakReference<CAnimation>::Create(CResource *this, struct IUnknownWeakRef **a2)
{
  signed __int32 WeakReference; // eax
  struct IUnknownWeakRef *v5; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  struct IUnknownWeakRef *v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  wil::com_ptr_t<IDXGISwapChain1,wil::err_returncode_policy>::reset((__int64 *)&v8);
  WeakReference = CResource::GetWeakReference(this, &v8);
  if ( WeakReference < 0 )
  {
    ModuleFailFastForHRESULT(WeakReference, retaddr);
  }
  v5 = v8;
  v8 = 0LL;
  *a2 = v5;
  return wil::com_ptr_t<ID3D11Resource,wil::err_returncode_policy>::~com_ptr_t<ID3D11Resource,wil::err_returncode_policy>((__int64 *)&v8);
}
