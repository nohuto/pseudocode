/*
 * XREFs of MiSplitPrivatePage
 * Callers:
 *     MiCopyToCfgBitMap
 * Callees:
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MiChargeFullProcessCommitment
 *     MiCommitPageTablesForVad
 *     MiCopyOnWrite
 *     MiCopyOnWriteCheckConditions
 *     MiGetNextPageTable
 *     MiGetProtoPteAddress
 *     MiIncreaseUsedPtes
 *     MiIsPrototypePteVadLookup
 *     MiLockWorkingSetShared
 *     MiMakeDemandZeroPte
 *     MiMakeProtoLeafValid
 *     MiMakePrototypePteVadLookup
 *     MiMakeSystemAddressValid
 *     MiReturnFullProcessCommitment
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiVadPureReserve
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 */

__int64 __fastcall MiSplitPrivatePage(unsigned __int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 v4; // r13
  __int64 v5; // rbp
  unsigned __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  int v9; // r15d
  int v10; // edi
  char v11; // r12
  unsigned __int64 NextPageTable; // rax
  __int64 v13; // rdx
  __int64 ProtoPteAddress; // rax
  unsigned __int64 v15; // rdx
  volatile unsigned __int64 PrototypePteVadLookup; // rbx
  unsigned __int64 v17; // r13
  __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  __int64 v21; // rcx
  unsigned __int64 v22; // rdx
  __int64 v23; // rsi
  int v24; // ebx
  __int64 v25; // rax
  __int64 v26; // rdx
  int v27; // ebx
  __int64 v28; // rax
  BOOL v29; // [rsp+30h] [rbp-88h]
  int v30; // [rsp+34h] [rbp-84h]
  int v31; // [rsp+38h] [rbp-80h] BYREF
  __int64 v32; // [rsp+40h] [rbp-78h]
  __int128 v33; // [rsp+48h] [rbp-70h] BYREF
  __int64 v34[12]; // [rsp+58h] [rbp-60h] BYREF
  int v37; // [rsp+D0h] [rbp+18h]
  int v38; // [rsp+D8h] [rbp+20h]

  *(_QWORD *)&v33 = 0LL;
  v31 = 0;
  v3 = a2;
  *((_QWORD *)&v33 + 1) = KeGetCurrentThread();
  v4 = *(_QWORD *)(*((_QWORD *)&v33 + 1) + 184LL);
  v32 = v4;
  v5 = v4 + 1024;
  v29 = MiVadPureReserve(a2);
  v6 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v34[0] = *(_QWORD *)(v7 + 72);
  v8 = 0LL;
  v38 = 0;
  v37 = 0;
  v30 = 0;
  v9 = MiChargeFullProcessCommitment(v4, 1uLL);
  v10 = (*(_DWORD *)(v3 + 48) >> 12) & 0x7F;
  v11 = MiLockWorkingSetShared(v4 + 1024);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v29 )
      {
        NextPageTable = MiGetNextPageTable(v6, v6, v11, 0, &v31);
        if ( NextPageTable )
        {
          v8 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        if ( v6 != NextPageTable )
        {
          if ( v8 )
          {
            MiUnlockPageTable(v5, v8);
          }
          LOBYTE(v13) = v11;
          MiUnlockWorkingSetShared(v5, v13);
          if ( v9 < 0 )
          {
            return (unsigned int)v9;
          }
          v23 = *((_QWORD *)&v33 + 1);
          v30 = 1;
          LOCK_PAGE_TABLE_COMMITMENT(*((__int64 *)&v33 + 1), v4);
          v24 = MiCommitPageTablesForVad(v3, a1, a1);
          if ( v24 < 0 )
          {
            UNLOCK_PAGE_TABLE_COMMITMENT(v23, v4);
            MiReturnFullProcessCommitment(v4, 1uLL);
            return (unsigned int)v24;
          }
          v8 = ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v11 = MiLockWorkingSetShared(v5);
          MiMakeSystemAddressValid(v6, v10, v11, 0);
          v3 = a2;
        }
      }
      else
      {
        MiMakeSystemAddressValid(v6, v10, v11, 0);
      }
      ProtoPteAddress = MiGetProtoPteAddress(v3, a1 >> 12, 8, v34);
      PrototypePteVadLookup = *(_QWORD *)v6;
      v17 = ProtoPteAddress;
      if ( !*(_QWORD *)v6 )
      {
        if ( v9 < 0 )
        {
          goto LABEL_18;
        }
        MiIncreaseUsedPtes(0xFFFFF68000000000uLL, ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 0);
        if ( v29 )
        {
          if ( !v17 )
          {
            goto LABEL_25;
          }
          v25 = *(_QWORD *)(((v17 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
          if ( (v25 & 1) == 0 && (v25 & 0x3E0) == 0 )
          {
            goto LABEL_25;
          }
        }
        PrototypePteVadLookup = MiMakePrototypePteVadLookup(1);
        *(_QWORD *)v6 = PrototypePteVadLookup;
      }
      if ( (PrototypePteVadLookup & 1) == 0 )
      {
        break;
      }
      v18 = 48 * ((PrototypePteVadLookup >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      if ( *(__int64 *)(v18 + 40) >= 0 || (*(_QWORD *)(v18 + 8) | 0x8000000000000000uLL) != v17 )
      {
        goto LABEL_9;
      }
      if ( v9 < 0 )
      {
        goto LABEL_18;
      }
      v27 = MiCopyOnWrite(a1, (volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL, 0, &v33);
      if ( v27 >= 0 )
      {
        goto LABEL_26;
      }
      if ( v8 )
      {
        MiUnlockPageTable(v5, v8);
        v8 = 0LL;
      }
      LOBYTE(v26) = v11;
      MiUnlockWorkingSetShared(v5, v26);
      MiCopyOnWriteCheckConditions(v5, v27, v33);
      MiLockWorkingSetShared(v5);
      v4 = v32;
LABEL_45:
      v3 = a2;
    }
    if ( (PrototypePteVadLookup & 0x400) == 0 )
    {
      goto LABEL_9;
    }
    if ( !MiIsPrototypePteVadLookup(PrototypePteVadLookup) )
    {
      v28 = PrototypePteVadLookup;
      if ( qword_140E2DE00 && (PrototypePteVadLookup & 0x10) == 0 )
      {
        v28 = PrototypePteVadLookup & ~qword_140E2DE00;
      }
      if ( v28 >> 16 != v17 )
      {
        goto LABEL_9;
      }
    }
    if ( (int)MiMakeProtoLeafValid(v6, 24LL, v11) < 0 && PrototypePteVadLookup == *(_QWORD *)v6 )
    {
      break;
    }
    v4 = v32;
    v3 = a2;
    if ( v8 )
    {
      MiUnlockPageTable(v5, v8);
      v8 = 0LL;
      goto LABEL_45;
    }
  }
  if ( v9 < 0 )
  {
LABEL_18:
    if ( v8 )
    {
      MiUnlockPageTable(v5, v8);
    }
    LOBYTE(v15) = v11;
    MiUnlockWorkingSetShared(v5, v15);
    return (unsigned int)v9;
  }
LABEL_25:
  v38 = 1;
LABEL_26:
  v37 = 1;
  v21 = *(unsigned int *)(a2 + 52);
  v22 = (v21 | ((unsigned __int64)*(unsigned __int8 *)(a2 + 34) << 32)) + 1;
  *(_DWORD *)(a2 + 52) = v21 + 1;
  v15 = HIDWORD(v22);
  *(_BYTE *)(a2 + 34) = v15;
  if ( v38 )
  {
    *(_QWORD *)v6 = MiMakeDemandZeroPte(1);
  }
LABEL_9:
  if ( v8 )
  {
    MiUnlockPageTable(v5, v8);
  }
  LOBYTE(v15) = v11;
  MiUnlockWorkingSetShared(v5, v15);
  v19 = v32;
  if ( v30 )
  {
    UNLOCK_PAGE_TABLE_COMMITMENT(*((__int64 *)&v33 + 1), v32);
  }
  if ( !v37 && v9 >= 0 )
  {
    MiReturnFullProcessCommitment(v19, 1uLL);
  }
  return 0LL;
}
