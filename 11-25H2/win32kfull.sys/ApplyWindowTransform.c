/*
 * XREFs of ?ApplyWindowTransform@@YAXPEBU_D3DMATRIX@@PEAUtagPOINT@@PEAUtagTOUCHTARGETINGCONTACT@@H@Z
 * Callers:
 *     ?xxxWindowHitTestWithTargeting@@YAPEAUHWND__@@PEAUtagWND@@UtagPOINT@@PEAUtagPNTRWINDOWHITTTESTARGS@@UtagRECT@@W4tagTARGETING_PROPERTY@@@Z
 *     xxxTouchTargetWindow
 * Callees:
 *     ?TransformRect@@YAXPEBU_D3DMATRIX@@PEAUtagRECT@@H@Z
 *     TransformVector
 */

void __fastcall ApplyWindowTransform(const struct _D3DMATRIX *a1, struct tagPOINT *a2, struct tagRECT *a3, __int64 a4)
{
  int v4; // edi
  const struct _D3DMATRIX *v7; // rcx
  const struct _D3DMATRIX *v8; // rcx
  int v9; // r11d
  int v10; // ecx
  __int64 v11; // r9
  __int64 v12; // r9
  LONG v13; // r11d
  int v14; // r11d

  v4 = a4;
  if ( a2 )
  {
    TransformVector(&a1->_11, a2, &a2->y, a4, a4);
  }
  TransformVector(&a1->_11, (struct tagPOINT *)&a3[2], &a3[2].top, a4, v4);
  TransformRect(v7, a3, v4);
  TransformRect(v8, a3 + 1, v4);
  v10 = v9;
  LOBYTE(v10) = v4 == 0;
  TransformVector(&a1->_11, (struct tagPOINT *)&a3[11].right, &a3[11].bottom, v11, v10);
  for ( ; v13 < a3[2].bottom; v13 = v14 + 1 )
  {
    TransformVector(&a1->_11, (struct tagPOINT *)&a3[3] + v13, &a3[3].top + 2 * v13, v12, v4);
  }
}
