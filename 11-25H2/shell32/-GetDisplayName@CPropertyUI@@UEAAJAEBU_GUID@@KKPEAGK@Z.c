/*
 * XREFs of ?GetDisplayName@CPropertyUI@@UEAAJAEBU_GUID@@KKPEAGK@Z @ 0x1803F2C20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ?PUIGetDisplayName@@YAJAEBU_tagpropertykey@@PEAGK@Z @ 0x1803F2D44 (-PUIGetDisplayName@@YAJAEBU_tagpropertykey@@PEAGK@Z.c)
 */

int __fastcall CPropertyUI::GetDisplayName(
        CPropertyUI *this,
        const struct _GUID *a2,
        DWORD a3,
        __int64 a4,
        unsigned __int16 *a5,
        unsigned int a6)
{
  struct _tagpropertykey v7; // [rsp+20h] [rbp-28h] BYREF

  v7.pid = a3;
  v7.fmtid = *a2;
  return PUIGetDisplayName(&v7, a5, a6);
}
