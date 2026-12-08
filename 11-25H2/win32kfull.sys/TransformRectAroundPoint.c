/*
 * XREFs of TransformRectAroundPoint
 * Callers:
 *     ?xxxDetectNewMonitor@@YAHPEAUMOVESIZEDATA@@PEAUtagRECT@@@Z
 *     GetNewMonitor
 * Callees:
 *     <none>
 */

INT __fastcall TransformRectAroundPoint(
        RECT *a1,
        unsigned __int16 a2,
        _DWORD *a3,
        RECT *a4,
        unsigned __int16 a5,
        __int64 a6)
{
  INT v9; // edi
  INT v10; // eax
  INT v11; // ecx
  INT v12; // eax
  INT v13; // ecx
  INT result; // eax
  LONG v15; // ecx
  INT v16; // eax
  LONG top; // r9d
  INT v18; // r8d
  INT v19; // edx

  if ( a3 )
  {
    v16 = EngMulDiv(a6 - a1->left, a3[2] - *a3, a1->right - a1->left);
    top = a1->top;
    v18 = a1->bottom - top;
    v19 = a3[3] - a3[1];
    a4->left = a6 - v16;
    result = EngMulDiv(HIDWORD(a6) - top, v19, v18);
    a4->right = a4->left + a3[2] - *a3;
    v15 = HIDWORD(a6) - result + a3[3] - a3[1];
    a4->top = HIDWORD(a6) - result;
  }
  else
  {
    v9 = a2;
    a4->left = a6 - EngMulDiv(a6 - a1->left, a5, a2);
    v10 = EngMulDiv(HIDWORD(a6) - a1->top, a5, v9);
    v11 = a1->right - a1->left;
    a4->top = HIDWORD(a6) - v10;
    v12 = EngMulDiv(v11, a5, v9);
    v13 = a1->bottom - a1->top;
    a4->right = a4->left + v12;
    result = EngMulDiv(v13, a5, v9);
    v15 = result + a4->top;
  }
  a4->bottom = v15;
  return result;
}
