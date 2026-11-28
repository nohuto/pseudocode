/*
 * XREFs of TxfShortNameConflict @ 0x14005562C
 * Callers:
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 * Callees:
 *     NtfsLookupEntry @ 0x140144DE0 (NtfsLookupEntry.c)
 */

char __fastcall TxfShortNameConflict(int a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  char v6; // bl
  __int16 v7; // ax
  __int64 v8; // rax
  PVOID Bcb; // [rsp+50h] [rbp-38h] BYREF
  PVOID P; // [rsp+58h] [rbp-30h] BYREF
  _QWORD *v12; // [rsp+60h] [rbp-28h] BYREF
  __int128 v13; // [rsp+68h] [rbp-20h] BYREF
  __int16 v14; // [rsp+A0h] [rbp+18h] BYREF

  v6 = 0;
  P = 0LL;
  v14 = 0;
  v12 = 0LL;
  Bcb = 0LL;
  v13 = 0LL;
  v7 = *(_WORD *)(a3 + 4);
  if ( v7 )
  {
    WORD1(v13) = 2 * v7;
    LOWORD(v13) = 2 * v7;
    if ( 2 * v7 )
      v8 = a2 + *(unsigned __int16 *)(a3 + 6);
    else
      v8 = 0LL;
    *((_QWORD *)&v13 + 1) = v8;
    LOBYTE(a3) = 1;
    if ( (unsigned __int8)NtfsLookupEntry(
                            a1,
                            a4,
                            a3,
                            (unsigned int)&v13,
                            (__int64)&P,
                            (__int64)&v14,
                            0LL,
                            (__int64)&v12,
                            (__int64)&Bcb,
                            0LL)
      && *(_DWORD *)v12 != *(_DWORD *)(a2 + 16) )
    {
      if ( a5 )
        *a5 = *v12;
      v6 = 1;
    }
    if ( Bcb )
      CcUnpinData(Bcb);
    if ( P )
      ExFreePoolWithTag(P, 0);
    LOBYTE(v7) = v6;
  }
  return v7;
}
