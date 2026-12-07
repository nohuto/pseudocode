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
  DWORD v11; // edi
  unsigned int v12; // eax

  *a4 = 0LL;
  v8 = (CGlobalCompositionSurfaceInfo *)DefaultHeap::AllocClear(0x1B8uLL);
  if ( !v8 )
  {
    v10 = 0LL;
    goto LABEL_9;
  }
  v9 = CGlobalCompositionSurfaceInfo::CGlobalCompositionSurfaceInfo(v8, a2, a3);
  v10 = (CCompositionSurfaceManager **)v9;
  if ( !v9 )
  {
LABEL_9:
    v11 = -2147024882;
    v12 = 31;
    goto LABEL_5;
  }
  CMILRefCountImpl::AddReference((CGlobalCompositionSurfaceInfo *)((char *)v9 + 8));
  v11 = CCompositionSurfaceInfo::Initialize(v10, a1);
  if ( (v11 & 0x80000000) == 0 )
  {
    *a4 = v10;
    return v11;
  }
  v12 = 33;
LABEL_5:
  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, v12, 0LL);
  if ( v10 )
  {
    CMILRefCountBaseT<IUnknown,CMilObjectDeleter>::InternalRelease((volatile signed __int32 *)v10);
  }
  return v11;
}
