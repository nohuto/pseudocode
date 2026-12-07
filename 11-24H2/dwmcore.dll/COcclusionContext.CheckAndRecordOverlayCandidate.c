/*
 * XREFs of ?CheckAndRecordOverlayCandidate@COcclusionContext@@QEAAJPEAVCVisual@@PEAVCCompositionSurfaceInfo@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 * Callers:
 *     ?AddOcclusionInformation@CSurfaceBrush@@UEAAJPEAVCOcclusionContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ?CheckAndRecordOverlayCandidateForContext@COcclusionContext@@QEAAJPEAVCOverlayContext@@PEAVCVisual@@PEAVCCompositionSurfaceInfo@@PEAVISwapChainRealization@@AEBVCMILMatrix@@PEBVCShape@@U?$TMILFlagsEnum@W4FlagsEnum@MilSourceModification@@@@@Z
 *     ?GetRenderingRealization@CGlobalCompositionSurfaceInfo@@UEAAPEAVIBitmapRealization@@XZ
 *     ?HasLighting@CLightStack@@QEBA_NXZ
 *     ?InternalQueryInterface@?$CMILCOMBaseT@UIUnknown@@U1@VCMilObjectDeleter@@@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?IsOverlayRequired@CDxHandleBitmapRealization@@UEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall COcclusionContext::CheckAndRecordOverlayCandidate(
        __int64 a1,
        __int64 a2,
        CGlobalCompositionSurfaceInfo *a3,
        struct CMILMatrix *a4,
        CShape *a5)
{
  unsigned __int32 v6; // ebp
  struct IBitmapRealization *(__fastcall *v9)(CGlobalCompositionSurfaceInfo *); // rax
  struct IBitmapRealization *RenderingRealization; // rax
  CGDISectionBitmapRealization *v11; // rbx
  __int64 (__fastcall *v12)(CGDISectionBitmapRealization *, const struct _GUID *, void **); // rax
  int Interface; // eax
  CLegacyRenderTarget ***v14; // rdi
  CLegacyRenderTarget ***v15; // r15
  CShape *v16; // r12
  signed __int32 v17; // eax
  char (__fastcall *v19)(CDxHandleBitmapRealization *); // rax
  char IsOverlayRequired; // al
  CDxHandleBitmapRealization *v22; // [rsp+90h] [rbp+18h] BYREF

  v6 = 0;
  v9 = *(struct IBitmapRealization *(__fastcall **)(CGlobalCompositionSurfaceInfo *))(*(_QWORD *)a3 + 48LL);
  if ( v9 == CGlobalCompositionSurfaceInfo::GetRenderingRealization )
  {
    RenderingRealization = CGlobalCompositionSurfaceInfo::GetRenderingRealization(a3);
  }
  else
  {
    RenderingRealization = v9(a3);
  }
  v11 = RenderingRealization;
  if ( RenderingRealization )
  {
    (*(void (__fastcall **)(struct IBitmapRealization *))(*(_QWORD *)RenderingRealization + 8LL))(RenderingRealization);
    v22 = 0LL;
    v12 = **(__int64 (__fastcall ***)(CGDISectionBitmapRealization *, const struct _GUID *, void **))v11;
    if ( v12 == CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface )
    {
      Interface = CMILCOMBaseT<IUnknown,IUnknown,CMilObjectDeleter>::InternalQueryInterface(
                    v11,
                    &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c,
                    (void **)&v22);
    }
    else
    {
      Interface = v12(v11, &GUID_178d0f24_35be_4a99_bb8d_0ce831b03f8c, (void **)&v22);
    }
    if ( Interface >= 0 )
    {
      if ( !*(_DWORD *)(a1 + 1676) && !CLightStack::HasLighting((CLightStack *)(a1 + 200))
        || ((v19 = *(char (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v22 + 152LL),
             v19 != CDxHandleBitmapRealization::IsOverlayRequired)
          ? (IsOverlayRequired = ((__int64 (*)(void))v19)())
          : (IsOverlayRequired = CDxHandleBitmapRealization::IsOverlayRequired(v22)),
            IsOverlayRequired) )
      {
        v14 = *(CLegacyRenderTarget ****)(a1 + 1760);
        v15 = *(CLegacyRenderTarget ****)(a1 + 1768);
        v16 = a5;
        while ( v14 != v15 )
        {
          v17 = COcclusionContext::CheckAndRecordOverlayCandidateForContext(a1, *v14, a2, a3, v22, a4, v16);
          v6 = v17;
          if ( v17 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v17, 0x6ACu, 0LL);
            break;
          }
          ++v14;
        }
      }
    }
    if ( v22 )
    {
      (*(void (__fastcall **)(CDxHandleBitmapRealization *))(*(_QWORD *)v22 + 16LL))(v22);
    }
    (*(void (__fastcall **)(CGDISectionBitmapRealization *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  return v6;
}
