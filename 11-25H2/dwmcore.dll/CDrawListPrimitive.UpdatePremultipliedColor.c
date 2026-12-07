/*
 * XREFs of ?UpdatePremultipliedColor@CDrawListPrimitive@@QEAAXAEBU_D3DCOLORVALUE@@@Z
 * Callers:
 *     ?Render@CDrawListEntry@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ?ColorDWFromStraightColorF@@YAKAEBU_D3DCOLORVALUE@@@Z
 */

void __fastcall CDrawListPrimitive::UpdatePremultipliedColor(CDrawListPrimitive *this, const struct _D3DCOLORVALUE *a2)
{
  __int64 v3; // rdi
  int v4; // esi
  int v5; // eax
  int v6; // r9d
  int v7; // r10d
  __int64 v8; // r11
  __int64 v9; // r14
  int v10; // ebp
  __m128 v11; // xmm2
  int v12; // eax
  int v13; // r10d
  __int64 v14; // r9
  __int64 v15; // r11
  struct _D3DCOLORVALUE v16; // [rsp+30h] [rbp-18h] BYREF

  v3 = *((_QWORD *)this + 3);
  v4 = 8 * *((_DWORD *)this + 4) + 16;
  if ( *((_DWORD *)this + 3) )
  {
    v9 = *((_QWORD *)this + 4);
    if ( *((_DWORD *)this + 2) )
    {
      v10 = 0;
      do
      {
        v11 = (__m128)*(unsigned int *)(v10 + v9 + 12);
        *(struct _D3DCOLORVALUE *)&v16.r = (struct _D3DCOLORVALUE)_mm_mul_ps(
                                                                    *(__m128 *)&a2->r,
                                                                    _mm_shuffle_ps(v11, v11, 0));
        v12 = ColorDWFromStraightColorF(&v16);
        *(_DWORD *)(v14 + v3 + 12) = v12;
        v10 += v4;
      }
      while ( (unsigned int)(v13 + 1) < *(_DWORD *)(v15 + 8) );
    }
  }
  else if ( *((_DWORD *)this + 2) )
  {
    do
    {
      v5 = ColorDWFromStraightColorF(a2);
      *(_DWORD *)(v6 + v3 + 12) = v5;
    }
    while ( (unsigned int)(v7 + 1) < *(_DWORD *)(v8 + 8) );
  }
}
