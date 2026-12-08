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
  int v10; // edx
  __int64 v11; // r10
  __int64 v12; // r11
  unsigned int v13; // r15d
  unsigned int v14; // ebx
  unsigned __int8 CurrentIrql; // bp
  int v16; // r8d
  __int64 Page; // r9
  __int64 v19; // rdx
  int v20; // r14d
  __int64 v21; // rbx
  __int64 v22; // r9
  unsigned __int64 v23; // rdi
  unsigned int v24; // ecx
  __int64 v25; // rdx
  volatile signed __int64 *v26; // r8
  signed __int64 v27; // rax
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rcx
  signed __int64 v30; // rtt
  BOOL HasValue; // [rsp+20h] [rbp-58h]
  unsigned int v32; // [rsp+24h] [rbp-54h]
  __int64 v33; // [rsp+28h] [rbp-50h]
  unsigned __int8 v34; // [rsp+30h] [rbp-48h]
  int v36; // [rsp+90h] [rbp+18h]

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
  v32 = BYTE2(a2) & 3;
  v34 = a2;
  v8 = (a2 >> 18) & 3;
  v36 = (a2 >> 18) & 3;
  v33 = *(_QWORD *)(a1 + 16) + 57216LL * ((a2 >> 9) & 0x3F);
  v9 = MiPreemptivePageDemoteAmount(v33, a2);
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
  HasValue = MiCacheAttributeHasValue(v8);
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
        v14 &= ~8u;
        v3 ^= (unsigned __int8)(v3 ^ (_InterlockedExchangeAdd((volatile signed __int32 *)(v33 + 1280 * v7), 1u)
                                    % (unsigned int)dword_140E2DD40[(((v3 ^ ((_DWORD)v7 << 16)) & 0x30000 ^ v3) >> 16) & 3])) ^ (v3 ^ ((_DWORD)v7 << 16)) & 0x30000;
        if ( !(_DWORD)v7 || (_DWORD)v7 == 1 && !MiCacheAttributeHasValue(v16) )
        {
          v14 |= 8u;
        }
        Page = MiGetPage(a1, v3, v14);
        if ( Page != -1 )
        {
          v20 = 1;
          goto LABEL_32;
        }
        v16 = v36;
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
      v19 = 0LL;
      if ( KiIrqlFlags )
      {
        LOBYTE(v19) = CurrentIrql;
        KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
      }
      __writecr8(CurrentIrql);
    }
    return 0LL;
  }
  if ( (_DWORD)v7 == 3 )
  {
    goto LABEL_12;
  }
  v36 = 1;
  v3 = v3 & 0xFFF3FFFF | 0x40000;
  Page = MiGetPage(a1, v3, v14 | 8);
  if ( Page == -1 )
  {
    v16 = 1;
    goto LABEL_11;
  }
  v20 = 0;
LABEL_32:
  v21 = 48 * Page - 0x220000000000LL;
  if ( (unsigned int)MiIsFreeZeroPfnCold(v21) && (HvlEnlightenments & 0x200000) != 0 )
  {
    MiChangePageHeatImmediate(v22, (unsigned int)v7, 1LL);
    MiSetFreeZeroPfnCold(v21, 0);
  }
  v23 = v21;
  if ( v20 )
  {
    v24 = (unsigned __int8)BYTE2(*(_DWORD *)(v21 + 32)) >> 6;
    if ( (_DWORD)v7 || v24 != 1 )
    {
      v25 = v24;
      if ( v24 != (_DWORD)v8 )
      {
        v25 = (unsigned int)v8;
      }
      if ( (_DWORD)v7 != 1 || HasValue )
      {
        goto LABEL_38;
      }
      if ( !MiCacheAttributeHasValue(v24) )
      {
        v25 = 1LL;
LABEL_38:
        if ( v24 != (_DWORD)v8 )
        {
          MiChangePageAttribute(v21, v25, 16LL);
        }
      }
    }
    v23 = v21 + 48 * (MiPageSizes[(unsigned int)(v7 + 1)] * (unsigned __int64)v34 % MiPageSizes[v7]);
    MiInsertDemotedPages(v33, v21, v23, v32);
    MiGetPfnPageSizeIndex(v23);
  }
  v26 = (volatile signed __int64 *)(v33 + ((unsigned int)v7 < 2 ? 15200LL : 15192LL));
  v27 = *v26;
  do
  {
    v28 = v27 - 1;
    v29 = (v27 - 1) ^ ((v27 - 1) ^ v27) & 0xFFFFFFFFFFFF0000uLL;
    if ( (_WORD)v27 == 1 )
    {
      v28 = (v29 ^ (v29 + 0x10000)) & 0xFFFFFFFFFFFF0000uLL;
      v29 ^= v28;
    }
    v30 = v27;
    v27 = _InterlockedCompareExchange64(v26, v29, v27);
  }
  while ( v30 != v27 );
  if ( CurrentIrql < 2u )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v28) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v28);
    }
    __writecr8(CurrentIrql);
  }
  if ( (unsigned __int8)BYTE2(*(_DWORD *)(v23 + 32)) >> 6 != (_DWORD)v8 )
  {
    MiChangePageAttribute(v23, (unsigned int)v8, CurrentIrql >= 2u ? 0x10 : 0);
  }
  return v23;
}
