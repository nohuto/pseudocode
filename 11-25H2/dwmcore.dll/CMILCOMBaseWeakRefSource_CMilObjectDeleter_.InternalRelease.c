/*
 * XREFs of ?InternalRelease@?$CMILCOMBaseWeakRefSource@VCMilObjectDeleter@@@@IEAAKXZ
 * Callers:
 *     ??1?$com_ptr_t@VCLegacyStereoSwapChain@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateDDisplaySwapchainForSource@CDDisplayManager@@QEAAJPEAVCD3DDevice@@AEBVRenderTargetInfo@@IAEBUPixelFormatInfo@@AEBUD2D_SIZE_U@@IPEAXPEAPEAVCDDisplaySwapChain@@@Z
 *     ?Release@CConversionSwapChain@@UEAAKXZ
 *     ?ReleaseSwapChain@CDDisplayRenderTarget@@UEAAXXZ
 *     ?reset@?$com_ptr_t@VCLegacyStereoSwapChain@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?TryEnsureSwapChain@CDDisplayRenderTarget@@IEAAJXZ
 * Callees:
 *     ?AddRef@CGDISectionBitmapRealization@@WBII@EAAKXZ
 *     ?InternalRelease@?$CMILRefCountBaseT@VIUnknownWeakRefSource@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?Release@?$CMILCOMBaseT@VIUnknownWeakRef@@V1@VCMilObjectDeleter@@@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMILCOMBaseWeakRefSource<CMilObjectDeleter>::InternalRelease(__int64 a1)
{
  CResourceWeakRef *v1; // rbx
  __int64 (__fastcall *v3)(__int64); // rax
  __int64 v4; // rcx
  unsigned int v5; // edi
  __int64 (__fastcall *v6)(CResourceWeakRef *); // rax

  v1 = *(CResourceWeakRef **)(a1 + 16);
  if ( v1 )
  {
    v3 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL);
    v4 = *(_QWORD *)(a1 + 16);
    if ( v3 == CGDISectionBitmapRealization::AddRef )
    {
      CGDISectionBitmapRealization::AddRef(v4);
    }
    else
    {
      v3(v4);
    }
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v1 + 16));
  }
  v5 = CMILRefCountBaseT<IUnknownWeakRefSource,CMilObjectDeleter>::InternalRelease(a1);
  if ( v1 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v1 + 16));
    v6 = *(__int64 (__fastcall **)(CResourceWeakRef *))(*(_QWORD *)v1 + 16LL);
    if ( v6 == CMILCOMBaseT<IUnknownWeakRef,IUnknownWeakRef,CMilObjectDeleter>::Release )
    {
      CMILCOMBaseT<IUnknownWeakRef,IUnknownWeakRef,CMilObjectDeleter>::Release(v1);
    }
    else
    {
      v6(v1);
    }
  }
  return v5;
}
