/*
 * XREFs of ?CaptureRECTL@@YAXPEAPEAU_RECTL@@PEAU1@@Z
 * Callers:
 *     NtGdiEngAlphaBlend
 *     NtGdiEngBitBlt
 *     NtGdiEngCopyBits
 *     NtGdiEngEraseSurface
 *     NtGdiEngGradientFill
 *     NtGdiEngLineTo
 *     NtGdiEngPlgBlt
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngTextOut
 *     NtGdiEngTransparentBlt
 * Callees:
 *     RtlCopyVolatileMemory
 */

void __fastcall CaptureRECTL(struct _RECTL **a1, struct _RECTL *a2)
{
  const volatile void *v4; // rdx

  v4 = *a1;
  if ( *a1 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, v4, 0x10uLL);
    *a1 = a2;
  }
}
