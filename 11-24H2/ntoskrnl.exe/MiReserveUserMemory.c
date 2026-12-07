/*
 * XREFs of MiReserveUserMemory
 * Callers:
 *     MiAllocateVirtualMemory
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     LOCK_ADDRESS_SPACE
 *     MiAddSecureEntry
 *     MiAdvanceVadHint
 *     MiAllocatePool
 *     MiArbitraryCodeBlocked
 *     MiCommitVadMetadataBits
 *     MiCreateLargePageVad
 *     MiCreatePlaceholderStorage
 *     MiCreateRotateView
 *     MiCreateUserPhysicalView
 *     MiCreateWriteWatchView
 *     MiDecrementVadsBeingDeleted
 *     MiDeleteVad
 *     MiFindPlaceholderVadToReplace
 *     MiFinishPlaceholderVadReplacement
 *     MiGetProcessPartition
 *     MiInsertVad
 *     MiInsertVadCharges
 *     MiIsVaRangeAvailable
 *     MiLockVad
 *     MiLogReserveVaFailed
 *     MiMapUserLargePages
 *     MiPreparePlaceholderVadReplacement
 *     MiReferenceVad
 *     MiReleaseVadEventBlocks
 *     MiSecureVad
 *     MiSelectUserAddress
 *     MiSetVadDeleted
 *     MiStoreGraphicsProtectionInVad
 *     MiUnlockAndDereferenceNestedVad
 *     MiUnlockAndDereferenceVad
 *     MiUnlockVad
 *     MiUpdateVadStartVpn
 *     SeSinglePrivilegeCheck
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 */

__int64 __fastcall MiReserveUserMemory(__int64 a1, __int64 *a2, int a3, unsigned __int64 *a4, _WORD *a5)
{
  int v5; // r12d
  ULONG_PTR PlaceholderVadToReplace; // r13
  int v9; // r15d
  bool v10; // zf
  __int64 v11; // rdi
  _QWORD *Pool; // rax
  ULONG_PTR v13; // r14
  int v14; // ecx
  int v15; // eax
  int v16; // edx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // edx
  int v20; // eax
  __int64 v21; // rcx
  _WORD *ProcessPartition; // rax
  int v23; // r8d
  _WORD *v24; // r9
  int v25; // eax
  unsigned int v26; // ebx
  unsigned int v27; // ecx
  unsigned __int64 v28; // r15
  __int64 v29; // rdx
  __int64 v30; // r10
  int v31; // eax
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  int v34; // edi
  unsigned __int64 v35; // r12
  __int64 v36; // rcx
  unsigned __int64 v37; // r12
  struct _KTHREAD *v38; // rbx
  int v39; // eax
  __int64 result; // rax
  struct _KTHREAD *v41; // r15
  int v42; // ecx
  int v43; // edx
  int v44; // r8d
  int v45; // r9d
  signed int v46; // eax
  unsigned __int64 v47; // rdx
  signed int v48; // ebx
  __int64 *v49; // rax
  __int64 *v50; // rdi
  int v51; // edx
  unsigned int v52; // eax
  __int64 v53; // rax
  __int64 *v54; // r15
  int v55; // ecx
  __int64 v56; // rax
  int LargePageVad; // [rsp+50h] [rbp-30h] BYREF
  struct _KTHREAD *CurrentThread; // [rsp+58h] [rbp-28h]
  __int64 v59; // [rsp+60h] [rbp-20h] BYREF
  __int64 v60; // [rsp+68h] [rbp-18h]
  _QWORD *v61; // [rsp+70h] [rbp-10h] BYREF
  unsigned __int64 v62; // [rsp+78h] [rbp-8h]
  __int64 *v63; // [rsp+C8h] [rbp+48h] BYREF
  int v64; // [rsp+D0h] [rbp+50h]
  unsigned __int64 *v65; // [rsp+D8h] [rbp+58h]

  v65 = a4;
  v64 = a3;
  v63 = a2;
  v5 = 0;
  LargePageVad = 0;
  PlaceholderVadToReplace = 0LL;
  if ( a2 == (__int64 *)1 )
  {
    return 3221225485LL;
  }
  v9 = 8;
  v10 = *(_QWORD *)(a1 + 8) - *(_QWORD *)a1 + 1LL == *(_QWORD *)(a1 + 24);
  v60 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 1040LL) + 768LL;
  if ( !v10 )
  {
    v9 = 0;
  }
  if ( (*(_DWORD *)(a1 + 44) & 0x88) != 0 )
  {
    return 3221225541LL;
  }
  if ( (*(_DWORD *)(a1 + 64) & 0x20000000) != 0 && (MiFlags & 0x80000) == 0
    || (a3 & 2) == 0
    || (result = MiArbitraryCodeBlocked(*(_QWORD *)(a1 + 96)), LargePageVad = result, (int)result >= 0) )
  {
    v11 = (*(_QWORD *)(a1 + 24) >> 12) + ((*(_QWORD *)(a1 + 24) & 0xFFFLL) != 0);
    v59 = v11;
    Pool = MiAllocatePool(0x40uLL, 0x40uLL, 1399087446);
    v13 = (ULONG_PTR)Pool;
    if ( !Pool )
    {
      return 3221225626LL;
    }
    v14 = *(_DWORD *)(a1 + 52);
    Pool[2] = -2LL;
    *Pool = -2LL;
    Pool[1] = -2LL;
    v15 = *((_DWORD *)Pool + 12);
    *(_QWORD *)(v13 + 40) = 0LL;
    v16 = v15 ^ (v15 ^ (v14 << 12)) & 0x7F000;
    *(_DWORD *)(v13 + 48) = v16;
    if ( v14 )
    {
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 1040LL) + 1060LL) = 1;
      v16 = *(_DWORD *)(v13 + 48);
    }
    if ( (*(_DWORD *)(a1 + 40) & 0x1000) != 0 )
    {
      v17 = v11;
      v16 |= 0x2000000u;
    }
    else
    {
      v17 = 0LL;
    }
    v18 = v16 ^ ((unsigned __int16)v16 ^ (unsigned __int16)((_WORD)a3 << 7)) & 0xF80;
    v19 = *(_DWORD *)(a1 + 64);
    v20 = v18 | 0x200000;
    *(_DWORD *)(v13 + 48) = v20;
    if ( (v19 & 0x40000000) != 0 )
    {
      *(_DWORD *)(v13 + 48) = v20 | 0x10000000;
    }
    if ( (v19 & 1) != 0 )
    {
      v17 = 0x7FFFFFFFELL;
    }
    else if ( (v19 & 0x8000000) != 0 )
    {
      v17 = 0x7FFFFFFFDLL;
    }
    *(_DWORD *)(v13 + 52) = v17;
    *(_BYTE *)(v13 + 34) = BYTE4(v17);
    v21 = *(_QWORD *)(a1 + 88);
    CurrentThread = KeGetCurrentThread();
    ProcessPartition = (_WORD *)MiGetProcessPartition(v21);
    v24 = a5;
    *a5 = *ProcessPartition;
    v25 = v23 & 0x20400000;
    if ( (v23 & 0x20400000) == 0x20000000 )
    {
      v26 = v9 | 0x10;
      v5 = (*(_DWORD *)(a1 + 112) >> 4) & 1 | 2;
      goto LABEL_21;
    }
    if ( v25 == 541065216 )
    {
      v5 = 1;
      v26 = v9;
      if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
      {
        v26 = v9 | 0x10;
      }
LABEL_21:
      if ( v26 >= 0x10 )
      {
        v53 = *(_QWORD *)(a1 + 112);
        if ( (v53 & 4) != 0 )
        {
          if ( (v53 & 0x1A) == 0
            || ((v54 = v63) == 0LL ? (v56 = MiGetProcessPartition(*(_QWORD *)(a1 + 88))) : (v56 = *v63),
                (*(_DWORD *)(v56 + 4) & 0x20) == 0) )
          {
            v34 = -1073741811;
            goto LABEL_51;
          }
          if ( !SeSinglePrivilegeCheck(SeTcbPrivilege, *(_BYTE *)(a1 + 57)) )
          {
            v34 = -1073741727;
            goto LABEL_51;
          }
          *(_DWORD *)(v13 + 48) |= 0x1000000u;
        }
        else
        {
          v54 = v63;
        }
        LargePageVad = MiCreateLargePageVad(*(_QWORD *)(a1 + 88), v13, v54, 0LL);
        v34 = LargePageVad;
        if ( LargePageVad < 0 )
        {
LABEL_51:
          v41 = CurrentThread;
LABEL_52:
          if ( (v26 & 2) != 0 )
          {
            UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v41, *(_QWORD *)(a1 + 88));
          }
          MiReleaseVadEventBlocks(v13, 0);
          ExFreePoolWithTag((PVOID)v13, 0);
          return (unsigned int)v34;
        }
        if ( v54 )
        {
          *a5 = *(_WORD *)*v54;
        }
        v11 = v59;
        if ( (*(_BYTE *)(a1 + 112) & 0x1A) != 0 )
        {
          *(_DWORD *)(v13 + 48) |= 0x800000u;
        }
      }
      v27 = (v5 << 19) | *(_DWORD *)(v13 + 48) & 0xFFE7FFFF;
      v10 = (*(_DWORD *)(a1 + 40) & 0x200000) == 0;
      *(_DWORD *)(v13 + 48) = v27;
      if ( !v10 )
      {
        LargePageVad = MiCreateWriteWatchView(*(_QWORD *)(a1 + 88), v13, v11);
        v34 = LargePageVad;
        if ( LargePageVad < 0 )
        {
          goto LABEL_51;
        }
        v27 = *(_DWORD *)(v13 + 48) | 0x400000;
        *(_DWORD *)(v13 + 48) = v27;
      }
      if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
      {
        if ( (*(_DWORD *)(a1 + 40) & 0x20400000) != 0x400000 && (v27 & 0xA00000) != 0xA00000 )
        {
          v34 = -1073741637;
          goto LABEL_51;
        }
        if ( *(_DWORD *)(a1 + 48) )
        {
LABEL_25:
          v28 = 0LL;
          v59 = 0LL;
          if ( _bittest((const signed __int32 *)(a1 + 64), 0x1Au) )
          {
            LargePageVad = MiCreatePlaceholderStorage(v13);
            v34 = LargePageVad;
            if ( LargePageVad < 0 )
            {
              goto LABEL_50;
            }
            LOBYTE(v26) = v26 | 4;
          }
          v29 = *(_QWORD *)(a1 + 88);
          LOBYTE(v26) = v26 | 2;
          v61 = 0LL;
          LOCK_ADDRESS_SPACE((__int64)CurrentThread, v29);
          v30 = *(_QWORD *)(a1 + 88);
          if ( (*(_DWORD *)(v30 + 500) & 0x20) != 0 )
          {
            v34 = -1073741558;
          }
          else
          {
            v31 = *(_DWORD *)(a1 + 64);
            v32 = *(_QWORD *)a1;
            v33 = *(_QWORD *)(a1 + 8);
            if ( (v26 & 8) != 0 )
            {
              if ( (v31 & 0x4000000) != 0 )
              {
                PlaceholderVadToReplace = MiFindPlaceholderVadToReplace(v32, v33, *(_BYTE *)(a1 + 57), &LargePageVad);
                if ( !PlaceholderVadToReplace )
                {
                  v34 = LargePageVad;
                  goto LABEL_50;
                }
              }
              else if ( !(unsigned int)MiIsVaRangeAvailable(
                                         v30,
                                         v32,
                                         *(_QWORD *)(a1 + 24),
                                         *(_QWORD *)a1,
                                         *(_QWORD *)(a1 + 8)) )
              {
                v34 = -1073741800;
                goto LABEL_50;
              }
              v28 = *(_QWORD *)a1;
              v35 = *(_QWORD *)(a1 + 8);
              v59 = *(_QWORD *)a1;
            }
            else
            {
              v34 = MiSelectUserAddress(
                      *(_DWORD *)(a1 + 40),
                      v32,
                      v33,
                      *(_QWORD *)(a1 + 24),
                      *(_QWORD *)(a1 + 16),
                      0LL,
                      v64,
                      v31,
                      (__int64 *)&v61,
                      (unsigned __int64 *)&v59);
              if ( v34 < 0 )
              {
                MiLogReserveVaFailed(*(_QWORD *)(a1 + 24), *(_QWORD *)(a1 + 16), *(_QWORD *)a1, *(_QWORD *)(a1 + 8));
                v28 = v59;
                goto LABEL_50;
              }
              v28 = v59;
              v35 = *(_QWORD *)(a1 + 24) + v59 - 1;
            }
            v62 = v28 >> 12;
            MiUpdateVadStartVpn(v13, v28 >> 12);
            v37 = v35 >> 12;
            *(_DWORD *)(v13 + 28) = v37;
            v10 = (*(_BYTE *)(a1 + 112) & 1) == 0;
            *(_BYTE *)(v13 + 33) = BYTE4(v37);
            if ( v10 )
            {
              LargePageVad = MiInsertVadCharges(v36, *(_QWORD *)(a1 + 88));
              v34 = LargePageVad;
              if ( LargePageVad >= 0 )
              {
                if ( PlaceholderVadToReplace )
                {
                  MiPreparePlaceholderVadReplacement(PlaceholderVadToReplace, *(_QWORD *)(a1 + 88), v60);
                  v49 = KeAbPreAcquire(v13 + 40, 0LL, 0LL);
                  v50 = v49;
                  if ( _interlockedbittestandset64((volatile signed __int32 *)(v13 + 40), 0LL) )
                  {
                    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v13 + 40), (char *)v49, v13 + 40);
                  }
                  v28 = v59;
                  v38 = CurrentThread;
                  if ( v50 )
                  {
                    *((_BYTE *)v50 + 10) = 1;
                  }
                }
                else
                {
                  v38 = CurrentThread;
                  MiLockVad((__int64)CurrentThread, v13);
                }
                MiInsertVad(v13, *(_QWORD *)(a1 + 88), 0);
                if ( v61 )
                {
                  MiAdvanceVadHint(v62, v37, v61);
                }
                if ( !*(_DWORD *)(a1 + 120) )
                {
                  v39 = *(_DWORD *)(v13 + 48);
                  if ( ((v39 & 0x200000) == 0 || (v39 & 0x800000) == 0 && (v39 & 0x180000u) < 0x100000)
                    && !*(_QWORD *)(a1 + 72) )
                  {
                    if ( !PlaceholderVadToReplace )
                    {
                      MiUnlockVad((__int64)v38, v13);
                      UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v38, *(_QWORD *)(a1 + 88));
LABEL_43:
                      *v65 = v28;
                      return 0LL;
                    }
                    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v13 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
                    {
                      ExfTryToWakePushLock((volatile signed __int64 *)(v13 + 40));
                    }
                    KeAbPostRelease(v13 + 40);
                    UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v38, *(_QWORD *)(a1 + 88));
                    v28 = v59;
                    goto LABEL_91;
                  }
                }
                UNLOCK_ADDRESS_SPACE_UNORDERED((__int64)v38, *(_QWORD *)(a1 + 88));
                MiReferenceVad(v13);
                v43 = *(_DWORD *)(v13 + 48);
                if ( (v43 & 0x200000) != 0
                  && ((v43 & 0x800000) != 0 || (v43 & 0x180000u) >= 0x100000)
                  && (v43 & 0x2000000) != 0 )
                {
                  v48 = MiMapUserLargePages(v13, *(_DWORD *)(a1 + 52), *(_BYTE *)(a1 + 56), v63);
                  if ( v48 < 0 )
                  {
                    goto LABEL_85;
                  }
                }
                v44 = *(_DWORD *)(a1 + 120);
                if ( v44 )
                {
                  v48 = MiCommitVadMetadataBits(v13, 0LL, v44);
                  if ( v48 < 0 )
                  {
                    goto LABEL_85;
                  }
                }
                if ( *(_QWORD *)(a1 + 72) )
                {
                  v10 = (*(_DWORD *)(a1 + 64) & 0x40000000) == 0;
                  v45 = *(_DWORD *)(a1 + 68);
                  v63 = 0LL;
                  if ( v10 )
                  {
                    if ( (unsigned int)(v45 - 1) > 1 && v45 != 4 && v45 != -2147483647 )
                    {
                      v48 = -1073741755;
                      goto LABEL_85;
                    }
                    v46 = MiSecureVad(v13, v28, *(_QWORD *)(a1 + 24), v45, 0, &v63);
                    v47 = (unsigned __int64)v63;
                    v48 = v46;
                  }
                  else
                  {
                    v47 = (unsigned __int64)MiAddSecureEntry(
                                              v13,
                                              (*(unsigned int *)(v13 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v13 + 32) << 32)) << 12,
                                              ((*(unsigned int *)(v13 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v13 + 33) << 32)) << 12) | 0xFFF,
                                              v45,
                                              1);
                    v48 = v47 == 0 ? 0xC000009A : 0;
                  }
                  if ( v48 < 0 )
                  {
LABEL_85:
                    MiDeleteVad(v13, PlaceholderVadToReplace);
                    if ( PlaceholderVadToReplace )
                    {
                      MiFinishPlaceholderVadReplacement(PlaceholderVadToReplace, v60, 1);
                    }
                    return (unsigned int)v48;
                  }
                  **(_QWORD **)(a1 + 72) = qword_140E2DC00 ^ *(_QWORD *)(a1 + 88) ^ v47;
                }
                if ( !PlaceholderVadToReplace )
                {
                  MiUnlockAndDereferenceVad(v13);
                  goto LABEL_43;
                }
                MiUnlockAndDereferenceNestedVad((PVOID)v13);
LABEL_91:
                MiSetVadDeleted(PlaceholderVadToReplace);
                MiDeleteVad(PlaceholderVadToReplace, 0LL);
                MiDecrementVadsBeingDeleted(v60);
                goto LABEL_43;
              }
            }
            else
            {
              MiStoreGraphicsProtectionInVad(v36, *(_DWORD *)(a1 + 48));
              v34 = -1073741637;
            }
          }
LABEL_50:
          *v65 = v28;
          if ( PlaceholderVadToReplace )
          {
            v41 = CurrentThread;
            MiUnlockVad((__int64)CurrentThread, PlaceholderVadToReplace);
            goto LABEL_52;
          }
          goto LABEL_51;
        }
      }
      else if ( !*(_DWORD *)(a1 + 48) )
      {
        goto LABEL_25;
      }
      v34 = -1073741755;
      goto LABEL_51;
    }
    if ( v25 != 0x400000 )
    {
      v26 = v9;
      if ( (v23 & 0x800000) == 0 )
      {
        goto LABEL_21;
      }
      if ( (unsigned int)MiCreateRotateView(v13) )
      {
        v52 = *(_DWORD *)(v13 + 48) & 0xFFFFFF8F | 0x40;
        goto LABEL_96;
      }
      goto LABEL_121;
    }
    v42 = a3 & 7;
    if ( (a3 & 0xFFFFFFF8) != 0x10 && (v42 == 4 || v42 == 1) )
    {
      v51 = a3;
      if ( (*(_BYTE *)(a1 + 112) & 1) == 0 )
      {
        goto LABEL_94;
      }
      if ( *(_QWORD *)(a1 + 104) )
      {
        v55 = *(_DWORD *)(a1 + 48);
        v51 = a3 | 2;
        if ( (v55 & 0x1C000) == 0 )
        {
          v51 = a3;
        }
        if ( (v55 & 0x12000) != 0 )
        {
          v51 = v51 & 0xFFFFFFFA | 4;
        }
LABEL_94:
        LargePageVad = MiCreateUserPhysicalView(v13, v51, a1, v24);
        v26 = v9;
        if ( LargePageVad >= 0 )
        {
          v52 = *(_DWORD *)(v13 + 48) & 0xF7FFFF8F | 0x30;
          *(_DWORD *)(a1 + 64) |= 4u;
LABEL_96:
          *(_DWORD *)(v13 + 48) = v52;
          goto LABEL_21;
        }
LABEL_121:
        v34 = -1073741670;
        goto LABEL_51;
      }
    }
    v34 = -1073741755;
    LOBYTE(v26) = v9;
    goto LABEL_51;
  }
  return result;
}
