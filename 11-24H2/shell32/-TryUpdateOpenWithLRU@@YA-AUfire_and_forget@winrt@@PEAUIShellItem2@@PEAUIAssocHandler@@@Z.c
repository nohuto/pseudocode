/*
 * XREFs of ?TryUpdateOpenWithLRU@@YA?AUfire_and_forget@winrt@@PEAUIShellItem2@@PEAUIAssocHandler@@@Z @ 0x1802A96BC
 * Callers:
 *     ?OnOpenWithApp@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802A7580 (-OnOpenWithApp@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     TryUpdateOpenWithLRU$_InitCoro$2 @ 0x1802A9328 (TryUpdateOpenWithLRU$_InitCoro$2.c)
 */

char __fastcall TryUpdateOpenWithLRU(__int64 a1, __int64 a2)
{
  char *v4; // rax
  _DWORD v6[74]; // [rsp+30h] [rbp-148h] BYREF
  _BYTE v7[8]; // [rsp+158h] [rbp-20h] BYREF

  v4 = (char *)operator new(0x120uLL);
  v6[0] = 0;
  TryUpdateOpenWithLRU__InitCoro_2(v7, v6, v4, a1, a2);
  return v7[0];
}
