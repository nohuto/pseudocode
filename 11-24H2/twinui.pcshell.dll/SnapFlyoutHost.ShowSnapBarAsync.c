/*
 * XREFs of ?ShowSnapBarAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@W4InputDeviceKind@Shell@UI@WindowsUdk@3@PEAUHWND__@@@Z
 * Callers:
 *     ?OnDragSizeInfoEvent@CShellSnapComponent@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUDragSizeInfoEventArgs@3456@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SnapFlyoutHost::ShowSnapBarAsync$_InitCoro$2
 */

_BYTE *__fastcall SnapFlyoutHost::ShowSnapBarAsync(__int64 a1, _BYTE *a2, int a3, __int64 a4)
{
  void *v7; // rax
  int v9; // [rsp+A8h] [rbp+10h] BYREF
  int v10; // [rsp+B0h] [rbp+18h] BYREF

  v10 = a3;
  v7 = operator new(80LL);
  v9 = 0;
  SnapFlyoutHost::ShowSnapBarAsync__InitCoro_2(&v9, (__int64)v7, a2, &v10, a4, a1);
  return a2;
}
