/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1804AC5D8
 * Callers:
 *     CSafeElementProxy::InvokeAsync__lambda_31bc95b0a96cfb88bf21bd5e871948eb___ @ 0x1804A40BC (CSafeElementProxy--InvokeAsync__lambda_31bc95b0a96cfb88bf21bd5e871948eb___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_39dab218442facafdc832f69bfd8c780___ @ 0x1804A41F0 (CSafeElementProxy--InvokeAsync__lambda_39dab218442facafdc832f69bfd8c780___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_b8de49fb1a0219899ddbc60408545867___ @ 0x1804A4340 (CSafeElementProxy--InvokeAsync__lambda_b8de49fb1a0219899ddbc60408545867___.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CSafeElementProxy::_InitDUserContext(CSafeElementProxy *this, struct HDCONTEXT__ **a2)
{
  struct HDCONTEXT__ *inited; // rax
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int128 v6; // [rsp+24h] [rbp-24h]
  int v7; // [rsp+34h] [rbp-14h]

  v5 = 24;
  v7 = 0;
  v6 = 0x300000002uLL;
  inited = (struct HDCONTEXT__ *)InitGadgets(&v5);
  *a2 = inited;
  return inited == 0LL ? 0x80004005 : 0;
}
