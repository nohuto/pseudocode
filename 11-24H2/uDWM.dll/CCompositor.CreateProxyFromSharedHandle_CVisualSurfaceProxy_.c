/*
 * XREFs of ??$CreateProxyFromSharedHandle@VCVisualSurfaceProxy@@@CCompositor@@IEAAJPEAXPEAPEAVCVisualSurfaceProxy@@@Z
 * Callers:
 *     ?CreateVisualSurfaceProxyFromSharedHandle@CCompositor@@QEAAJPEAXPEAPEAVCVisualSurfaceProxy@@@Z
 * Callees:
 *     ??0CResourceProxy@@IEAA@XZ
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?InitializeFromSharedHandle@CVisualSurfaceProxy@@QEAAJPEAUIDwmChannel@@PEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCompositor::CreateProxyFromSharedHandle<CVisualSurfaceProxy>(
        __int64 a1,
        __int64 a2,
        CResourceProxy **a3)
{
  CResourceProxy *v6; // rbx
  CVisualSurfaceProxy *v7; // rcx
  signed __int32 v8; // eax
  unsigned int v9; // edi

  *a3 = 0LL;
  v6 = (CResourceProxy *)DefaultHeap::AllocClear(0x18uLL);
  if ( v6 )
  {
    *(_OWORD *)v6 = 0LL;
    *((_QWORD *)v6 + 2) = 0LL;
    CResourceProxy::CResourceProxy(v6);
    *(_QWORD *)v6 = &CTransform3dGroupProxy::`vftable';
    CMILRefCountBase::AddRef(v6);
    v8 = CVisualSurfaceProxy::InitializeFromSharedHandle(v7, *(struct IDwmChannel **)(a1 + 24), a2);
    v9 = v8;
    if ( v8 >= 0 )
    {
      *a3 = v6;
      v9 = 0;
    }
    else
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x89u, 0LL);
    }
  }
  else
  {
    v6 = 0LL;
    v9 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x83u, 0LL);
  }
  if ( v6 )
  {
    CBaseObject::Release(v6);
  }
  return v9;
}
