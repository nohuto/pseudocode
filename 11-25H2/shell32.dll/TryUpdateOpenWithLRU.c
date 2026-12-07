/*
 * XREFs of ?TryUpdateOpenWithLRU@@YA?AUfire_and_forget@winrt@@PEAUIShellItem2@@PEAUIAssocHandler@@@Z
 * Callers:
 *     ?OnOpenWithApp@@YAJPEAUIUnknown@@0PEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     __security_check_cookie
 *     TryUpdateOpenWithLRU$_InitCoro$2
 */

char __fastcall TryUpdateOpenWithLRU(__int64 a1, __int64 a2)
{
  LPVOID v4; // rax
  _DWORD v6[74]; // [rsp+30h] [rbp-148h] BYREF
  _BYTE v7[8]; // [rsp+158h] [rbp-20h] BYREF

  v4 = operator new(0x120uLL);
  v6[0] = 0;
  TryUpdateOpenWithLRU__InitCoro_2(v7, v6, (__int64)v4, a1, a2);
  return v7[0];
}
