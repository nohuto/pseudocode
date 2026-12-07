/*
 * XREFs of ?Initialize@CCompositionSurfaceInfo@@IEAAJPEAX@Z
 * Callers:
 *     ?Create@CCompositionSurfaceInfo@@SAJPEAXU_LUID@@PEAVCCompositionSurfaceManager@@PEAPEAV1@@Z
 * Callees:
 *     ?AddToSurfaceMap@CCompositionSurfaceManager@@IEAAJPEAVCCompositionSurfaceInfo@@@Z
 *     ?GetRenderingRealization@CGlobalCompositionSurfaceInfo@@UEAAPEAVIBitmapRealization@@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CCompositionSurfaceInfo::Initialize(
        CCompositionSurfaceManager **this,
        CCompositionSurfaceManager *a2)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // edi
  CCompositionSurfaceManager *v6; // rdx
  struct IBitmapRealization *(__fastcall *v7)(CGlobalCompositionSurfaceInfo *); // rax

  v4 = CCompositionSurfaceManager::AddToSurfaceMap(this[3], (struct CCompositionSurfaceInfo *)this);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v4, 0x1Bu, 0LL);
  }
  else
  {
    v6 = *this;
    this[4] = a2;
    v7 = (struct IBitmapRealization *(__fastcall *)(CGlobalCompositionSurfaceInfo *))*((_QWORD *)v6 + 6);
    if ( v7 == CGlobalCompositionSurfaceInfo::GetRenderingRealization )
    {
      CGlobalCompositionSurfaceInfo::GetRenderingRealization((CGlobalCompositionSurfaceInfo *)this);
    }
    else
    {
      v7((CGlobalCompositionSurfaceInfo *)this);
    }
  }
  return v5;
}
