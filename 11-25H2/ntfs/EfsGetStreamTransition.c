/*
 * XREFs of EfsGetStreamTransition @ 0x14014DE00
 * Callers:
 *     <none>
 * Callees:
 *     EfsGetFileAndStreamTransition @ 0x14014E6C0 (EfsGetFileAndStreamTransition.c)
 */

__int64 __fastcall EfsGetStreamTransition(int a1, int a2, int a3, __int64 a4, __int64 a5)
{
  int v6; // [rsp+30h] [rbp-18h] BYREF

  v6 = 0;
  return EfsGetFileAndStreamTransition(a1, a2, a3, (unsigned int)&v6, a4, a5);
}
