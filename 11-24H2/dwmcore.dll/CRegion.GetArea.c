/*
 * XREFs of ?GetArea@CRegion@@QEBA_KXZ
 * Callers:
 *     ?CalcVisibleArea@CArrayBasedCoverageSet@@QEBA_KAEBV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@H@Z
 * Callees:
 *     ?BeginIterator@CRegion@FastRegion@@QEBA?AVIterator@12@XZ
 */

__int64 __fastcall CRegion::GetArea(int **this)
{
  __int64 v1; // rbx
  __int64 v2; // r8
  int v3; // r9d
  _DWORD *v4; // r10
  char *v5; // rdi
  int v6; // eax
  _DWORD *v7; // r11
  _DWORD *v8; // rcx
  __int64 v9; // r8
  char v11[8]; // [rsp+20h] [rbp-38h] BYREF
  unsigned __int64 v12; // [rsp+28h] [rbp-30h]
  _DWORD *v13; // [rsp+30h] [rbp-28h]
  char *v14; // [rsp+38h] [rbp-20h]
  int v15; // [rsp+40h] [rbp-18h]
  int v16; // [rsp+44h] [rbp-14h]

  v1 = 0LL;
  FastRegion::CRegion::BeginIterator(this, (__int64)v11);
  LODWORD(v2) = v16;
  v3 = v15;
  v4 = v13;
  v5 = v14;
LABEL_2:
  while ( (unsigned __int64)v4 < v12 )
  {
    v6 = 2 * v3++;
    v7 = v4 + 2;
    v1 += (*(_DWORD *)&v5[4 * v6 + 4] - *(_DWORD *)&v5[4 * v6]) * (v4[2] - *v4);
    if ( v3 >= (int)v2 )
    {
      while ( 1 )
      {
        v8 = v7;
        v5 = (char *)v7 + (int)v7[1];
        v9 = (int)v7[3] - (_QWORD)v5;
        v4 = v7;
        v7 += 2;
        v2 = ((__int64)v7 + v9) >> 3;
        if ( (_DWORD)v2 )
        {
          break;
        }
        if ( (unsigned __int64)v8 >= v12 )
        {
          goto LABEL_2;
        }
      }
      v3 = 0;
    }
  }
  return v1;
}
