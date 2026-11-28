/*
 * XREFs of ?Invoke@CToggleShellSettingCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1804556D0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     ?_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z @ 0x180455854 (-_GetAndToggleSpecifiedField@CToggleShellSettingCommand@@AEAAXPEAUSHELLSTATEW@@@Z.c)
 */

__int64 __fastcall CToggleShellSettingCommand::Invoke(
        CToggleShellSettingCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  SHELLSTATEW v5; // [rsp+20h] [rbp-38h] BYREF

  memset(&v5, 0, sizeof(v5));
  CToggleShellSettingCommand::_GetAndToggleSpecifiedField((CToggleShellSettingCommand *)((char *)this - 16), &v5);
  SHGetSetSettings(&v5, *((_DWORD *)this + 16), 1);
  return 0LL;
}
