/*
 * XREFs of ?Create@CCompositionSurfaceInfo@@SAJPEAXU_LUID@@PEAVCCompositionSurfaceManager@@PEAPEAV1@@Z
 * Callers:
 *     ?GetOrCreateCompositionSurfaceInfo@CCompositionSurfaceManager@@QEAAJPEAXPEAPEAVCCompositionSurfaceInfo@@@Z
 * Callees:
 *     ??0CGlobalCompositionSurfaceInfo@@IEAA@U_LUID@@PEAVCCompositionSurfaceManager@@@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Initialize@CCompositionSurfaceInfo@@IEAAJPEAX@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIUnknown@@VCMilObjectDeleter@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CCompositionSurfaceInfo::Create(
        CCompositionSurfaceManager *a1,
        struct _LUID a2,
        struct CCompositionSurfaceManager *a3,
        CCompositionSurfaceManager ***a4)
{
  CGlobalCompositionSurfaceInfo *v8; // rax
  CGlobalCompositionSurfaceInfo *v9; // rax
  CCompositionSurfaceManager **v10; // rbx
  signed __int32 v11; // eax
  unsigned int v12; // edi

  *a4 = 0LL;
  v8 = (CGlobalCompositionSurfaceInfo *)DefaultHeap::AllocClear(0x1D8uLL);
  if ( v8
    && (v9 = CGlobalCompositionSurfaceInfo::CGlobalCompositionSurfaceInfo(v8, a2, a3),
        (v10 = (CCompositionSurfaceManager **)v9) != 0LL) )
  {
    CMILRefCountImpl::AddReference((CGlobalCompositionSurfaceInfo *)((char *)v9 + 8));
    v11 = CCompositionSurfaceInfo::Initialize(v10, a1);
    v12 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x20u, 0LL);
      CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease((CDxHandleBitmapRealization *)v10);
    }
    else
    {
      *a4 = v10;
    }
  }
  else
  {
    v12 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x1Eu, 0LL);
  }
  return v12;
}
