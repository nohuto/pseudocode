/*
 * XREFs of MiCloneVads
 * Callers:
 *     MiCloneProcessAddressSpace
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     MiAllocatePool
 *     MiBuildForkPte
 *     MiBuildNewCloneDescriptor
 *     MiDeleteCloneZombies
 *     MiFlushTbList
 *     MiFreeCloneDescriptor
 *     MiFreeForkMappingPte
 *     MiFreeForkMaps
 *     MiGetNextPageTable
 *     MiInitializeForkMaps
 *     MiInsertClone
 *     MiIsVadLargePrivate
 *     MiLocateAddress
 *     MiLocateLockedVadEvent
 *     MiLockAweVadsExclusive
 *     MiLockWorkingSetExclusive
 *     MiMakeSystemAddressValid
 *     MiReleaseProcessorFlushList
 *     MiReturnFullProcessCommitment
 *     MiUnlockAweVadsExclusive
 *     MiUnlockWorkingSetExclusive
 *     MiUpdateForkMaps
 *     PsChargeProcessNonPagedPoolQuota
 *     PsReturnProcessNonPagedPoolQuota
 *     RtlAvlRemoveNode
 */

__int64 __fastcall MiCloneVads(_QWORD *BugCheckParameter1, __int64 a2, __int64 a3, __int64 a4, int a5, _DWORD *a6)
{
  __int64 v6; // r12
  _QWORD *v7; // r14
  __int64 v9; // r15
  __int64 v10; // rbx
  _QWORD *v11; // r13
  unsigned __int64 v12; // rbx
  int v13; // eax
  _QWORD *Pool; // rax
  _QWORD *v15; // rsi
  unsigned __int8 v16; // al
  unsigned __int8 v17; // dl
  __int64 v18; // rdi
  _QWORD *v19; // rax
  _QWORD *i; // rbx
  _QWORD **v21; // rax
  _QWORD *v22; // r11
  _QWORD *v23; // rcx
  _QWORD *v24; // rcx
  unsigned __int64 v25; // rdi
  struct _LIST_ENTRY *Address; // rax
  __int64 v27; // r11
  __int64 v28; // rdx
  unsigned __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // r11
  unsigned __int64 updated; // rdi
  unsigned __int64 v33; // r15
  unsigned __int64 NextPageTable; // rdi
  _QWORD *v35; // r11
  unsigned __int64 v36; // r15
  __int64 *v37; // rcx
  _QWORD *v38; // rax
  unsigned __int64 j; // rdi
  unsigned __int64 v40; // r14
  unsigned __int64 v41; // r13
  _QWORD *v42; // rbx
  _QWORD **v43; // rax
  unsigned __int64 v44; // rcx
  _QWORD *v45; // rcx
  __int64 v46; // rbx
  int v47; // edi
  unsigned __int8 v48; // dl
  unsigned __int64 LockedVadEvent; // rax
  int v51; // edx
  __int64 v52; // r8
  __int64 v53; // r11
  unsigned __int64 v54; // rax
  __int64 v55; // r9
  unsigned __int64 v56; // r12
  _QWORD *v57; // rbx
  struct _KTHREAD *CurrentThread; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v59; // [rsp+38h] [rbp-C8h]
  unsigned __int64 v61; // [rsp+40h] [rbp-C0h]
  _QWORD *v62; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v63; // [rsp+50h] [rbp-B0h]
  _QWORD *v64; // [rsp+58h] [rbp-A8h]
  __int64 v66[3]; // [rsp+70h] [rbp-90h] BYREF
  int v67; // [rsp+88h] [rbp-78h]
  unsigned __int8 v68; // [rsp+8Ch] [rbp-74h]
  unsigned __int64 v69; // [rsp+90h] [rbp-70h]
  __int64 v70; // [rsp+98h] [rbp-68h]
  __int64 v71; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v72; // [rsp+A8h] [rbp-58h]
  __int64 v73; // [rsp+B0h] [rbp-50h]
  __int64 v74; // [rsp+B8h] [rbp-48h]
  __int64 v75; // [rsp+C0h] [rbp-40h]
  __int64 v76; // [rsp+C8h] [rbp-38h] BYREF
  int v77; // [rsp+D0h] [rbp-30h]
  __int64 v78; // [rsp+D8h] [rbp-28h]
  int v79; // [rsp+E0h] [rbp-20h] BYREF
  struct _LIST_ENTRY *v80; // [rsp+E8h] [rbp-18h]
  __int64 v81; // [rsp+F0h] [rbp-10h]
  _DWORD *v82; // [rsp+F8h] [rbp-8h]
  ULONG_PTR v83; // [rsp+100h] [rbp+0h]
  _QWORD v84[26]; // [rsp+110h] [rbp+10h] BYREF

  v6 = a2;
  v7 = BugCheckParameter1;
  v83 = (ULONG_PTR)BugCheckParameter1;
  v82 = a6;
  memset_0(v84, 0, 0xC8uLL);
  memset_0(v66, 0, 0x70uLL);
  *a6 = 0;
  v9 = 0LL;
  v63 = 0LL;
  v59 = 0LL;
  v76 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v67 = a5;
  v66[2] = a4;
  v66[0] = (__int64)v7;
  v66[1] = v6;
  while ( 1 )
  {
    v10 = v7[81];
    if ( !v10 )
    {
      v10 = 1LL;
    }
    v64 = MiBuildNewCloneDescriptor((ULONG_PTR)v7, v10, *(_QWORD *)(v7[130] + 1064LL));
    v11 = v64;
    if ( !v64 )
    {
      return 3221225626LL;
    }
    v12 = 32 * (v10 + 1);
    v13 = PsChargeProcessNonPagedPoolQuota(v6, v12);
    if ( v13 < 0 )
    {
      v47 = v13;
      goto LABEL_68;
    }
    Pool = MiAllocatePool(0x40uLL, 0x70uLL, 1682140493);
    v15 = Pool;
    if ( !Pool )
    {
      PsReturnProcessNonPagedPoolQuota(v6, v12);
      v47 = -1073741670;
      goto LABEL_68;
    }
    Pool[8] = v12;
    MiLockAweVadsExclusive((__int64)CurrentThread);
    v16 = MiLockWorkingSetExclusive((__int64)(v7 + 128));
    v68 = v16;
    if ( v7[81] <= v64[5] )
    {
      *v15 = a3;
      MiDeleteCloneZombies((__int64)v7, 1);
      v17 = v68;
      v7[78] = CurrentThread;
      MiUnlockWorkingSetExclusive((__int64)(v7 + 128), v17);
      MiUnlockAweVadsExclusive((__int64)CurrentThread);
      if ( (unsigned int)MiInitializeForkMaps((__int64)v7, v6, v84) )
      {
        MiLockWorkingSetExclusive((__int64)(v7 + 128));
        v18 = v64[3];
        v74 = v18;
        v81 = v18;
        v64[6] = 1LL;
        MiInsertClone((__int64)v7, v64, 1);
        v19 = *(_QWORD **)(v6 + 1368);
        i = 0LL;
        while ( v19 )
        {
          i = v19;
          v19 = (_QWORD *)*v19;
        }
        if ( i )
        {
          do
          {
            v21 = (_QWORD **)i[1];
            v22 = i;
            v62 = i;
            v23 = i;
            if ( v21 )
            {
              v24 = *v21;
              for ( i = (_QWORD *)i[1]; v24; v24 = (_QWORD *)*v24 )
              {
                i = v24;
              }
            }
            else
            {
              while ( 1 )
              {
                i = (_QWORD *)(i[2] & 0xFFFFFFFFFFFFFFFCuLL);
                if ( !i || (_QWORD *)*i == v23 )
                {
                  break;
                }
                v23 = i;
              }
            }
            v25 = (*((unsigned int *)v22 + 6) | ((unsigned __int64)*((unsigned __int8 *)v22 + 32) << 32)) << 12;
            Address = MiLocateAddress(v25);
            v28 = *(unsigned int *)(v27 + 52);
            v29 = (unsigned __int64)*(unsigned __int8 *)(v27 + 34) << 32;
            v80 = Address;
            if ( (v28 | v29) < 0x7FFFFFFFDLL && !MiIsVadLargePrivate(v27) )
            {
              v70 = v30;
              v71 = v31;
              updated = ((v25 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
              v33 = 8
                  * ((*(unsigned int *)(v31 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v31 + 33) << 32)) & 0xFFFFFFFFFLL)
                  - 0x98000000000LL;
              v61 = v33;
              do
              {
                if ( v78 )
                {
                  MiFlushTbList(v78);
                  MiReleaseProcessorFlushList();
                  v78 = 0LL;
                }
                NextPageTable = MiGetNextPageTable(updated, v33, v68, 4, &v79);
                MiUnlockWorkingSetExclusive((__int64)(v7 + 128), v68);
                if ( NextPageTable )
                {
                  updated = MiUpdateForkMaps((__int64)v84, NextPageTable, &v76, (__int64)v7);
                }
                else
                {
                  updated = v33 + 8;
                }
                v75 = v84[8];
                MiLockWorkingSetExclusive((__int64)(v7 + 128));
                v35 = v62;
                if ( (v62[6] & 0x70) != 0x50 )
                {
                  if ( updated > v33 )
                  {
                    break;
                  }
                  v36 = (updated & 0xFFFFFFFFFFFFF000uLL) + 4088;
                  v73 = v84[5];
                  v72 = updated;
                  if ( v36 > v61 )
                  {
                    v36 = v61;
                  }
                  MiMakeSystemAddressValid(updated, 0, v68, 1);
                  do
                  {
                    MiBuildForkPte(v66);
                    updated = v72;
                  }
                  while ( v72 <= v36 );
                  v33 = v61;
                  v35 = v62;
                }
              }
              while ( updated <= v33 );
              if ( (v35[6] & 0x600000) == 0x600000 )
              {
                LockedVadEvent = MiLocateLockedVadEvent((__int64)v80, 4);
                v54 = MiLocateLockedVadEvent(v53, v51, v52, LockedVadEvent);
                memmove(
                  *(void **)(v54 + 24),
                  *(const void **)(v55 + 24),
                  (unsigned __int64)(*(_QWORD *)(v54 + 16) + 7LL) >> 3);
              }
            }
          }
          while ( i );
          v11 = v64;
          v6 = a2;
          v18 = v81;
        }
        if ( v77 )
        {
          *v82 = 1;
        }
        if ( v78 )
        {
          MiFlushTbList(v78);
          MiReleaseProcessorFlushList();
          v78 = 0LL;
        }
        v37 = (__int64 *)v11[7];
        *(_QWORD *)(v6 + 648) += v76;
        v9 = (v74 - v18) >> 5;
        v76 = *(_QWORD *)(v6 + 648);
        if ( v9 )
        {
          *v37 = v9;
          v11[6] = v9;
          v11[5] = v9;
        }
        else
        {
          RtlAvlRemoveNode(v7 + 80, (__int64)v11);
        }
        MiDeleteCloneZombies((__int64)v7, 1);
        v38 = (_QWORD *)v7[80];
        j = 0LL;
        while ( v38 )
        {
          j = (unsigned __int64)v38;
          v38 = (_QWORD *)*v38;
        }
        if ( j )
        {
          v40 = 0LL;
          v41 = 0LL;
          do
          {
            _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(j + 56) + 8LL));
            v42 = (_QWORD *)*v15;
            v40 += v15[8];
            v41 += *(_QWORD *)(j + 64);
            *(_OWORD *)v15 = *(_OWORD *)j;
            *((_OWORD *)v15 + 1) = *(_OWORD *)(j + 16);
            *((_OWORD *)v15 + 2) = *(_OWORD *)(j + 32);
            *((_OWORD *)v15 + 3) = *(_OWORD *)(j + 48);
            *((_OWORD *)v15 + 4) = *(_OWORD *)(j + 64);
            *((_OWORD *)v15 + 5) = *(_OWORD *)(j + 80);
            *((_OWORD *)v15 + 6) = *(_OWORD *)(j + 96);
            MiInsertClone(v6, v15, 0);
            v43 = *(_QWORD ***)(j + 8);
            v15 = v42;
            v44 = j;
            if ( v43 )
            {
              v45 = *v43;
              for ( j = *(_QWORD *)(j + 8); v45; v45 = (_QWORD *)*v45 )
              {
                j = (unsigned __int64)v45;
              }
            }
            else
            {
              while ( 1 )
              {
                j = *(_QWORD *)(j + 16) & 0xFFFFFFFFFFFFFFFCuLL;
                if ( !j || *(_QWORD *)j == v44 )
                {
                  break;
                }
                v44 = j;
              }
            }
          }
          while ( j );
          v63 = v41;
          v11 = v64;
          v59 = v40;
          v7 = (_QWORD *)v83;
        }
        v46 = (__int64)(v7 + 128);
        v47 = 0;
        MiUnlockWorkingSetExclusive((__int64)(v7 + 128), v68);
        MiFreeForkMaps((__int64)v84);
      }
      else
      {
        v47 = -1073741670;
        v46 = (__int64)(v7 + 128);
      }
      MiLockAweVadsExclusive((__int64)CurrentThread);
      MiLockWorkingSetExclusive(v46);
      v48 = v68;
      v7[78] = 0LL;
      MiUnlockWorkingSetExclusive(v46, v48);
      MiUnlockAweVadsExclusive((__int64)CurrentThread);
      MiFreeForkMappingPte((__int64)v84);
      if ( v15 )
      {
        v56 = v59;
        do
        {
          v56 += v15[8];
          v57 = (_QWORD *)*v15;
          ExFreePoolWithTag(v15, 0);
          v15 = v57;
        }
        while ( v57 );
        v59 = v56;
        v6 = a2;
      }
      if ( v59 > v63 )
      {
        PsReturnProcessNonPagedPoolQuota(v6, v59 - v63);
      }
      if ( v69 )
      {
        MiReturnFullProcessCommitment(v6, v69);
      }
      if ( !v9 || v47 < 0 )
      {
LABEL_68:
        MiFreeCloneDescriptor((ULONG_PTR)v7, v11);
      }
      return (unsigned int)v47;
    }
    MiUnlockWorkingSetExclusive((__int64)(v7 + 128), v16);
    MiUnlockAweVadsExclusive((__int64)CurrentThread);
    MiFreeCloneDescriptor((ULONG_PTR)v7, v64);
    PsReturnProcessNonPagedPoolQuota(v6, v12);
    ExFreePoolWithTag(v15, 0);
  }
}
