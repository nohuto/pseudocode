/*
 * XREFs of ?CaptureAndFakeBRUSHOBJ@@YAPEAU_BRUSHOBJ@@PEAU1@0@Z
 * Callers:
 *     NtGdiEngBitBlt
 *     NtGdiEngFillPath
 *     NtGdiEngLineTo
 *     NtGdiEngPaint
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 * Callees:
 *     RtlCopyVolatileMemory
 */

struct _BRUSHOBJ *__fastcall CaptureAndFakeBRUSHOBJ(struct _BRUSHOBJ *a1, struct _BRUSHOBJ *a2)
{
  struct _BRUSHOBJ *v3; // rdx

  v3 = a1;
  if ( !a1 )
  {
    return 0LL;
  }
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    v3 = (struct _BRUSHOBJ *)MmUserProbeAddress;
  }
  RtlCopyVolatileMemory(a2, v3, 0x18uLL);
  if ( a2 && a2->iSolidColor == -1 )
  {
    return 0LL;
  }
  a2->pvRbrush = 0LL;
  return a2;
}
