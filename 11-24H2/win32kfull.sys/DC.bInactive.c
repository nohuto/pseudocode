/*
 * XREFs of ?bInactive@DC@@QEBAHXZ
 * Callers:
 *     NtGdiFillPath
 *     NtGdiFlattenPath
 *     NtGdiGetPath
 *     NtGdiPathToRegion
 *     NtGdiSelectClipPath
 *     NtGdiStrokeAndFillPath
 *     NtGdiStrokePath
 *     NtGdiWidenPath
 * Callees:
 *     <none>
 */

__int64 __fastcall DC::bInactive(DC *this)
{
  unsigned int v1; // ecx
  int v2; // eax

  if ( !*((_QWORD *)this + 25) )
  {
    return 0;
  }
  v2 = *((_DWORD *)this + 62);
  v1 = 1;
  if ( (v2 & 1) != 0 )
  {
    return 0;
  }
  return v1;
}
