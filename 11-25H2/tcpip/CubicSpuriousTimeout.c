/*
 * XREFs of CubicSpuriousTimeout @ 0x140116AE0
 * Callers:
 *     CcmClientSpuriousTimeout @ 0x1401169B4 (CcmClientSpuriousTimeout.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x140033E30 (TcpQueryMicrosecondCount.c)
 */

__int64 __fastcall CubicSpuriousTimeout(
        __int64 a1,
        int *a2,
        _DWORD *a3,
        int a4,
        char a5,
        int a6,
        int a7,
        unsigned int a8)
{
  int v10; // eax

  if ( a5 )
  {
    *a3 = a6;
    v10 = a7;
  }
  else
  {
    if ( a8 <= 1 )
      goto LABEL_5;
    v10 = 3 * a4;
  }
  *a2 = v10;
LABEL_5:
  if ( (unsigned int)*a2 >= *a3 )
  {
    *(_QWORD *)a1 = TcpQueryMicrosecondCount(HIDWORD(KeGetPcr()[1].LockArray), 0) / 0x3E8;
    *(_DWORD *)(a1 + 28) = *a2;
  }
  return 0LL;
}
