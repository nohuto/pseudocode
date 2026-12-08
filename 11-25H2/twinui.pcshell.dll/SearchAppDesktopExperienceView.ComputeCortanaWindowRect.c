/*
 * XREFs of ?ComputeCortanaWindowRect@SearchAppDesktopExperienceView@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@1_N@Z
 * Callers:
 *     ?PositionCortanaWindow@SearchAppDesktopExperienceView@@AEAAJ_N0@Z
 * Callees:
 *     ?Mirror_IsThreadRTL@@YAHXZ
 */

__int64 __fastcall SearchAppDesktopExperienceView::ComputeCortanaWindowRect(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        int a5,
        struct tagRECT *a6,
        int *a7,
        char a8)
{
  int v10; // r8d
  LONG right; // ecx
  LONG bottom; // edx
  LONG top; // edx
  struct tagRECT *v14; // rax

  *(_OWORD *)a2 = 0LL;
  if ( !a3 )
  {
    v14 = a6;
    right = a6->right;
    goto LABEL_17;
  }
  v10 = a3 - 1;
  if ( v10 )
  {
    if ( v10 != 1 )
    {
      if ( (unsigned int)Mirror_IsThreadRTL() )
      {
        right = a7[2] - a4;
      }
      else
      {
        right = *a7;
      }
      *(_DWORD *)a2 = right;
      if ( a8 )
      {
        bottom = a6->bottom;
      }
      else
      {
        bottom = a6->top;
      }
      top = bottom - a5;
      goto LABEL_18;
    }
    v14 = a6;
    right = a6->left - a4;
LABEL_17:
    *(_DWORD *)a2 = right;
    top = v14->top;
    goto LABEL_18;
  }
  if ( (unsigned int)Mirror_IsThreadRTL() )
  {
    right = a7[2] - a4;
  }
  else
  {
    right = *a7;
  }
  *(_DWORD *)a2 = right;
  top = a6->bottom;
LABEL_18:
  *(_DWORD *)(a2 + 4) = top;
  *(_DWORD *)(a2 + 8) = right + a4;
  *(_DWORD *)(a2 + 12) = top + a5;
  return a2;
}
