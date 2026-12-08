/*
 * XREFs of xxxCalcCaptionButton
 * Callers:
 *     xxxGetTitleBarInfoEx
 *     xxxTrackCaptionButton
 * Callees:
 *     ?xxxMNCanClose@Menus@@YA_NPEAUtagWND@@@Z
 *     AreUserModeMenusEnabled
 *     GetDpiDependentMetric
 *     GetWindowBordersForDpi
 *     GetWindowDpiLastNotify
 *     xxxMNCanClose
 */

__int64 __fastcall xxxCalcCaptionButton(struct tagWND *a1, int a2, _WORD *a3, RECT *a4, int *a5, int a6)
{
  __int64 v10; // r8
  int v11; // ecx
  unsigned int WindowDpiLastNotify; // ebp
  __int64 v13; // rax
  int v14; // r9d
  _DWORD *v15; // r8
  __int64 v16; // rax
  int v17; // r15d
  int v18; // ebx
  int DpiDependentMetric; // r12d
  int v20; // ebx
  __int64 v21; // rdx
  bool v22; // zf
  __int64 v23; // rax
  __int64 v24; // rax
  int *v25; // rax
  LONG top; // edx
  int v27; // eax
  LONG v28; // r9d
  unsigned __int16 v29; // r10
  int v30; // r8d
  __int64 v31; // rcx
  LONG v32; // eax
  int v34; // [rsp+68h] [rbp+10h]

  *a3 = 0;
  v10 = *((_QWORD *)a1 + 5);
  v11 = *(_DWORD *)(v10 + 288) & 0xF;
  if ( v11 == 3 )
  {
    WindowDpiLastNotify = (*(_DWORD *)(v10 + 288) >> 8) & 0x1FF;
  }
  else if ( (*(_DWORD *)(v10 + 232) & 0x400) != 0 )
  {
    WindowDpiLastNotify = GetWindowDpiLastNotify((__int64)a1);
  }
  else if ( !v11
         && (v13 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 496LL)) != 0
         && (*(_DWORD *)(**(_QWORD **)(v13 + 8) + 64LL) & 1) != 0 )
  {
    WindowDpiLastNotify = 96;
  }
  else
  {
    WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) + 272LL);
  }
  if ( (*(_BYTE *)(v10 + 31) & 0x20) != 0 )
  {
    v14 = -3;
  }
  else
  {
    v14 = -(int)GetWindowBordersForDpi(
                  *(_DWORD *)(v10 + 28),
                  *(unsigned int *)(v10 + 24),
                  v10,
                  (__int64)a4,
                  WindowDpiLastNotify);
  }
  v15 = (_DWORD *)*((_QWORD *)a1 + 5);
  a4->left = v15[22] - v14;
  a4->right = v14 + v15[24];
  a4->top = v15[23] - v14;
  a4->bottom = v14 + v15[25];
  v16 = *((_QWORD *)a1 + 5);
  v34 = -*(_DWORD *)(v16 + 92);
  v17 = -*(_DWORD *)(v16 + 88);
  v18 = (*(char *)(v16 + 24) >> 7) & 0xB;
  DpiDependentMetric = GetDpiDependentMetric(v18 + 12, WindowDpiLastNotify);
  v20 = GetDpiDependentMetric(v18 + 13, WindowDpiLastNotify);
  if ( a2 == 5 )
  {
    if ( AreUserModeMenusEnabled() )
    {
      v22 = !Menus::xxxMNCanClose(a1, v21);
    }
    else
    {
      v22 = (unsigned int)xxxMNCanClose(a1, v21) == 0;
    }
    if ( !v22 || a6 )
    {
      v23 = *((_QWORD *)a1 + 5);
      *a3 = -4000;
      *a5 = (*(char *)(v23 + 24) >> 7) & 0x29;
    }
    goto LABEL_33;
  }
  v24 = *((_QWORD *)a1 + 5);
  if ( a2 == 2 )
  {
    if ( (*(_BYTE *)(v24 + 30) & 2) == 0 && !a6 )
    {
      goto LABEL_33;
    }
    LOWORD(v17) = v17 + 2;
    a4->right += -2 * DpiDependentMetric;
    v25 = a5;
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 0x20) == 0 )
    {
      *a5 = 4;
      *a3 = -4064;
      goto LABEL_33;
    }
    goto LABEL_24;
  }
  if ( a2 == 3 )
  {
    if ( (*(_BYTE *)(v24 + 30) & 1) == 0 && !a6 )
    {
      goto LABEL_33;
    }
    a4->right -= DpiDependentMetric;
    v25 = a5;
    if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 1) == 0 )
    {
      *a5 = 14;
      *a3 = -4048;
      goto LABEL_33;
    }
LABEL_24:
    *v25 = 8;
    *a3 = -3808;
    goto LABEL_34;
  }
  if ( (*(_BYTE *)(v24 + 25) & 4) != 0 )
  {
    a4->right -= DpiDependentMetric;
    *a3 = -3712;
    *a5 = 11;
  }
LABEL_33:
  if ( !*a3 )
  {
    v29 = v34;
    return (unsigned __int16)v17 | (v29 << 16);
  }
LABEL_34:
  top = a4->top;
  v27 = a4->right - DpiDependentMetric;
  LOWORD(v17) = v27 + v17;
  v28 = a4->right + 1;
  v29 = top + v34 + 2;
  v30 = v27 - 1;
  a4->right = v28;
  a4->left = v27 - 1;
  a4->top = top - 1;
  a4->bottom = v20 + top + 1;
  v31 = *((_QWORD *)a1 + 5);
  if ( (*(_BYTE *)(v31 + 26) & 0x40) != 0 )
  {
    v32 = *(_DWORD *)(v31 + 88) + *(_DWORD *)(v31 + 96) - v30;
    a4->right = v32;
    a4->left = v32 + v30 - v28;
  }
  return (unsigned __int16)v17 | (v29 << 16);
}
