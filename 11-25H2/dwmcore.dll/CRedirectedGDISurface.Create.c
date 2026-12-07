/*
 * XREFs of ?Create@CRedirectedGDISurface@@SAHPEAUHLSURF__@@PEAVCGdiSpriteBitmap@@PEAVCLegacySurfaceManager@@PEAPEAV1@@Z
 * Callers:
 *     ?OnSurfaceChanging@CGdiSpriteBitmap@@QEAAJPEAUHLSURF__@@@Z
 * Callees:
 *     ??0CRedirectedGDISurface@@IEAA@PEAUHLSURF__@@PEAVCGdiSpriteBitmap@@PEAVCLegacySurfaceManager@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CRedirectedGDISurface@@IEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@?$CMILRefCountBaseT@UIMILRefCount@@VCMilObjectDeleter@@@@UEAAKXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CRedirectedGDISurface::Create(
        HLSURF a1,
        struct CGdiSpriteBitmap *a2,
        struct CLegacySurfaceManager *a3,
        struct CRedirectedGDISurface **a4)
{
  CRedirectedGDISurface *v8; // rax
  CRedirectedGDISurface *v9; // rax
  CRedirectedGDISurface *v10; // rbx
  signed __int32 v11; // eax
  unsigned __int32 v12; // edi
  void *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0LL;
  v8 = (CRedirectedGDISurface *)DefaultHeap::AllocClear(0x30uLL);
  if ( !v8 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  v9 = CRedirectedGDISurface::CRedirectedGDISurface(v8, a1, a2, a3);
  v10 = v9;
  if ( !v9 )
  {
    ModuleFailFastForHRESULT(0x8007000E, retaddr);
  }
  CMILRefCountImpl::AddReference((CRedirectedGDISurface *)((char *)v9 + 8));
  v11 = CRedirectedGDISurface::Initialize(v10);
  v12 = v11;
  if ( v11 >= 0 )
  {
    *a4 = v10;
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x1Au, 0LL);
    CMILRefCountBaseT<IMILRefCount,CMilObjectDeleter>::Release(v10);
  }
  return v12;
}
