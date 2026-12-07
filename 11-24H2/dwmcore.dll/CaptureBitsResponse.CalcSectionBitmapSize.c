/*
 * XREFs of ?CalcSectionBitmapSize@CaptureBitsResponse@@IEAAJXZ
 * Callers:
 *     ?CreateSectionBitmap@CaptureBitsResponse@@IEAAJXZ
 *     ?OnPresentComplete@VisualCaptureBitsResponse@@UEAAJXZ
 * Callees:
 *     ?HrCalcDWordAlignedScanlineStride@@YAJIW4DXGI_FORMAT@@PEAI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall CaptureBitsResponse::CalcSectionBitmapSize(CaptureBitsResponse *this)
{
  signed __int32 v1; // eax
  unsigned int *v2; // r8
  __int64 v3; // r11
  unsigned int v4; // ebx
  unsigned __int64 v5; // rcx

  v1 = HrCalcDWordAlignedScanlineStride(
         *((unsigned int *)this + 471),
         *((_DWORD *)this + 473),
         (unsigned int *)this + 481);
  v4 = v1;
  if ( v1 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v1, 0xD5u, 0LL);
  }
  else
  {
    v5 = *v2 * (unsigned __int64)*(unsigned int *)(v3 + 1888);
    if ( v5 <= 0xFFFFFFFF )
    {
      *(_DWORD *)(v3 + 1920) = v5;
      return 0;
    }
    else
    {
      v4 = -2147024362;
      *(_DWORD *)(v3 + 1920) = -1;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xD7u, 0LL);
    }
  }
  return v4;
}
