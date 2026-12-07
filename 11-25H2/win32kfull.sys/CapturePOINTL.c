/*
 * XREFs of ?CapturePOINTL@@YAXPEAPEAU_POINTL@@PEAU1@@Z
 * Callers:
 *     NtGdiEngBitBlt
 *     NtGdiEngCopyBits
 *     NtGdiEngGradientFill
 *     NtGdiEngPaint
 *     NtGdiEngPlgBlt
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 * Callees:
 *     RtlCopyVolatileMemory
 */

void __fastcall CapturePOINTL(struct _POINTL **a1, struct _POINTL *a2)
{
  const volatile void *v4; // rdx

  v4 = *a1;
  if ( *a1 )
  {
    if ( (unsigned __int64)v4 >= MmUserProbeAddress )
    {
      v4 = (const volatile void *)MmUserProbeAddress;
    }
    RtlCopyVolatileMemory(a2, v4, 8uLL);
    *a1 = a2;
  }
}
