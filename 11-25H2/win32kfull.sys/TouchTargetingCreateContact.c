/*
 * XREFs of TouchTargetingCreateContact
 * Callers:
 *     ?xxxPointerWindowHitTest@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@PEBUtagPOINTEREVENTINT@@2PEAU4@@Z
 *     EditionNeedsTouchTargeting
 *     xxxPerformTargetingWithinPwnd
 * Callees:
 *     ?_TTAdjustContactSide@@YAXJPEAJ0J@Z
 *     IntersectRect
 *     PtInRect
 */

__int64 __fastcall TouchTargetingCreateContact(__int64 a1, const RECT *a2, __int64 a3, RECT *a4)
{
  RECT *v4; // rbp
  int *p_right; // rsi
  int *p_bottom; // rdi
  int right; // r9d
  int *v11; // r15
  const RECT *v12; // r8
  BOOL v13; // eax
  bool v14; // zf
  LONG v15; // r12d
  LONG left; // r9d
  int v17; // r10d
  LONG v18; // eax
  LONG bottom; // edi
  int v20; // r15d
  int v21; // esi
  LONG v22; // ebp
  LONG v23; // ebx
  int v24; // r8d
  LONG v25; // r11d
  LONG v26; // r10d
  int v27; // ecx
  int v28; // r9d
  LONG v29; // ecx
  LONG v30; // r8d
  __int64 result; // rax
  LONG v32; // r15d
  LONG top; // ecx
  RECT *v34; // [rsp+50h] [rbp+8h]

  v4 = a4 + 1;
  a4[2].left = *(_DWORD *)(a1 + 4);
  p_right = &a4[11].right;
  a4[2].top = *(_DWORD *)(a1 + 8);
  a4[11].top = 1;
  a4[2].right = *(_DWORD *)(a1 + 44);
  p_bottom = &a4[11].bottom;
  a4[1] = *(RECT *)(a1 + 12);
  *a4 = *(RECT *)(a1 + 28);
  right = a4[11].right;
  if ( right )
  {
    v11 = p_right;
    v34 = v4;
  }
  else
  {
    *p_bottom = 26458;
    v34 = a4 + 1;
    v11 = &a4[11].right;
    *p_right = 26458;
    right = 26458;
  }
  _TTAdjustContactSide(*(_DWORD *)(a1 + 4), &v4->left, &a4[1].right, right);
  _TTAdjustContactSide(*(_DWORD *)(a1 + 4), &a4->left, &a4->right, *p_right);
  _TTAdjustContactSide(*(_DWORD *)(a1 + 8), &a4[1].top, &a4[1].bottom, *p_bottom);
  _TTAdjustContactSide(*(_DWORD *)(a1 + 8), &a4->top, &a4->bottom, *p_bottom);
  if ( a2 )
  {
    if ( IntersectRect(v4, v4, a2) )
    {
      IntersectRect(a4, a4, v12);
    }
    else
    {
      a4[11].top = 0;
    }
  }
  v13 = PtInRect(a4, *(POINT *)(a1 + 4));
  v14 = *p_right == 0;
  a4[11].left = v13;
  if ( v14 )
  {
    *p_bottom = 26458;
    *v11 = 26458;
  }
  v15 = a4[1].right;
  a4[2].bottom = 12;
  left = v34->left;
  v17 = v15 - v34->left;
  if ( v17 < 4 || (v18 = a4[1].top, a4[1].bottom - v18 < 4) )
  {
    top = a4[1].top;
    result = (unsigned int)a4[1].bottom;
    a4[2].bottom = 4;
    a4[3].left = left;
    a4[3].top = top;
    a4[3].right = left;
    a4[3].bottom = result;
    a4[4].left = v15;
    a4[4].top = result;
    a4[4].right = v15;
    a4[4].bottom = top;
  }
  else
  {
    bottom = a4[1].bottom;
    a4[3].left = left;
    a4[4].bottom = bottom;
    a4[6].left = v15;
    v20 = v18 + bottom;
    a4[7].bottom = v18;
    v21 = (v18 + bottom) / 2;
    a4[3].top = v21;
    a4[6].top = v21;
    v22 = left + 7 * v17 / 100;
    a4[3].right = v22;
    a4[8].right = v22;
    v23 = bottom + 25 * (v18 - bottom) / 100;
    a4[3].bottom = v23;
    a4[5].bottom = v23;
    v24 = left + v15;
    v25 = left + 25 * v17 / 100;
    a4[4].left = v25;
    a4[8].left = v25;
    v26 = bottom + 7 * (v18 - bottom) / 100;
    v27 = left + v15;
    v28 = (left + v15) / 2;
    a4[4].right = v28;
    v29 = v27 - v25;
    a4[4].top = v26;
    v30 = v24 - v22;
    a4[5].left = v29;
    a4[5].top = v26;
    result = (unsigned int)(v18 - 25 * (v18 - bottom) / 100);
    a4[5].right = v30;
    v32 = v20 - v26;
    a4[6].right = v30;
    a4[7].top = v32;
    a4[8].top = v32;
    a4[6].bottom = result;
    a4[7].left = v29;
    a4[7].right = v28;
    a4[8].bottom = result;
  }
  return result;
}
