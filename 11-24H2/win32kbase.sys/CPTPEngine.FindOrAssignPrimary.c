/*
 * XREFs of ?FindOrAssignPrimary@CPTPEngine@@AEAAPEAUCContactState@@PEAUPTPInput@@@Z
 * Callers:
 *     ?DoTPGestureProcessing@CPTPEngine@@AEAAXPEAUPTPInput@@@Z
 * Callees:
 *     <none>
 */

struct CContactState *__fastcall CPTPEngine::FindOrAssignPrimary(CPTPEngine *this, struct PTPInput *a2)
{
  _DWORD *v2; // r10
  __int64 v3; // r9
  _DWORD *v4; // r8
  unsigned int i; // r11d
  int v6; // eax

  v2 = (_DWORD *)((char *)a2 + 68);
  v3 = 0LL;
  v4 = 0LL;
  for ( i = 0; i < *((_DWORD *)a2 + 12); ++i )
  {
    v6 = *((_DWORD *)this + 82 * (unsigned int)(*(v2 - 2) % *((_DWORD *)this + 4)) + 278);
    if ( (v6 & 1) != 0 && (v6 & 0x800) == 0 )
    {
      if ( (*v2 & 0x2000) != 0 )
      {
        return (CPTPEngine *)((char *)this + 328 * (unsigned int)(*(v2 - 2) % *((_DWORD *)this + 4)) + 1112);
      }
      if ( !v4 )
      {
        v4 = (_DWORD *)((char *)this + 328 * (unsigned int)(*(v2 - 2) % *((_DWORD *)this + 4)) + 1112);
      }
    }
    v2 += 36;
  }
  if ( v4 )
  {
    *v4 |= 0x40000000u;
    return (struct CContactState *)v4;
  }
  return (struct CContactState *)v3;
}
