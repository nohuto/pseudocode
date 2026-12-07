/*
 * XREFs of MiRepurposeStandbySlabPage
 * Callers:
 *     MiGetPageFromSlabAllocator
 * Callees:
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiDiscardTransitionPteEx
 *     MiLockLowestPrioritySecondaryStandbyPage
 *     MiReInitializeFreeSlabPfn
 *     MiUnlinkPageFromListEx
 *     MiUnlockPage
 */

__int64 __fastcall MiRepurposeStandbySlabPage(__int64 a1, unsigned __int8 a2)
{
  unsigned __int8 v3; // bp
  __int64 v4; // rbx
  unsigned int v5; // esi
  unsigned __int8 v6; // r15
  __int64 v7; // rbx
  unsigned __int8 CurrentIrql; // r12
  __int64 v9; // rdx
  unsigned int v11; // edx
  int *v12; // rcx
  char v13; // r8
  int v14; // r9d
  int *v15; // r10
  bool i; // zf
  int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // r14
  __int64 v20; // rbx
  bool v21; // zf
  bool v22; // al
  unsigned int v23; // ecx
  volatile signed __int32 *v24; // r8
  unsigned int v25; // eax
  int v26; // eax
  unsigned __int64 v27; // rax
  unsigned int v28; // r9d
  volatile signed __int32 *v29; // r8
  unsigned int v30; // eax
  int v31; // eax
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // [rsp+60h] [rbp+8h] BYREF
  int v34; // [rsp+68h] [rbp+10h]
  __int64 v35; // [rsp+70h] [rbp+18h]

  v3 = a2;
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL) + 57216LL * *(unsigned int *)(a1 + 132);
  if ( a2 == 0xFF )
  {
    v5 = *(_DWORD *)(a1 + 128);
    v3 = 0;
    if ( v5 != 8 )
    {
      v6 = 0;
      LOBYTE(v34) = 0;
      v7 = v4 + 56984;
      goto LABEL_4;
    }
    v5 = 0;
    v7 = *(_QWORD *)(v4 + 57008) + 314096LL;
    v6 = 64;
    LOBYTE(v34) = 64;
    v11 = *(_DWORD *)v7;
    if ( *(_DWORD *)v7 )
    {
      if ( v11 > 1 )
      {
        v12 = *(int **)(v7 + 8);
        v13 = v11 - 1;
        v14 = *v12;
        v15 = &v12[(unsigned __int64)(v11 - 1) >> 5];
        if ( v12 != v15 )
        {
          for ( i = v14 == 0; i; i = v17 == 0 )
          {
            v17 = *++v12;
            if ( v12 == v15 )
            {
              v21 = (v17 & (0xFFFFFFFF >> ~v13)) == 0;
              goto LABEL_23;
            }
          }
          goto LABEL_4;
        }
        v21 = (v14 & (0xFFFFFFFF >> (32 - v11))) == 0;
LABEL_23:
        v22 = v21;
        goto LABEL_24;
      }
      if ( v11 == 1 )
      {
        v22 = !_bittest(*(const signed __int32 **)(v7 + 8), 0);
LABEL_24:
        if ( v22 )
        {
          return -1LL;
        }
      }
    }
  }
  else
  {
    v6 = a2;
    v7 = *(_QWORD *)(v4 + 57008) + 314096LL;
    LOBYTE(v34) = a2;
    v5 = a2;
  }
LABEL_4:
  v33 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  v9 = 2LL;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  while ( v3 <= v6 )
  {
    if ( !_bittest64(*(const signed __int64 **)(v7 + 8), v5) )
    {
      goto LABEL_8;
    }
    v18 = *(_QWORD *)(a1 + 24);
    v35 = *(_QWORD *)(a1 + 72) + 704LL * v3;
    v19 = MiLockLowestPrioritySecondaryStandbyPage(v18, v35, &v33, 0LL);
    if ( v19 != -1 )
    {
      goto LABEL_20;
    }
    LOBYTE(v23) = 1;
    v24 = (volatile signed __int32 *)(*(_QWORD *)(v7 + 8) + 4 * ((unsigned __int64)v5 >> 5));
    if ( (unsigned __int64)(v5 & 0x1F) + 1 <= 0x20 )
    {
      v25 = ~(1 << (v5 & 0x1F));
LABEL_37:
      _InterlockedAnd(v24, v25);
      goto LABEL_38;
    }
    v26 = v5 & 0x1F;
    if ( (v5 & 0x1F) == 0 )
    {
      goto LABEL_36;
    }
    _InterlockedAnd(v24++, ~(((1 << (32 - v26)) - 1) << (v5 & 0x1F)));
    v23 = 1 - (32 - v26);
    if ( v23 >= 0x20 )
    {
      v27 = (unsigned __int64)v23 >> 5;
      do
      {
        *v24 = 0;
        v23 -= 32;
        ++v24;
        --v27;
      }
      while ( v27 );
    }
    if ( v23 )
    {
LABEL_36:
      v25 = -1 << v23;
      goto LABEL_37;
    }
LABEL_38:
    v19 = MiLockLowestPrioritySecondaryStandbyPage(*(_QWORD *)(a1 + 24), v35, &v33, 0LL);
    if ( v19 != -1 )
    {
      LOBYTE(v28) = 1;
      v29 = (volatile signed __int32 *)(*(_QWORD *)(v7 + 8) + 4 * ((unsigned __int64)v5 >> 5));
      if ( (unsigned __int64)(v5 & 0x1F) + 1 <= 0x20 )
      {
        v30 = 1 << (v5 & 0x1F);
        goto LABEL_47;
      }
      v31 = v5 & 0x1F;
      if ( (v5 & 0x1F) == 0 )
      {
        goto LABEL_46;
      }
      _InterlockedOr(v29, ((1 << (32 - v31)) - 1) << (v5 & 0x1F));
      v28 = 1 - (32 - v31);
      ++v29;
      if ( v28 >= 0x20 )
      {
        v32 = (unsigned __int64)v28 >> 5;
        do
        {
          *v29 = -1;
          v28 -= 32;
          ++v29;
          --v32;
        }
        while ( v32 );
      }
      if ( v28 )
      {
LABEL_46:
        v30 = (1 << v28) - 1;
LABEL_47:
        _InterlockedOr(v29, v30);
      }
LABEL_20:
      v20 = 48 * v19 - 0x220000000000LL;
      MiUnlinkPageFromListEx(v20, 1);
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v33 + 32));
      MiDiscardTransitionPteEx(v20, 2048LL);
      v34 = *(_DWORD *)(v20 + 32);
      BYTE2(v34) = BYTE2(v34) & 0xF8 | 1;
      *(_DWORD *)(v20 + 32) = v34;
      MiReInitializeFreeSlabPfn((_QWORD *)v20, a1);
      MiUnlockPage(v20, CurrentIrql);
      return v19;
    }
LABEL_8:
    v6 = v34;
    ++v3;
    ++v5;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v9) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
  }
  __writecr8(CurrentIrql);
  return -1LL;
}
