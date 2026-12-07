/*
 * XREFs of ?SendButtonClickEvent@@YAXPEAVElement@DirectUI@@@Z
 * Callers:
 *     ?DoMethod@UIDisplayModeButtonExpandCollapseProxy@@UEAAJHPEAD@Z
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z
 *     __security_check_cookie
 */

void __fastcall SendButtonClickEvent(struct DirectUI::Element *a1)
{
  __int64 v2; // r8
  __int64 v3; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v4[8]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v5; // [rsp+30h] [rbp-38h]
  int v6; // [rsp+48h] [rbp-20h]
  int v7; // [rsp+4Ch] [rbp-1Ch]
  int v8; // [rsp+50h] [rbp-18h]
  int v9; // [rsp+54h] [rbp-14h]

  UID::UID((UID *)&v3, (__int64 (__fastcall *)(char *))DirectUI::Button::Click);
  v7 = 0;
  v5 = v3;
  LOBYTE(v2) = 1;
  v6 = 1;
  v8 = -1;
  v9 = -1;
  DirectUI::Element::FireEvent((__int64)a1, (__int64)v4, v2, 0LL);
}
