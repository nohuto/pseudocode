/*
 * XREFs of MiConvertContiguousPages
 * Callers:
 *     MiFindContiguousPagesEx
 * Callees:
 *     MiChangePageAttributeBatch
 *     MiGetPteLink
 *     MiIsFreeZeroPfnCold
 *     MiMakeDemandZeroPte
 *     MiMakeLinkedListPte
 *     MiPageAttributeBatchChangeNeeded
 *     MiPfnZeroingNeeded
 *     MiSetFreeZeroPfnCold
 */

__int64 __fastcall MiConvertContiguousPages(__int64 *a1, __int64 a2, int a3, char a4)
{
  unsigned int v5; // ebp
  int v7; // r9d
  char v8; // r10
  __int64 v9; // rdx
  __int64 *v10; // r14
  unsigned __int64 PteLink; // rdi
  unsigned __int64 v12; // rsi
  int IsFreeZeroPfnCold; // r12d
  BOOL v14; // eax
  int v15; // edx
  __int64 v16; // r8
  unsigned int v17; // r9d
  unsigned int v18; // ecx
  BOOL v19; // r15d
  int v20; // eax
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 *v24; // r11
  __int64 v25; // rax
  unsigned __int64 v26[9]; // [rsp+20h] [rbp-48h] BYREF
  __int64 DemandZeroPte; // [rsp+78h] [rbp+10h]

  v5 = 1;
  DemandZeroPte = MiMakeDemandZeroPte(4);
  v10 = &a1[6 * v9];
  v26[0] = 0x7FFFFFFFFFLL;
  PteLink = 0x7FFFFFFFFFLL;
  v12 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1 + 0x44000000000LL) >> 4);
  if ( a1 != v10 )
  {
    do
    {
      IsFreeZeroPfnCold = MiIsFreeZeroPfnCold((__int64)a1);
      v14 = MiPfnZeroingNeeded((__int64)a1, a3);
      v18 = v17;
      v19 = v14;
      if ( !v14 )
      {
        v18 = v5;
      }
      v5 = v18;
      v20 = MiPageAttributeBatchChangeNeeded((unsigned __int64)a1, v15, v16);
      v7 = 0;
      if ( v20 )
      {
        a1[2] = MiMakeLinkedListPte(PteLink);
        PteLink = v12;
        v26[0] = v12;
        v23 = (unsigned int)v22 | 1LL;
        if ( !v19 )
        {
          v23 = v22;
        }
        *a1 = v23;
      }
      else
      {
        a1[2] = DemandZeroPte & -(__int64)v19;
        if ( IsFreeZeroPfnCold )
        {
          MiSetFreeZeroPfnCold((__int64)a1, 1);
          v7 = 0;
        }
      }
      a1 += 6;
      ++v12;
    }
    while ( a1 != v10 );
    v8 = a4;
  }
  if ( PteLink != 0x7FFFFFFFFFLL )
  {
    LOBYTE(v7) = v8 == 2;
    MiChangePageAttributeBatch(v26, a3, -1LL, v7);
    do
    {
      PteLink = MiGetPteLink(*(_QWORD *)(48 * PteLink - 0x220000000000LL + 16));
      v25 = *v24;
      v24[2] = DemandZeroPte & -(__int64)((*v24 & 1) != 0);
      if ( (v25 & 2) != 0 )
      {
        MiSetFreeZeroPfnCold((__int64)v24, 1);
      }
      *v24 = 0LL;
    }
    while ( PteLink != 0x7FFFFFFFFFLL );
  }
  return v5;
}
