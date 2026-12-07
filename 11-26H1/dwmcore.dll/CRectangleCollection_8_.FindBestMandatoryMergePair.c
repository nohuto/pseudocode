/*
 * XREFs of ?FindBestMandatoryMergePair@?$CRectangleCollection@$07@@QEAAXPEAI0@Z
 * Callers:
 *     ?Add@?$CMergedRectBase@$07@@QEAAXAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?EnsureWeights@?$CRectangleCollection@$07@@AEAAXXZ
 */

void __fastcall CRectangleCollection<8>::FindBestMandatoryMergePair(__int64 a1, _DWORD *a2, int *a3)
{
  float v6; // xmm0_4
  int v7; // edi
  int v8; // r9d
  float *v9; // rbx
  int v10; // r11d
  int v11; // r10d
  unsigned int i; // ecx
  int v13; // eax
  int v14; // edx

  CRectangleCollection<8>::EnsureWeights(a1);
  v6 = *(float *)(a1 + 148);
  v7 = 0;
  v8 = 0;
  v9 = (float *)(a1 + 156);
  v10 = 1;
  v11 = 1;
  for ( i = 1; i < 0x24; ++i )
  {
    if ( v6 == 0.0 )
    {
      break;
    }
    v13 = v7 + 1;
    v14 = v10 + 1;
    if ( v7 + 1 != v10 )
    {
      v14 = v10;
    }
    v7 = 0;
    if ( v13 != v10 )
    {
      v7 = v13;
    }
    if ( v6 > *v9 )
    {
      v6 = *v9;
      v8 = v7;
      v11 = v14;
    }
    v9 += 2;
    v10 = v14;
  }
  *a3 = v11;
  *a2 = v8;
}
