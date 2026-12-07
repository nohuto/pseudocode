/*
 * XREFs of ?IsEquivalentTo@CDWMDisplay@@QEBA_NPEBV1@@Z
 * Callers:
 *     ?IsEquivalentRotated@CDWMDisplaySet@@QEBA_NPEBV1@@Z
 * Callees:
 *     ?IsEquivalentTo@?$TMilRect@HUtagRECT@@U_CMILSurfaceRect_@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?IsInfinite@?$TMilRect@IUMilRectU@@UNotNeeded@RectUniqueness@@@@QEBA_NXZ
 *     memcmp_0
 */

bool __fastcall CDWMDisplay::IsEquivalentTo(CDWMDisplay *this, const struct CDWMDisplay *a2)
{
  unsigned int v4; // r8d
  unsigned int v5; // r9d
  unsigned __int16 *v6; // rax
  int v7; // r8d
  int v8; // ecx

  if ( *((_DWORD *)this + 42) != *((_DWORD *)a2 + 42)
    || *((_DWORD *)this + 43) != *((_DWORD *)a2 + 43)
    || *((_QWORD *)this + 2) != *((_QWORD *)a2 + 2)
    || !TMilRect<int,tagRECT,RectUniqueness::_CMILSurfaceRect_>::IsEquivalentTo((_DWORD *)this + 14, (_DWORD *)a2 + 14) )
  {
    return 0;
  }
  v4 = *((_DWORD *)a2 + 10);
  v5 = *((_DWORD *)this + 10);
  if ( (v5 != v4
     || *((_DWORD *)this + 11) != *((_DWORD *)a2 + 11)
     || *((_DWORD *)this + 12) != *((_DWORD *)a2 + 12)
     || *((_DWORD *)this + 13) != *((_DWORD *)a2 + 13))
    && (*((_DWORD *)this + 12) > v5 && *((_DWORD *)this + 13) > *((_DWORD *)this + 11)
     || *((_DWORD *)a2 + 12) > v4 && *((_DWORD *)a2 + 13) > *((_DWORD *)a2 + 11))
    && (!TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsInfinite((_DWORD *)this + 10)
     || !TMilRect<unsigned int,MilRectU,RectUniqueness::NotNeeded>::IsInfinite((_DWORD *)a2 + 10)) )
  {
    return 0;
  }
  v6 = (unsigned __int16 *)((char *)this + 96);
  do
  {
    v7 = *(unsigned __int16 *)((char *)v6 + a2 - this);
    v8 = *v6 - v7;
    if ( v8 )
    {
      break;
    }
    ++v6;
  }
  while ( v7 );
  return !v8
      && *((_DWORD *)this + 40) == *((_DWORD *)a2 + 40)
      && !memcmp_0((char *)this + 220, (char *)a2 + 220, 0x1CuLL)
      && *((_DWORD *)this + 62) == *((_DWORD *)a2 + 62)
      && *((_DWORD *)this + 59) == *((_DWORD *)a2 + 59)
      && *((_DWORD *)this + 63) == *((_DWORD *)a2 + 63)
      && *((_BYTE *)this + 291) == *((_BYTE *)a2 + 291);
}
