/*
 * XREFs of MiDemoteLocalLargePage
 * Callers:
 *     MiGetFreeOrZeroPageAnyColor
 *     MiGetPage
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCacheAttributeHasValue
 *     MiChangePageAttribute
 *     MiChangePageHeatImmediate
 *     MiGetPage
 *     MiGetPfnPageSizeIndex
 *     MiInsertDemotedPages
 *     MiIsFreeZeroPfnCold
 *     MiPreemptivePageDemoteAmount
 *     MiSetFreeZeroPfnCold
 */

unsigned __int64 __fastcall MiDemoteLocalLargePage(__int64 a1, unsigned int a2, int a3)
{
  unsigned int v3; // edi
  unsigned int v5; // r12d
  int v6; // r14d
  __int64 v7; // rsi
  __int64 v8; // r13
  unsigned __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // r10
  __int64 v12; // r11
  unsigned int v13; // r15d
  unsigned int v14; // ebx
  unsigned __int8 CurrentIrql; // bp
  __int64 v16; // r8
  unsigned int v17; // edi
  unsigned __int32 v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 Page; // r9
  __int64 v23; // rdx
  int v24; // r14d
  __int64 v25; // rbx
  __int64 v26; // r8
  __int64 v27; // r9
  unsigned __int64 v28; // rdi
  unsigned int v29; // ecx
  __int64 v30; // rdx
  volatile signed __int64 *v31; // r8
  signed __int64 v32; // rax
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // rcx
  signed __int64 v35; // rtt
  BOOL HasValue; // [rsp+20h] [rbp-58h]
  unsigned int v37; // [rsp+24h] [rbp-54h]
  __int64 v38; // [rsp+28h] [rbp-50h]
  unsigned __int8 v39; // [rsp+30h] [rbp-48h]
  unsigned int v41; // [rsp+90h] [rbp+18h]

  v3 = a2;
  if ( (a3 & 0x4000) != 0 )
  {
    return 0LL;
  }
  v5 = HIWORD(a2);
  v6 = BYTE2(a2) & 3;
  v7 = BYTE2(a2) & 3;
  if ( (a2 & 0x30000) == 0 )
  {
    return 0LL;
  }
  v37 = BYTE2(a2) & 3;
  v39 = a2;
  v8 = (a2 >> 18) & 3;
  v41 = (a2 >> 18) & 3;
  v38 = *(_QWORD *)(a1 + 16) + 57216LL * ((a2 >> 9) & 0x3F);
  v9 = MiPreemptivePageDemoteAmount(v38, a2);
  if ( *(_QWORD *)(v12 + 8 * (v8 + 4 * v11) + 24) >= v9 )
  {
    return 0LL;
  }
  if ( (a3 & 0x8000) != 0 )
  {
    v13 = 3;
  }
  else
  {
    v13 = 0;
    if ( (a3 & 0x800) != 0 )
    {
      v13 = 2;
    }
  }
  if ( v13 >= (unsigned int)v7 )
  {
    return 0LL;
  }
  v14 = a3 & 0xFFFC89DB | 0x37604;
  if ( (v14 & 1) != 0 )
  {
    CurrentIrql = 17;
  }
  else
  {
    v14 |= 1u;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v10) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v10);
    }
  }
  HasValue = MiCacheAttributeHasValue(v8, v10, (unsigned int)v8);
  if ( HasValue )
  {
LABEL_11:
    if ( (_DWORD)v7 == 3 )
    {
LABEL_12:
      v3 &= ~0x8000u;
      goto LABEL_13;
    }
    while ( 1 )
    {
      do
      {
LABEL_13:
        v7 = (unsigned int)(v7 - 1);
        v17 = (v3 ^ ((_DWORD)v7 << 16)) & 0x30000 ^ v3;
        v18 = _InterlockedExchangeAdd((volatile signed __int32 *)(v38 + 1280 * v7), 1u);
        v14 &= ~8u;
        v19 = HIWORD(v17) & 3;
        v20 = v17 ^ (v18 % dword_140E2DD40[v19]);
        v3 = (unsigned __int8)(v17 ^ (v18 % dword_140E2DD40[v19])) ^ v17;
        if ( !(_DWORD)v7 || (_DWORD)v7 == 1 && !MiCacheAttributeHasValue(v16, v20, v16) )
        {
          v14 |= 8u;
        }
        Page = MiGetPage(a1, v3, v14);
        if ( Page != -1 )
        {
          v24 = 1;
          goto LABEL_32;
        }
        v16 = v41;
      }
      while ( (_DWORD)v7 != v13 );
      if ( v6 != 3 || (v3 & 0x8000) != 0 )
      {
        break;
      }
      LODWORD(v7) = v6;
      v3 = (v3 ^ (v5 << 16)) & 0x30000 ^ v3 | 0x8000;
    }
    if ( CurrentIrql < 2u )
    {
      v23 = 0LL;
      if ( KiIrqlFlags )
      {
        LOBYTE(v23) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v23);
      }
      __writecr8(CurrentIrql);
    }
    return 0LL;
  }
  if ( (_DWORD)v7 == 3 )
  {
    goto LABEL_12;
  }
  v41 = 1;
  v3 = v3 & 0xFFF3FFFF | 0x40000;
  Page = MiGetPage(a1, v3, v14 | 8);
  if ( Page == -1 )
  {
    v16 = 1LL;
    goto LABEL_11;
  }
  v24 = 0;
LABEL_32:
  v25 = 48 * Page - 0x220000000000LL;
  if ( (unsigned int)MiIsFreeZeroPfnCold(v25) && (HvlEnlightenments & 0x200000) != 0 )
  {
    MiChangePageHeatImmediate(v27, (unsigned int)v7, 1LL);
    MiSetFreeZeroPfnCold(v25, 0);
  }
  v28 = v25;
  if ( v24 )
  {
    v29 = (unsigned __int8)BYTE2(*(_DWORD *)(v25 + 32)) >> 6;
    if ( (_DWORD)v7 || v29 != 1 )
    {
      v30 = v29;
      if ( v29 != (_DWORD)v8 )
      {
        v30 = (unsigned int)v8;
      }
      if ( (_DWORD)v7 != 1 || HasValue )
      {
        goto LABEL_38;
      }
      if ( !MiCacheAttributeHasValue(v29, v30, v26) )
      {
        v30 = 1LL;
LABEL_38:
        if ( v29 != (_DWORD)v8 )
        {
          MiChangePageAttribute(v25, v30, 16LL);
        }
      }
    }
    v28 = v25 + 48 * (MiPageSizes[(unsigned int)(v7 + 1)] * (unsigned __int64)v39 % MiPageSizes[v7]);
    MiInsertDemotedPages(v38, v25, v28, v37);
    MiGetPfnPageSizeIndex(v28);
  }
  v31 = (volatile signed __int64 *)(v38 + ((unsigned int)v7 < 2 ? 15200LL : 15192LL));
  v32 = *v31;
  do
  {
    v33 = v32 - 1;
    v34 = (v32 - 1) ^ ((v32 - 1) ^ v32) & 0xFFFFFFFFFFFF0000uLL;
    if ( (_WORD)v32 == 1 )
    {
      v33 = (v34 ^ (v34 + 0x10000)) & 0xFFFFFFFFFFFF0000uLL;
      v34 ^= v33;
    }
    v35 = v32;
    v32 = _InterlockedCompareExchange64(v31, v34, v32);
  }
  while ( v35 != v32 );
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v33) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v33);
    }
    __writecr8(CurrentIrql);
  }
  if ( (unsigned __int8)BYTE2(*(_DWORD *)(v28 + 32)) >> 6 != (_DWORD)v8 )
  {
    MiChangePageAttribute(v28, (unsigned int)v8, CurrentIrql >= 2u ? 0x10 : 0);
  }
  return v28;
}
