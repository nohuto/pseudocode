/*
 * XREFs of ?GetDDIOBJ@UMPDOBJ@@QEAAPEAU_CLIPOBJ@@PEAU2@PEAUtagSIZE@@@Z
 * Callers:
 *     NtGdiEngAlphaBlend
 *     NtGdiEngBitBlt
 *     NtGdiEngCopyBits
 *     NtGdiEngFillPath
 *     NtGdiEngGradientFill
 *     NtGdiEngLineTo
 *     NtGdiEngPaint
 *     NtGdiEngPlgBlt
 *     NtGdiEngStretchBlt
 *     NtGdiEngStretchBltROP
 *     NtGdiEngStrokeAndFillPath
 *     NtGdiEngStrokePath
 *     NtGdiEngTextOut
 *     NtGdiEngTransparentBlt
 *     NtGdiPATHOBJ_vEnumStartClipLines
 * Callees:
 *     ?CaptureAndMungeCLIPOBJ@@YAPEAU_CLIPOBJ@@PEAU1@0PEAUtagSIZE@@@Z
 */

struct _CLIPOBJ *__fastcall UMPDOBJ::GetDDIOBJ(UMPDOBJ *this, struct _CLIPOBJ *a2, struct tagSIZE *a3)
{
  struct _CLIPOBJ *v4; // rdx

  if ( a2 == *((struct _CLIPOBJ **)this + 17) )
  {
    v4 = (struct _CLIPOBJ *)*((_QWORD *)this + 16);
  }
  else if ( a2 == *((struct _CLIPOBJ **)this + 19) )
  {
    v4 = CaptureAndMungeCLIPOBJ(a2, *((struct _CLIPOBJ **)this + 18), a3);
  }
  else
  {
    v4 = 0LL;
  }
  if ( (*((_DWORD *)this + 111) & 0x100) != 0 && v4 && v4 < MmSystemRangeStart )
  {
    return 0LL;
  }
  return v4;
}
