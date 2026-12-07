/*
 * XREFs of ?TransformPointWithUniformSpaceMapping@@YAHPEAU_MDEV@@PEAH1H@Z
 * Callers:
 *     DrvPixelSpaceToUniformSpacePoint
 * Callees:
 *     DrvIsUniformSpaceMapping
 *     PtInRect
 */

__int64 __fastcall TransformPointWithUniformSpaceMapping(struct _MDEV *a1, int *a2, int *a3, __int64 a4)
{
  int v4; // r15d
  unsigned int v8; // ebx
  unsigned int v10; // r8d
  unsigned int v11; // ebp
  char *v12; // r12
  int v13; // r8d
  int v14; // r9d
  int v15; // r10d
  _DWORD *v16; // r11
  char *v17; // r8
  float v18; // xmm3_4
  POINT pt; // [rsp+20h] [rbp-28h]

  v4 = a4;
  v8 = 0;
  if ( (unsigned int)DrvIsUniformSpaceMapping((__int64)a1, (__int64)a2, (__int64)a3, a4) )
  {
    v10 = 0;
    v11 = *((_DWORD *)a1 + 5);
    pt.x = *a2;
    pt.y = *a3;
    while ( v10 < v11 )
    {
      v12 = (char *)a1 + 56 * v10;
      if ( PtInRect((const RECT *)&v12[v4 != 0 ? 76LL : 56LL], pt) )
      {
        v8 = 1;
        v17 = &v12[(-(__int64)(v4 != 0) & 0xFFFFFFFFFFFFFFECuLL) + 76];
        v18 = (float)((float)((float)(*((_DWORD *)v17 + 3) - *((_DWORD *)v17 + 1)) / (float)(v16[3] - v16[1]))
                    * (float)(v14 - v16[1]))
            + 0.5;
        *a2 = *(_DWORD *)v17
            + (int)(float)((float)((float)((float)(*((_DWORD *)v17 + 2) - *(_DWORD *)v17) / (float)(v16[2] - *v16))
                                 * (float)(v15 - *v16))
                         + 0.5);
        *a3 = *((_DWORD *)v17 + 1) + (int)v18;
        return v8;
      }
      v10 = v13 + 1;
    }
  }
  return v8;
}
