/*
 * XREFs of MiLogRemoveWsleEvent
 * Callers:
 *     MiDecommitAddToList
 *     MiRemoveWsle
 *     MiRemoveWsleList
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall MiLogRemoveWsleEvent(__int64 a1, int a2)
{
  unsigned __int64 v2; // rcx
  unsigned __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  unsigned __int64 *v5; // [rsp+38h] [rbp-20h] BYREF
  int v6; // [rsp+40h] [rbp-18h]
  int v7; // [rsp+44h] [rbp-14h]

  v2 = a1 & 0xFFFFFFFFFFFFF000uLL;
  if ( a2 )
  {
    v2 |= 2uLL;
  }
  v7 = 0;
  v4 = v2;
  v5 = &v4;
  v6 = 8;
  return EtwTraceKernelEvent((unsigned int)&v5, 1, 671088640, 643, 290462466);
}
