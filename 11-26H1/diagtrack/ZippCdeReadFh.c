/*
 * XREFs of ZippCdeReadFh @ 0x180364238
 * Callers:
 *     ZippCdeReadCfh @ 0x180363F54 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x1803642DC (ZippCdeReadLfh.c)
 * Callees:
 *     LogErrorFxn @ 0x180361664 (LogErrorFxn.c)
 */

__int64 __fastcall ZippCdeReadFh(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned int v4; // r10d
  __int16 v5; // ax
  unsigned __int64 v6; // rcx
  int v7; // edx

  v4 = 0;
  if ( !a1 || !a4 )
  {
    v7 = -2147024809;
    goto LABEL_9;
  }
  if ( a2 < 0x1A || a3 >= a2 || a3 > a2 - 26 )
  {
    v7 = -2147483637;
LABEL_9:
    LogErrorFxn(a1, v7);
    return v4;
  }
  v5 = *(_WORD *)(a1 + a3);
  v6 = a3 + a1;
  *(_WORD *)a4 = v5;
  *(_WORD *)(a4 + 2) = *(_WORD *)(v6 + 2);
  *(_WORD *)(a4 + 4) = *(_WORD *)(v6 + 4);
  *(_WORD *)(a4 + 6) = *(_WORD *)(v6 + 6);
  *(_WORD *)(a4 + 8) = *(_WORD *)(v6 + 8);
  *(_DWORD *)(a4 + 12) = *(_DWORD *)(v6 + 10);
  *(_DWORD *)(a4 + 16) = *(_DWORD *)(v6 + 14);
  *(_DWORD *)(a4 + 20) = *(_DWORD *)(v6 + 18);
  *(_WORD *)(a4 + 24) = *(_WORD *)(v6 + 22);
  *(_WORD *)(a4 + 26) = *(_WORD *)(v6 + 24);
  return v4;
}
