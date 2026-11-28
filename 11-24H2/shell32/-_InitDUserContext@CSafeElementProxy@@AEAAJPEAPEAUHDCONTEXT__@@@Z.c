/*
 * XREFs of ?_InitDUserContext@CSafeElementProxy@@AEAAJPEAPEAUHDCONTEXT__@@@Z @ 0x1804A1138
 * Callers:
 *     CSafeElementProxy::InvokeAsync__lambda_b4f9414eac3a1293372c1ef2ab9252c9___ @ 0x18049894C (CSafeElementProxy--InvokeAsync__lambda_b4f9414eac3a1293372c1ef2ab9252c9___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_ce920666c0d988bec68fdd67e1f7364d___ @ 0x180498A9C (CSafeElementProxy--InvokeAsync__lambda_ce920666c0d988bec68fdd67e1f7364d___.c)
 *     CSafeElementProxy::InvokeAsync__lambda_fcf2438efcc556e19d634a6f8897a51e___ @ 0x180498BD0 (CSafeElementProxy--InvokeAsync__lambda_fcf2438efcc556e19d634a6f8897a51e___.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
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
