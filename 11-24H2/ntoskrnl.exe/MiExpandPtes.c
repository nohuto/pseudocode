/*
 * XREFs of MiExpandPtes
 * Callers:
 *     MiReservePtes
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     MiMakeZeroedPageTables
 *     MiObtainSystemVa
 *     MiReleaseSpinLockExclusive
 *     MiReturnSystemVa
 *     MiSplitBitmapPages
 */

__int64 __fastcall MiExpandPtes(__int64 a1, unsigned __int64 a2)
{
  unsigned int v4; // ebp
  int v5; // r13d
  int v6; // r12d
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rsi
  int v9; // eax
  unsigned __int64 v10; // rax
  __int64 v11; // rbx
  unsigned __int64 v12; // rax
  unsigned __int64 v14; // r12
  unsigned __int64 v15; // rsi
  unsigned __int64 v16; // r9
  unsigned __int64 v17; // rax
  char v18; // r10
  volatile signed __int32 *v19; // r8
  unsigned __int64 v20; // rcx
  LONG *v21; // rcx
  unsigned __int64 v22; // r12
  __int64 v23; // [rsp+20h] [rbp-68h]
  int v24; // [rsp+20h] [rbp-68h]
  int v25; // [rsp+28h] [rbp-60h]
  unsigned __int64 v26; // [rsp+30h] [rbp-58h]
  unsigned __int64 v27; // [rsp+38h] [rbp-50h]
  unsigned __int8 CurrentIrql; // [rsp+40h] [rbp-48h]
  unsigned __int64 v29; // [rsp+48h] [rbp-40h]
  KIRQL v30; // [rsp+98h] [rbp+10h]
  __int64 v31; // [rsp+98h] [rbp+10h]
  KIRQL v32; // [rsp+A0h] [rbp+18h]
  int v33; // [rsp+A8h] [rbp+20h]

  if ( a2 + 511 < a2 )
  {
    return 0LL;
  }
  v4 = *(_DWORD *)(a1 + 44);
  v5 = v4;
  v6 = 0;
  v33 = 0;
  v7 = (*(_DWORD *)(a1 + 40) & 1) != 0 ? 16LL : 1LL;
  if ( a2 >= 0x200 )
  {
    if ( (__int64 *)a1 == &qword_140E376E8 )
    {
      v5 = 12;
    }
    else
    {
      if ( v4 != 6 )
      {
        goto LABEL_3;
      }
      v5 = 10;
    }
    v6 = 1;
    v33 = 1;
  }
LABEL_3:
  v8 = (a2 + 511) & 0xFFFFFFFFFFFFFE00uLL;
  v29 = v8 / v7;
  CurrentIrql = KeGetCurrentIrql();
  v9 = 4112;
  if ( CurrentIrql != 2 )
  {
    v9 = 16;
  }
  v25 = v9;
  v10 = MiObtainSystemVa(v8 >> 9, v5);
  v27 = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  v11 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v32 = 17;
  v12 = (v11 - *(_QWORD *)(a1 + 32)) >> 3;
  v26 = v12;
  if ( !v6 )
  {
    v14 = v12 / v7;
    v23 = *(_QWORD *)(a1 + 8) + ((v12 / v7) >> 3);
    if ( CurrentIrql == 2 )
    {
      v30 = 17;
      ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 52));
    }
    else
    {
      v30 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 52));
    }
    v24 = MiSplitBitmapPages(v4, v23, v29 + (v14 & 7), 1LL);
    if ( v24 )
    {
      if ( (v8 + v26) / v7 > *(_QWORD *)a1 )
      {
        *(_QWORD *)a1 = (v8 + v26) / v7;
      }
      if ( (v14 & 0x3F) != 0 )
      {
        v14 &= 0xFFFFFFFFFFFFFFC0uLL;
      }
      if ( v14 < *(_QWORD *)(a1 + 72) || (*(_DWORD *)(a1 + 40) & 2) == 0 )
      {
        *(_QWORD *)(a1 + 72) = v14;
        *(_DWORD *)(a1 + 40) |= 2u;
      }
    }
    MiReleaseSpinLockExclusive((_DWORD *)(a1 + 52), v30);
    if ( !v24 )
    {
      goto LABEL_34;
    }
    v6 = v33;
  }
  if ( !(unsigned int)MiMakeZeroedPageTables(v11, v11 + 8 * (v8 - 1), v25, v4) )
  {
    if ( v6 )
    {
      v4 = v5;
    }
LABEL_34:
    MiReturnSystemVa(v27, (__int64)((v8 << 28) + (v11 << 25)) >> 16, v4);
    return 0LL;
  }
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 56), v8);
  if ( (*(_DWORD *)(a1 + 40) & 4) != 0 )
  {
    v21 = (LONG *)(a1 + 52);
    v22 = 2 * (v26 / v7);
    v31 = *(_QWORD *)(a1 + 24) + (v22 >> 3);
    if ( CurrentIrql == 2 )
    {
      ExAcquireSpinLockExclusiveAtDpcLevel(v21);
    }
    else
    {
      v32 = ExAcquireSpinLockExclusive(v21);
    }
    if ( !(unsigned int)MiSplitBitmapPages(v4, v31, (v22 & 7) + 2 * v29, 1LL) )
    {
      *(_DWORD *)(a1 + 40) &= ~4u;
    }
    MiReleaseSpinLockExclusive((_DWORD *)(a1 + 52), v32);
  }
  if ( !v33 && a2 != v8 )
  {
    v15 = v8 - a2;
    _InterlockedAdd64((volatile signed __int64 *)(a1 + 88), v15);
    v16 = v15 / v7;
    v17 = (a2 + v26) / v7;
    v18 = v17 & 0x1F;
    v19 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 8) + 4 * (v17 >> 5));
    if ( (v17 & 0x1F) + v15 / v7 > 0x20 )
    {
      if ( (v17 & 0x1F) != 0 )
      {
        _InterlockedAnd(v19, ~(((1 << (32 - (v17 & 0x1F))) - 1) << v18));
        v16 -= 32 - (unsigned int)(v17 & 0x1F);
        ++v19;
      }
      if ( v16 >= 0x20 )
      {
        v20 = v16 >> 5;
        v16 += -32LL * (v16 >> 5);
        do
        {
          *v19++ = 0;
          --v20;
        }
        while ( v20 );
      }
      if ( v16 )
      {
        _InterlockedAnd(v19, -1 << v16);
      }
    }
    else if ( v16 == 32 )
    {
      *v19 = 0;
    }
    else
    {
      _InterlockedAnd(v19, ~(((1 << v16) - 1) << v18));
    }
  }
  return v11;
}
