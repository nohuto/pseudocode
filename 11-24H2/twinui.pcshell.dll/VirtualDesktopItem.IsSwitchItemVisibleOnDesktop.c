/*
 * XREFs of ?IsSwitchItemVisibleOnDesktop@VirtualDesktopItem@@UEAA_NPEAUISwitchItem@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsItemVisible@VirtualDesktopItem@@AEAAJPEAUISwitchItem@@PEA_N@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

bool __fastcall VirtualDesktopItem::IsSwitchItemVisibleOnDesktop(
        VirtualDesktopItem *this,
        __int64 (__fastcall ***a2)(struct ISwitchItem *, GUID *, __int64 *))
{
  int IsItemVisible; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  IsItemVisible = VirtualDesktopItem::_IsItemVisible((VirtualDesktopItem *)((char *)this - 72), a2, &v5);
  if ( IsItemVisible < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      59LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\virtualdesktopitem.cpp",
      (const char *)(unsigned int)IsItemVisible);
  }
  return v5;
}
