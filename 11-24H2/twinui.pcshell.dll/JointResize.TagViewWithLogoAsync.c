/*
 * XREFs of ?TagViewWithLogoAsync@JointResize@@AEAA?AUfire_and_forget@winrt@@AEBUSecondaryViewInfo@1@W4DWMTRANSITION_TARGET@@@Z
 * Callers:
 *     ?TagWindowsForResize@JointResize@@AEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     JointResize::TagViewWithLogoAsync$_InitCoro$2
 */

_BYTE *__fastcall JointResize::TagViewWithLogoAsync(__int64 a1, _BYTE *a2, __int64 a3, int a4)
{
  void *v7; // rax
  int v9; // [rsp+1E8h] [rbp+10h] BYREF
  int v10; // [rsp+1F8h] [rbp+20h] BYREF

  v10 = a4;
  v7 = operator new(400LL);
  v9 = 0;
  JointResize::TagViewWithLogoAsync__InitCoro_2(&v9, (__int64)v7, a2, a3, &v10, a1);
  return a2;
}
