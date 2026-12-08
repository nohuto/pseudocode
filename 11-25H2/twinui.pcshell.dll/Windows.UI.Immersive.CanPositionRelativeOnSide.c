/*
 * XREFs of ?CanPositionRelativeOnSide@Immersive@UI@Windows@@YA_NAEBVCConstraint@123@AEBUtagRECT@@W4FLYOUT_PLACEMENT@@0@Z
 * Callers:
 *     ?QueryRelativePosition@Immersive@UI@Windows@@YA?AUtagRECT@@AEBVCConstraint@123@AEBUtagSIZE@@AEBU4@W4FLYOUT_PLACEMENT@@PEAW47@@Z
 * Callees:
 *     <none>
 */

char __fastcall Windows::UI::Immersive::CanPositionRelativeOnSide(int *a1, tagRECT *a2, int a3, tagRECT *a4)
{
  char v4; // bl
  LONG v5; // r11d
  LONG v6; // r10d
  int v7; // r8d
  int v8; // r8d
  int v10; // r8d
  LONG bottom; // r10d
  LONG right; // r11d

  v4 = 0;
  v5 = 0;
  v6 = 0;
  if ( !a3 || (v7 = a3 - 1) == 0 )
  {
    right = a4->right;
    bottom = a1[1];
    goto LABEL_13;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v10 = v8 - 1;
    if ( v10 )
    {
      if ( v10 != 1 )
      {
        goto LABEL_5;
      }
      v5 = a4->right - a1[2];
      bottom = a4->bottom;
LABEL_14:
      v6 = bottom - a4->top;
      goto LABEL_5;
    }
    right = *a1;
    bottom = a4->bottom;
LABEL_13:
    v5 = right - a4->left;
    goto LABEL_14;
  }
  v5 = a4->right - a4->left;
  v6 = a4->bottom - a1[3];
LABEL_5:
  if ( v5 >= a2->right - a2->left && v6 >= a2->bottom - a2->top )
  {
    return 1;
  }
  return v4;
}
