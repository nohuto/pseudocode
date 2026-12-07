/*
 * XREFs of ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 * Callers:
 *     ?SmHighMemPriorityWatchdogWorker@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ?StLockReleaseShared@@YAXPEAUVLOCK@@K@Z
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmSetPriorityVaRanges
 *     ZwQueryVirtualMemory
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStPrioritizeRegionsStore(__int64 a1, __int64 *a2)
{
  bool v2; // zf
  unsigned int v5; // ebx
  unsigned int v6; // r14d
  unsigned int v7; // r15d
  struct VLOCK *v8; // rsi
  __int64 v9; // r9
  unsigned int v10; // r8d
  unsigned int v11; // r12d
  char *v12; // rsi
  __int64 v13; // rax
  char *v14; // rcx
  __int64 v15; // r14
  char *v16; // r15
  char *v17; // rax
  unsigned __int64 *v18; // rdx
  unsigned __int64 v19; // rcx
  char *v20; // r10
  char *v21; // r8
  unsigned int v22; // edx
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // r9
  __int64 v26; // rcx
  unsigned __int64 v27; // rcx
  unsigned int v28; // r8d
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rax
  int MemoryInformationLength; // [rsp+20h] [rbp-E0h]
  unsigned int v34; // [rsp+30h] [rbp-D0h]
  unsigned int v35; // [rsp+34h] [rbp-CCh]
  unsigned int v36; // [rsp+38h] [rbp-C8h]
  _OWORD v37[3]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v38[32]; // [rsp+70h] [rbp-90h] BYREF
  char MemoryInformation[8]; // [rsp+270h] [rbp+170h] BYREF
  char v40; // [rsp+278h] [rbp+178h] BYREF

  v2 = (*(_BYTE *)(a1 + 6821) & 4) == 0;
  memset(v37, 0, sizeof(v37));
  if ( !v2 )
  {
    v6 = *(_DWORD *)(a1 + 2344);
    v5 = 0;
    v35 = v6;
    if ( !v6 )
    {
      return v5;
    }
    v7 = *(_DWORD *)(a1 + 7024) >> 12;
    v34 = v7;
    KiStackAttachProcess(*(_KPROCESS **)(a1 + 7440), 0, (__int64)v37);
    v8 = (struct VLOCK *)(a1 + 6824);
    StLockAcquireShared((struct VLOCK *)(a1 + 6824));
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 7452));
    v10 = 0;
    v11 = 0;
    if ( !*(_DWORD *)(a1 + 7028) )
    {
      goto LABEL_39;
    }
LABEL_5:
    if ( v10 >= v6 )
    {
      goto LABEL_39;
    }
    if ( (*(_QWORD *)(*(_QWORD *)(a1 + 7032) + 8LL * v11) & 0x7FFFFFFFFFFF0000LL) == 0
      || *(_BYTE *)(a1 + 856)
      || *(unsigned __int16 *)(*(_QWORD *)(a1 + 1496) + 2LL * v11) >> 13 != 6 )
    {
      goto LABEL_38;
    }
    v36 = v10 + 1;
    v12 = (char *)SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(a1, v11, 0, v9, 0);
    if ( (unsigned __int64)v12 <= 4 )
    {
      v8 = (struct VLOCK *)(a1 + 6824);
      goto LABEL_37;
    }
    StLockReleaseShared((struct VLOCK *)(a1 + 6824));
    if ( !*a2 )
    {
      v13 = *(unsigned int *)(a1 + 7024);
      *(_QWORD *)&v38[0] = v12;
      *((_QWORD *)&v38[0] + 1) = v13;
      MmSetPriorityVaRanges(1uLL, v38, 5u);
      goto LABEL_34;
    }
    v14 = v12;
    v15 = v7 << 12;
    v16 = &v12[v15];
    v17 = MemoryInformation;
    if ( v12 < &v12[v15] )
    {
      do
      {
        *(_QWORD *)v17 = v14;
        v14 += 4096;
        v17 += 16;
      }
      while ( v14 < v16 );
    }
    if ( ZwQueryVirtualMemory(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           v12,
           (MEMORY_INFORMATION_CLASS)4,
           MemoryInformation,
           16LL * v34,
           0LL) >= 0
      || v12 >= v16 )
    {
      v21 = MemoryInformation;
      v20 = v12;
      v22 = 0;
      if ( v12 < v16 )
      {
        goto LABEL_20;
      }
      goto LABEL_33;
    }
    v18 = (unsigned __int64 *)&v40;
    v19 = ((unsigned __int64)(v15 - 1) >> 12) + 1;
    do
    {
      *v18 = *v18 & 0xFFFFFFFFF8FFFFFEuLL | 0x6000001;
      v18 += 2;
      --v19;
    }
    while ( v19 );
    v20 = v12;
    v21 = MemoryInformation;
    v22 = 0;
    while ( 1 )
    {
LABEL_20:
      if ( (*((_QWORD *)v21 + 1) & 1) == 0 && (*((_QWORD *)v21 + 1) & 0xC00000LL) != 0x400000 )
      {
        goto LABEL_29;
      }
      v23 = *((_QWORD *)v21 + 1) & 0x7000000LL;
      if ( v23 == 100663296 )
      {
        if ( !*a2 )
        {
          v31 = *(unsigned int *)(a1 + 7024);
          v28 = 5;
          *(_QWORD *)&v38[0] = v12;
          *((_QWORD *)&v38[0] + 1) = v31;
          v27 = 1LL;
          goto LABEL_32;
        }
        v24 = *a2 - 1;
      }
      else
      {
        if ( v23 >= 0x6000000 )
        {
          goto LABEL_29;
        }
        v25 = *a2;
        if ( !*a2 )
        {
          goto LABEL_29;
        }
        v26 = v22++;
        *(_QWORD *)&v38[v26] = *(_QWORD *)v21;
        v24 = v25 - 1;
        *((_QWORD *)&v38[v26] + 1) = 4096LL;
      }
      *a2 = v24;
LABEL_29:
      v20 += 4096;
      v21 += 16;
      if ( v20 >= v16 )
      {
        if ( !v22 )
        {
          goto LABEL_33;
        }
        v27 = v22;
        v28 = 6;
LABEL_32:
        MmSetPriorityVaRanges(v27, v38, v28);
LABEL_33:
        v7 = v34;
        v6 = v35;
LABEL_34:
        v8 = (struct VLOCK *)(a1 + 6824);
        StLockAcquireShared((struct VLOCK *)(a1 + 6824));
        SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(a1, v11, v29, v30, MemoryInformationLength, 0);
LABEL_37:
        v10 = v36;
LABEL_38:
        if ( ++v11 >= *(_DWORD *)(a1 + 7028) )
        {
LABEL_39:
          StLockReleaseShared(v8);
          _InterlockedDecrement((volatile signed __int32 *)(a1 + 7452));
          KiUnstackDetachProcess((__int64)v37, 0);
          return v5;
        }
        goto LABEL_5;
      }
    }
  }
  return (unsigned int)-1073741637;
}
