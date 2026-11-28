/*
 * XREFs of ?Invoke@CToggleRecyclePromptCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A7F40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CToggleRecyclePromptCommand::Invoke(
        CToggleRecyclePromptCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  char v3; // dl
  struct $D321FDA48A4D82B6F6ABB6499405B63E v5; // [rsp+20h] [rbp-38h] BYREF

  v3 = *((_BYTE *)this + 12);
  *(_OWORD *)&v5 = 0LL;
  *((_BYTE *)this + 12) = v3 == 0;
  *(_DWORD *)&v5 = v3 != 0 ? 4 : 0;
  *(_OWORD *)&v5.iSortDirection = 0LL;
  SHGetSetSettings(&v5, 0x8000u, 1);
  return 0LL;
}
