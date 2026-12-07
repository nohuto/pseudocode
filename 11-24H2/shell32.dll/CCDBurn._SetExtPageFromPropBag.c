/*
 * XREFs of ?_SetExtPageFromPropBag@CCDBurn@@AEAAXPEAUHWND__@@H@Z
 * Callers:
 *     ?_NameSpeedDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?_GetExtPageFromPropBag@CCDBurn@@AEAAJHPEAPEAU_PSP@@@Z
 *     __security_check_cookie
 */

void __fastcall CCDBurn::_SetExtPageFromPropBag(CCDBurn *this, HWND a2)
{
  LPARAM v3; // rbx
  HWND Parent; // rax
  LPARAM lParam; // [rsp+20h] [rbp-18h] BYREF

  lParam = 0LL;
  if ( (int)CCDBurn::_GetExtPageFromPropBag(this, 1, (struct _PSP **)&lParam) >= 0 )
  {
    v3 = lParam;
    Parent = GetParent(a2);
    SendMessageW(Parent, 0x465u, 0xFFFFFFFFFFFFFFFFuLL, v3);
    SetWindowLongPtrW(a2, 0, -1LL);
  }
}
