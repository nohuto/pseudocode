/*
 * XREFs of ?xxxGetArrangeRectFromHitTarget@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@W4THRESHOLD_MARGIN_DIRECTION@@PEAUtagRECT@@@Z
 * Callers:
 *     ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callees:
 *     ?xxxGetArrangeRectFromShell@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@PEAUtagRECT@@@Z
 *     GetMonitorWorkRectForWindow
 */

char __fastcall xxxGetArrangeRectFromHitTarget(__int64 a1, __int64 a2, unsigned int a3, int a4, RECT *a5)
{
  int v9; // ecx
  LONG top; // edx
  LONG v11; // eax
  LONG left; // edx
  int v13; // ecx
  __m128i v14; // [rsp+20h] [rbp-18h] BYREF

  if ( xxxGetArrangeRectFromShell(a1, a2, a3, a5) )
  {
    return 1;
  }
  if ( !a4 )
  {
    *a5 = *(RECT *)GetMonitorWorkRectForWindow(&v14, a2, *(const struct tagWND **)(a1 + 16));
    v9 = *(_DWORD *)(a1 + 116);
    top = a5->top;
    if ( v9 >= a5->bottom - top )
    {
      v9 = a5->bottom - top;
    }
    if ( *(_DWORD *)(a1 + 108) > v9 )
    {
      v9 = *(_DWORD *)(a1 + 108);
    }
    v11 = top + v9;
    left = a5->left;
    a5->bottom = v11;
    v13 = *(_DWORD *)(a1 + 112);
    if ( v13 >= a5->right - left )
    {
      v13 = a5->right - left;
    }
    if ( *(_DWORD *)(a1 + 104) > v13 )
    {
      v13 = *(_DWORD *)(a1 + 104);
    }
    a5->right = left + v13;
    return 1;
  }
  return 0;
}
