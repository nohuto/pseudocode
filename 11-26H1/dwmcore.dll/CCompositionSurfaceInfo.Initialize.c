/*
 * XREFs of ?Initialize@CCompositionSurfaceInfo@@IEAAJPEAX@Z
 * Callers:
 *     ?Create@CCompositionSurfaceInfo@@SAJPEAXU_LUID@@PEAVCCompositionSurfaceManager@@PEAPEAV1@@Z
 * Callees:
 *     ?AddToSurfaceMap@CCompositionSurfaceManager@@IEAAJPEAVCCompositionSurfaceInfo@@@Z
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
    (*((void (__fastcall **)(CCompositionSurfaceManager **))v6 + 6))(this);
  }
  return v5;
}
