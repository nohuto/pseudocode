/*
 * XREFs of TxfCompareNameForTxfLogging @ 0x1401036C0
 * Callers:
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B91C (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 * Callees:
 *     TxfMakeRmRelativeNormalizedName @ 0x140037CD0 (TxfMakeRmRelativeNormalizedName.c)
 */

bool __fastcall TxfCompareNameForTxfLogging(__int64 a1, const void **a2, __int64 a3, const void **a4)
{
  __int64 v4; // rcx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rsi
  void *Source1[2]; // [rsp+20h] [rbp-18h] BYREF

  v4 = *(_QWORD *)(a3 + 184);
  *(_OWORD *)Source1 = 0LL;
  v7 = *(_DWORD *)(v4 + 8);
  if ( v7 == 5 || (v8 = *(_QWORD *)(v4 + 320), *(_DWORD *)(v8 + 88) == v7) )
  {
    if ( *(_WORD *)a4 == *(_WORD *)a2 )
      return RtlCompareMemory(a4[1], a2[1], *(unsigned __int16 *)a4) == *(unsigned __int16 *)a4;
  }
  else
  {
    TxfMakeRmRelativeNormalizedName(v8, (unsigned __int16 *)(a3 + 656), (__int64)Source1);
    if ( LOWORD(Source1[0]) + (unsigned int)*(unsigned __int16 *)a4 + 2LL == *(unsigned __int16 *)a2 )
    {
      v9 = LOWORD(Source1[0]);
      if ( RtlCompareMemory(Source1[1], a2[1], LOWORD(Source1[0])) == v9
        && RtlCompareMemory(L"\\", (char *)a2[1] + v9, 2uLL) == 2
        && RtlCompareMemory(a4[1], (char *)a2[1] + v9 + 2, *(unsigned __int16 *)a4) == *(unsigned __int16 *)a4 )
      {
        return 1;
      }
    }
  }
  return 0;
}
