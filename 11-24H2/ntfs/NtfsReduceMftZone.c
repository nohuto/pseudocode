/*
 * XREFs of NtfsReduceMftZone @ 0x1400BB2B0
 * Callers:
 *     NtfsAllocateClustersPriv @ 0x140133350 (NtfsAllocateClustersPriv.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsMapOrPinPageInBitmap @ 0x140171660 (NtfsMapOrPinPageInBitmap.c)
 */

char __fastcall NtfsReduceMftZone(int a1, __int64 a2)
{
  int v3; // r14d
  char v4; // r13
  signed __int64 v6; // rsi
  __int64 v7; // r15
  signed __int64 v8; // rdi
  ULONG SizeOfBitMap; // ecx
  signed __int64 v10; // rsi
  __int64 v11; // r15
  __int64 v12; // r12
  signed __int64 v13; // rdi
  ULONG v14; // ecx
  signed __int64 v15; // r14
  __int64 v16; // rsi
  unsigned int v17; // ecx
  signed __int64 v18; // rax
  __int64 v19; // rcx
  signed __int64 v20; // [rsp+50h] [rbp-58h]
  _RTL_BITMAP BitMapHeader; // [rsp+60h] [rbp-48h] BYREF
  PVOID Bcb; // [rsp+B8h] [rbp+10h] BYREF
  signed __int64 v24; // [rsp+C0h] [rbp+18h] BYREF
  signed __int64 v25; // [rsp+C8h] [rbp+20h]

  v3 = a1;
  v4 = 0;
  v24 = 0LL;
  BitMapHeader = 0LL;
  Bcb = 0LL;
  if ( *(__int64 *)(a2 + 304) < 1024 )
    return 0;
  v6 = *(_QWORD *)(a2 + 296);
  if ( *(_QWORD *)(a2 + 1496) <= v6 )
    v6 = *(_QWORD *)(a2 + 1496);
  v20 = v6;
  v7 = 0LL;
  v8 = *(_QWORD *)(a2 + 1488);
  while ( 1 )
  {
    v25 = v8;
    if ( v8 >= v6 )
      break;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    NtfsMapOrPinPageInBitmap(v3, a2, v8, (int)&v24, &BitMapHeader, &Bcb, 0);
    SizeOfBitMap = BitMapHeader.SizeOfBitMap;
    v10 = v24;
    if ( v24 + BitMapHeader.SizeOfBitMap > v20 )
    {
      SizeOfBitMap = v20 - v24;
      BitMapHeader.SizeOfBitMap = v20 - v24;
    }
    if ( v24 != v8 )
    {
      BitMapHeader.SizeOfBitMap = v24 - v8 + SizeOfBitMap;
      BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)(v8 - v24) >> 3));
      v10 = v8;
      v24 = v8;
    }
    v7 += RtlNumberOfClearBits(&BitMapHeader);
    v8 = v10 + BitMapHeader.SizeOfBitMap;
    v6 = v20;
  }
  if ( v7 >= 1024 )
  {
    v11 = v7 >> 1;
    v12 = 0LL;
    v13 = *(_QWORD *)(a2 + 1488);
    v25 = v13;
    while ( v13 < v6 )
    {
      if ( Bcb )
      {
        CcUnpinData(Bcb);
        Bcb = 0LL;
      }
      NtfsMapOrPinPageInBitmap(v3, a2, v13, (int)&v24, &BitMapHeader, &Bcb, 0);
      v14 = BitMapHeader.SizeOfBitMap;
      v15 = v24;
      if ( v24 + BitMapHeader.SizeOfBitMap > v6 )
      {
        v14 = v6 - v24;
        BitMapHeader.SizeOfBitMap = v6 - v24;
      }
      if ( v24 != v13 )
      {
        BitMapHeader.SizeOfBitMap = v24 - v13 + v14;
        BitMapHeader.Buffer = (PULONG)((char *)BitMapHeader.Buffer + ((unsigned __int64)(unsigned int)(v13 - v24) >> 3));
        v15 = v13;
        v24 = v13;
      }
      v16 = v12;
      v12 += RtlNumberOfClearBits(&BitMapHeader);
      if ( v12 >= v11 )
      {
        v17 = 0;
        v4 = 1;
        while ( _bittest64((const signed __int64 *)BitMapHeader.Buffer, v17) || ++v16 != v11 )
          ++v17;
        v18 = (v17 + v13 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
        *(_QWORD *)(a2 + 1496) = v18;
        v19 = *(_QWORD *)(a2 + 296);
        if ( v18 > v19 )
          *(_QWORD *)(a2 + 1496) = (v19 + 31) & 0xFFFFFFFFFFFFFFE0uLL;
        if ( v19 >> 4 > *(_QWORD *)(a2 + 304) )
          SetFlagInterlocked((unsigned int *)(a2 + 4), 0x4000u);
        break;
      }
      v13 = v15 + BitMapHeader.SizeOfBitMap;
      v25 = v13;
      v6 = v20;
      v3 = a1;
    }
  }
  if ( Bcb )
    CcUnpinData(Bcb);
  return v4;
}
