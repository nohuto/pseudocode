/*
 * XREFs of ??0CDelayUnpin@CD3DDevice@@QEAA@PEAVIOverlayPlaneResource@@U_LUID@@II@Z
 * Callers:
 *     ?DelayUnpinResources@CD3DDevice@@QEAAXV?$span@PEAVISwapChainRealization@@$0?0@gsl@@U_LUID@@II@Z
 * Callees:
 *     ??0?$com_ptr_t@VIMonitorTarget@@Uerr_returncode_policy@wil@@@wil@@QEAA@PEAVIMonitorTarget@@@Z
 *     ?AddUnpinTarget@CDelayUnpin@CD3DDevice@@QEAAXU_LUID@@II@Z
 */

CD3DDevice::CDelayUnpin *__fastcall CD3DDevice::CDelayUnpin::CDelayUnpin(
        CD3DDevice::CDelayUnpin *this,
        struct IOverlayPlaneResource *a2,
        struct _LUID a3,
        int a4,
        unsigned int a5)
{
  wil::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>::com_ptr_t<IMonitorTarget,wil::err_returncode_policy>(
    this,
    (struct ID3D11Texture2D *)a2);
  *((_QWORD *)this + 1) = (char *)this + 32;
  *((_QWORD *)this + 2) = (char *)this + 32;
  *((_QWORD *)this + 3) = (char *)this + 64;
  CD3DDevice::CDelayUnpin::AddUnpinTarget(this, a3, a4, a5);
  return this;
}
