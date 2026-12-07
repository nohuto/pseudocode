/*
 * XREFs of ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NAEBU_D3DDDI_RATIONAL@@I@Z
 * Callers:
 *     ?VirtualRefreshRateSupport@DXGDMM_VIDPNTARGETMODESET_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTARGETMODESET__@@IPEBU_D3DDDI_RATIONAL@@I@Z
 *     _BmlGetPathModeListForPathTargetModes
 *     BmlCompareTargetModesWithConstraint
 *     BmlDoesTargetModeObeyConstraint
 *     BmlGetNextBestTargetMode
 * Callees:
 *     ?GetPresentationVSync@DMMVIDEOSIGNALMODE@@SA?AU_D3DDDI_RATIONAL@@AEBU_D3DKMDT_VIDEO_SIGNAL_INFO@@@Z
 *     ?IsFreqWithinToleranceRange@DMMVIDEOSIGNALMODE@@SAEAEBU_D3DDDI_RATIONAL@@0I@Z
 *     ?SupportVirtualRefreshRate@DMMVIDPNTARGETMODE@@QEBA_NXZ
 */

bool __fastcall DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(
        DMMVIDPNTARGETMODE *this,
        const struct _D3DDDI_RATIONAL *a2)
{
  D3DDDI_RATIONAL PresentationVSync; // rax
  int v5; // r8d
  int v6; // edi
  UINT Numerator; // ebx
  __int64 Denominator; // rdx
  __int64 v9; // r8
  struct _D3DDDI_RATIONAL v11; // [rsp+30h] [rbp+8h] BYREF

  PresentationVSync = DMMVIDEOSIGNALMODE::GetPresentationVSync((const struct _D3DKMDT_VIDEO_SIGNAL_INFO *)((char *)this + 72));
  v11 = PresentationVSync;
  v6 = 2;
  if ( v5 != -1 )
  {
    v6 = v5;
  }
  Numerator = PresentationVSync.Numerator;
  if ( DMMVIDPNTARGETMODE::SupportVirtualRefreshRate(this) )
  {
    Denominator = a2->Denominator;
    v9 = a2->Numerator;
    if ( v9 * (unsigned __int64)(v11.Denominator * v6) <= Denominator * (unsigned __int64)Numerator
      && v9 * (unsigned __int64)*((unsigned int *)this + 37) >= Denominator
                                                              * (unsigned __int64)*((unsigned int *)this + 36) )
    {
      return 1;
    }
  }
  else if ( v6 == 1 )
  {
    return DMMVIDEOSIGNALMODE::IsFreqWithinToleranceRange(a2, &v11, 0);
  }
  return 0;
}
