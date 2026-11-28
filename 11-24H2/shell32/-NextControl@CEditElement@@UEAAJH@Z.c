/*
 * XREFs of ?NextControl@CEditElement@@UEAAJH@Z @ 0x180366510
 * Callers:
 *     <none>
 * Callees:
 *     ??0UID@@QEAA@P6A?AV0@XZ@Z @ 0x1801C9AD8 (--0UID@@QEAA@P6A-AV0@XZ@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CEditElement::NextControl(CEditElement *this, int a2)
{
  __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v6[4]; // [rsp+28h] [rbp-40h] BYREF
  int v7; // [rsp+48h] [rbp-20h]
  char v8; // [rsp+4Ch] [rbp-1Ch]

  UID::UID((UID *)&v5, (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate);
  v6[1] = v5;
  v6[0] = (char *)this - 320;
  v8 = 1;
  v7 = a2 != 0 ? 11 : 9;
  DirectUI::Element::FireEvent((CEditElement *)((char *)this - 320), (struct DirectUI::Event *)v6, 1, 0);
  return 0LL;
}
