/*
 * XREFs of ??$IntersectRectT@UD2D_POINTANDSIZE_L@@@@YAHPEAUD2D_POINTANDSIZE_L@@PEBU0@1@Z
 * Callers:
 *     ?UpdateDestinationRect@CThumbnailVisual@@QEAAJXZ
 *     ?ValidateVisual@CDesktopThumbnailCVIVisual@@UEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall IntersectRectT<D2D_POINTANDSIZE_L>(_DWORD *a1, struct D2D_RECT_F *a2, int *a3)
{
  FLOAT left; // r11d
  int v6; // r10d
  int v7; // eax
  int v8; // eax
  __int64 result; // rax
  int v10; // ecx
  int v11; // edx
  FLOAT top; // r8d
  int v13; // edx
  int v14; // r9d
  int v15; // r9d

  left = a2->left;
  v6 = *a3 + a3[2];
  v7 = LODWORD(a2->left) + LODWORD(a2->right);
  if ( SLODWORD(a2->left) <= *a3 )
  {
    left = *(float *)a3;
  }
  *(FLOAT *)a1 = left;
  if ( v7 >= v6 )
  {
    v7 = v6;
  }
  v8 = v7 - LODWORD(left);
  a1[2] = v8;
  if ( v8 > 0 )
  {
    v10 = a3[1];
    v11 = a3[3];
    top = a2->top;
    v13 = v10 + v11;
    v14 = LODWORD(top) + LODWORD(a2->bottom);
    if ( SLODWORD(top) <= v10 )
    {
      top = *(float *)&v10;
    }
    *((FLOAT *)a1 + 1) = top;
    if ( v14 >= v13 )
    {
      v14 = v13;
    }
    v15 = v14 - LODWORD(top);
    a1[3] = v15;
    if ( v15 > 0 )
    {
      return 1LL;
    }
  }
  result = 0LL;
  *(_OWORD *)a1 = 0LL;
  return result;
}
