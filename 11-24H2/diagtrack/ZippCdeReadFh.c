/*
 * XREFs of ZippCdeReadFh @ 0x1803539B8
 * Callers:
 *     ZippCdeReadCfh @ 0x1803536C8 (ZippCdeReadCfh.c)
 *     ZippCdeReadLfh @ 0x180353A58 (ZippCdeReadLfh.c)
 * Callees:
 *     LogErrorFxn @ 0x180350E08 (LogErrorFxn.c)
 */

__int64 __fastcall ZippCdeReadFh(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, __int64 a4)
{
  unsigned int v4; // r10d
  unsigned __int64 v5; // rcx
  int v6; // edx

  v4 = 0;
  if ( !a1 || !a4 )
  {
    v6 = -2147024809;
    goto LABEL_9;
  }
  if ( a2 < 0x1A || a3 >= a2 || a3 > a2 - 26 )
  {
    v6 = -2147483637;
LABEL_9:
    LogErrorFxn(a1, v6);
    return v4;
  }
  v5 = a3 + a1;
  *(_WORD *)a4 = *(_WORD *)v5;
  *(_WORD *)(a4 + 2) = *(_WORD *)(v5 + 2);
  *(_WORD *)(a4 + 4) = *(_WORD *)(v5 + 4);
  *(_WORD *)(a4 + 6) = *(_WORD *)(v5 + 6);
  *(_WORD *)(a4 + 8) = *(_WORD *)(v5 + 8);
  *(_DWORD *)(a4 + 12) = *(_DWORD *)(v5 + 10);
  *(_DWORD *)(a4 + 16) = *(_DWORD *)(v5 + 14);
  *(_DWORD *)(a4 + 20) = *(_DWORD *)(v5 + 18);
  *(_WORD *)(a4 + 24) = *(_WORD *)(v5 + 22);
  *(_WORD *)(a4 + 26) = *(_WORD *)(v5 + 24);
  return v4;
}
