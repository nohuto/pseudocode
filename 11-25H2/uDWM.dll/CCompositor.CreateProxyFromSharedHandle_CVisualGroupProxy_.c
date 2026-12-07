/*
 * XREFs of ??$CreateProxyFromSharedHandle@VCVisualGroupProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCVisualGroupProxy@@@Z
 * Callers:
 *     ?CreateVisualGroupProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCVisualGroupProxy@@@Z
 * Callees:
 *     ??0CBaseGeometryProxy@@QEAA@XZ
 *     ??1?$com_ptr_t@VCDisplaySecondaryOnlyToExtendAnimatedVisual@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@VCVisualGroupProxy@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAVCVisualGroupProxy@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?InitializeFromSharedHandle@CVisualGroupProxy@@QEAAJPEAUIDwmChannel@@PEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCompositor::CreateProxyFromSharedHandle<CVisualGroupProxy>(
        __int64 a1,
        __int64 a2,
        CVisualGroupProxy **a3)
{
  CBaseGeometryProxy *v6; // rax
  CVisualGroupProxy *v7; // rbx
  unsigned int v8; // edi
  signed __int32 v9; // eax
  CVisualGroupProxy *v11; // [rsp+60h] [rbp+18h] BYREF
  CBaseGeometryProxy *v12; // [rsp+68h] [rbp+20h]

  *a3 = 0LL;
  v11 = 0LL;
  v6 = (CBaseGeometryProxy *)DefaultHeap::AllocClear(0x18uLL);
  v12 = v6;
  if ( v6 )
  {
    *(_OWORD *)v6 = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    v6 = CBaseGeometryProxy::CBaseGeometryProxy(v6);
  }
  wil::com_ptr_t<CVisualGroupProxy,wil::err_returncode_policy>::operator=(&v11, v6);
  v7 = v11;
  if ( v11 )
  {
    v9 = CVisualGroupProxy::InitializeFromSharedHandle(v11, *(struct IDwmChannel **)(a1 + 24), a2);
    v8 = v9;
    if ( v9 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x89u, 0LL);
    }
    else
    {
      *a3 = v7;
      v8 = 0;
    }
  }
  else
  {
    v8 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x83u, 0LL);
  }
  wil::com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>::~com_ptr_t<CDisplaySecondaryOnlyToExtendAnimatedVisual,wil::err_returncode_policy>(&v11);
  return v8;
}
