/*
 * XREFs of ?vDisableDpiScaleTransform@DC@@QEAAXXZ
 * Callers:
 *     GreIntersectClipRect
 * Callees:
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 */

void __fastcall DC::vDisableDpiScaleTransform(DC *this)
{
  int v1; // edx
  unsigned int v3; // edx
  __int64 v4; // rcx
  int v5; // eax
  int v6; // eax

  v1 = *((_DWORD *)this + 130);
  if ( (v1 & 1) != 0 && (v1 & 2) == 0 )
  {
    v3 = v1 & 0xFFFFFFF9 | 2;
    *((_DWORD *)this + 130) = v3;
    v4 = *((_QWORD *)this + 122);
    v5 = *(_DWORD *)(v4 + 340);
    if ( (v3 & 1) != 0 )
    {
      v6 = v5 | 0x16090;
    }
    else
    {
      v6 = v5 | 0x6090;
    }
    *(_DWORD *)(v4 + 340) = v6;
    DC::vUpdateCachedDPIScaleValue(this);
  }
}
