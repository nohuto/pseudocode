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
  _KPROCESS *v5; // rbp
  unsigned __int64 v6; // r14
  __int64 v7; // rdx
  unsigned __int64 v8; // rsi
  int v9; // r15d
  int v10; // edi
  char v11; // r12
  unsigned __int64 NextPageTable; // rax
  __int64 ProtoPteAddress; // rax
  volatile unsigned __int64 PrototypePteVadLookup; // rbx
  unsigned __int64 v15; // r13
  __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  __int64 v21; // rsi
  int v22; // ebx
  __int64 v23; // rax
  int v24; // ebx
  __int64 v25; // rax
  BOOL v26; // [rsp+30h] [rbp-88h]
  int v27; // [rsp+34h] [rbp-84h]
  int v28; // [rsp+38h] [rbp-80h] BYREF
  __int64 v29; // [rsp+40h] [rbp-78h]
  __int128 v30; // [rsp+48h] [rbp-70h] BYREF
  __int64 v31[12]; // [rsp+58h] [rbp-60h] BYREF
  int v34; // [rsp+D0h] [rbp+18h]
  int v35; // [rsp+D8h] [rbp+20h]

  *(_QWORD *)&v30 = 0LL;
  v28 = 0;
  v3 = a2;
  *((_QWORD *)&v30 + 1) = KeGetCurrentThread();
  v4 = *(_QWORD *)(*((_QWORD *)&v30 + 1) + 184LL);
  v29 = v4;
  v5 = (_KPROCESS *)(v4 + 1024);
  v26 = MiVadPureReserve(a2);
  v6 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v31[0] = *(_QWORD *)(v7 + 72);
  v8 = 0LL;
  v35 = 0;
  v34 = 0;
  v27 = 0;
  v9 = MiChargeFullProcessCommitment(v4, 1uLL);
  v10 = (*(_DWORD *)(v3 + 48) >> 12) & 0x7F;
  v11 = MiLockWorkingSetShared((_KPROCESS *)(v4 + 1024));
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v26 )
      {
        NextPageTable = MiGetNextPageTable(v6, v6, v11, 0, &v28);
        if ( NextPageTable )
        {
          v8 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        if ( v6 != NextPageTable )
        {
          if ( v8 )
          {
            MiUnlockPageTable((__int64)v5, v8);
          }
          MiUnlockWorkingSetShared((__int64)v5, v11);
          if ( v9 < 0 )
          {
            return (unsigned int)v9;
          }
          v21 = *((_QWORD *)&v30 + 1);
          v27 = 1;
          LOCK_PAGE_TABLE_COMMITMENT(*((__int64 *)&v30 + 1), v4);
          v22 = MiCommitPageTablesForVad(v3, a1, a1);
          if ( v22 < 0 )
          {
            UNLOCK_PAGE_TABLE_COMMITMENT(v21, v4);
            MiReturnFullProcessCommitment(v4, 1uLL);
            return (unsigned int)v22;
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
      ProtoPteAddress = MiGetProtoPteAddress(v3, a1 >> 12, 8, v31);
      PrototypePteVadLookup = *(_QWORD *)v6;
      v15 = ProtoPteAddress;
      if ( !*(_QWORD *)v6 )
      {
        if ( v9 < 0 )
        {
          goto LABEL_18;
        }
        MiIncreaseUsedPtes(0xFFFFF68000000000uLL, ((v6 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL, 1u, 0);
        if ( v26 )
        {
          if ( !v15 )
          {
            goto LABEL_25;
          }
          v23 = *(_QWORD *)(((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
          if ( (v23 & 1) == 0 && (v23 & 0x3E0) == 0 )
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
      v16 = 48 * ((PrototypePteVadLookup >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      if ( *(__int64 *)(v16 + 40) >= 0 || (*(_QWORD *)(v16 + 8) | 0x8000000000000000uLL) != v15 )
      {
        goto LABEL_9;
      }
      if ( v9 < 0 )
      {
        goto LABEL_18;
      }
      v24 = MiCopyOnWrite(a1, (volatile signed __int64 *)v6, 0xFFFFFFFFFFFFFFFFuLL, 0, &v30);
      if ( v24 >= 0 )
      {
        goto LABEL_26;
      }
      if ( v8 )
      {
        MiUnlockPageTable((__int64)v5, v8);
        v8 = 0LL;
      }
      MiUnlockWorkingSetShared((__int64)v5, v11);
      MiCopyOnWriteCheckConditions((__int64)v5, v24, v30);
      MiLockWorkingSetShared(v5);
      v4 = v29;
LABEL_45:
      v3 = a2;
    }
    if ( (PrototypePteVadLookup & 0x400) == 0 )
    {
      goto LABEL_9;
    }
    if ( !MiIsPrototypePteVadLookup(PrototypePteVadLookup) )
    {
      v25 = PrototypePteVadLookup;
      if ( qword_140E2DD00 && (PrototypePteVadLookup & 0x10) == 0 )
      {
        v25 = PrototypePteVadLookup & ~qword_140E2DD00;
      }
      if ( v25 >> 16 != v15 )
      {
        goto LABEL_9;
      }
    }
    if ( (int)MiMakeProtoLeafValid(v6, 24LL, v11) < 0 && PrototypePteVadLookup == *(_QWORD *)v6 )
    {
      break;
    }
    v4 = v29;
    v3 = a2;
    if ( v8 )
    {
      MiUnlockPageTable((__int64)v5, v8);
      v8 = 0LL;
      goto LABEL_45;
    }
  }
  if ( v9 < 0 )
  {
LABEL_18:
    if ( v8 )
    {
      MiUnlockPageTable((__int64)v5, v8);
    }
    MiUnlockWorkingSetShared((__int64)v5, v11);
    return (unsigned int)v9;
  }
LABEL_25:
  v35 = 1;
LABEL_26:
  v34 = 1;
  v19 = *(unsigned int *)(a2 + 52);
  v20 = (v19 | ((unsigned __int64)*(unsigned __int8 *)(a2 + 34) << 32)) + 1;
  *(_DWORD *)(a2 + 52) = v19 + 1;
  *(_BYTE *)(a2 + 34) = BYTE4(v20);
  if ( v35 )
  {
    *(_QWORD *)v6 = MiMakeDemandZeroPte(1);
  }
LABEL_9:
  if ( v8 )
  {
    MiUnlockPageTable((__int64)v5, v8);
  }
  MiUnlockWorkingSetShared((__int64)v5, v11);
  v17 = v29;
  if ( v27 )
  {
    UNLOCK_PAGE_TABLE_COMMITMENT(*((__int64 *)&v30 + 1), v29);
  }
  if ( !v34 && v9 >= 0 )
  {
    MiReturnFullProcessCommitment(v17, 1uLL);
  }
  return 0LL;
}
