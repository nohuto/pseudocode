/*
 * XREFs of MiReapplyImportOptimizationForDriverVerifier
 * Callers:
 *     MmApplyVerifierToRunningImage
 * Callees:
 *     ExFreePoolWithTag
 *     KeIpiGenericCall
 *     KeQueryActiveProcessorCountEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memmove
 *     memset_0
 *     MiAllocatePool
 *     MiCheckVerifierFunctionsCfgState
 *     MiEnumerateBasePatches
 *     MiInitializeDriverPatchState
 *     MiLockAndMapEntireDriver
 *     MiSectionControlArea
 *     MiUnlockAndFreeDvPatchImage
 *     MiUnlockEntireDriver
 *     MmHasImageBeenImportOptimized
 *     MmMapLockedPagesSpecifyCache
 *     RtlImageDirectoryEntryToData
 *     VslReapplyImportOptimizationForDriverVerifier
 */

__int64 __fastcall MiReapplyImportOptimizationForDriverVerifier(__int64 a1, struct _MDL *a2, unsigned int a3)
{
  __int64 v4; // r15
  __int64 v6; // rcx
  int v7; // ebx
  PVOID v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r13
  __int64 v11; // rdx
  __int64 v12; // r14
  char *MappedSystemVa; // r12
  char *v14; // r12
  __int64 v15; // rdx
  __int64 Next_low; // rcx
  __int64 v17; // rax
  int v18; // r15d
  unsigned __int16 **v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rbx
  _OWORD *Pool; // rax
  unsigned int v23; // r15d
  unsigned __int16 *v24; // rdx
  unsigned int v25; // ebx
  void *v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned __int64 v29; // rdx
  unsigned __int64 v30; // rcx
  unsigned __int64 v31; // rdx
  int v32; // eax
  unsigned __int8 CurrentIrql; // di
  __int64 v34; // rdx
  PVOID v35; // rcx
  __int64 v36; // rax
  ULONG Context; // [rsp+30h] [rbp-A9h] BYREF
  ULONG Context_4; // [rsp+34h] [rbp-A5h]
  int v40; // [rsp+3Ch] [rbp-9Dh]
  __int64 v41; // [rsp+40h] [rbp-99h]
  PMDL MemoryDescriptorList; // [rsp+48h] [rbp-91h] BYREF
  PVOID P; // [rsp+50h] [rbp-89h]
  struct _MDL *v44; // [rsp+58h] [rbp-81h]
  int v45; // [rsp+60h] [rbp-79h]
  PVOID v46[2]; // [rsp+68h] [rbp-71h] BYREF
  int v47; // [rsp+78h] [rbp-61h]
  PVOID v48; // [rsp+80h] [rbp-59h]
  _RTL_BITMAP_EX v49[10]; // [rsp+90h] [rbp-49h] BYREF
  int v50; // [rsp+140h] [rbp+67h]
  __int64 Size; // [rsp+158h] [rbp+7Fh] BYREF

  v4 = a3;
  memset_0(v49, 0, 0x68uLL);
  v50 = 0;
  memset_0(&Context, 0, 0x50uLL);
  v46[1] = v46;
  v46[0] = v46;
  MiInitializeDriverPatchState(a1, (__int64)v49);
  v41 = a1;
  if ( (unsigned int)MmHasImageBeenImportOptimized(a1) )
  {
    if ( (*(_DWORD *)(a1 + 184) & 0x80u) != 0 )
    {
      goto LABEL_4;
    }
    if ( *(_QWORD *)(a1 + 256) != a1 + 256 )
    {
      MiEnumerateBasePatches(v6, (__int64)&MiLockPatchIatForDV, (__int64)&Context);
      v7 = v47;
      if ( v47 < 0 )
      {
        goto LABEL_56;
      }
    }
    v8 = RtlImageDirectoryEntryToData(*(PVOID *)(a1 + 48), 1u, 0xCu, (PULONG)&Size);
    v9 = *(_QWORD *)(a1 + 112);
    v10 = 0LL;
    v48 = v8;
    if ( v9 )
    {
      v11 = *(_QWORD *)((*(_QWORD *)(MiSectionControlArea(v9) + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 32);
      if ( v11 )
      {
        v10 = *(_QWORD *)(v11 + 88);
      }
    }
    else
    {
      v10 = *(_QWORD *)(a1 + 280);
    }
    v12 = *(_DWORD *)(a1 + 64) >> 12;
    if ( v10 )
    {
      v7 = MiLockAndMapEntireDriver(a1, (__int64 *)v49, &MemoryDescriptorList);
      if ( v7 >= 0 )
      {
        if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
        {
          MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
        }
        else
        {
          MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 1u, 0x20u);
        }
        v14 = &MappedSystemVa[(_QWORD)v48 - *(_QWORD *)(a1 + 48)];
        if ( (MiFlags & 0x8000) != 0 )
        {
          v7 = MiCheckVerifierFunctionsCfgState((__int64)a2, v4);
          if ( v7 >= 0 )
          {
            v7 = VslReapplyImportOptimizationForDriverVerifier(a1, a2, v4);
            if ( v7 >= 0 )
            {
              if ( (_DWORD)v4 )
              {
                v15 = v4;
                do
                {
                  Next_low = SLODWORD(a2->Next);
                  v17 = *(_QWORD *)&a2->Size;
                  a2 = (struct _MDL *)((char *)a2 + 24);
                  *(_QWORD *)&v14[8 * Next_low] = v17;
                  --v15;
                }
                while ( v15 );
              }
            }
          }
        }
        else
        {
          v40 = 8 * v12 + 64;
          if ( (_DWORD)v12 )
          {
            v18 = 0;
            v19 = (unsigned __int16 **)(v10 + 64);
            v20 = (unsigned int)v12;
            do
            {
              if ( *v19 )
              {
                v18 += ((*v19)[1] >> 1) + ((*v19)[2] >> 1) + (**v19 >> 2);
              }
              ++v19;
              --v20;
            }
            while ( v20 );
            v50 = v18;
            LODWORD(v4) = a3;
          }
          v21 = 64LL;
          Size = 64LL;
          Pool = MiAllocatePool(0x40uLL, (unsigned int)(8 * v12 + 64 + 4 * (v12 + v50 + 2 * v12)), 1719037261);
          P = Pool;
          if ( Pool )
          {
            *Pool = *(_OWORD *)v10;
            Pool[1] = *(_OWORD *)(v10 + 16);
            Pool[2] = *(_OWORD *)(v10 + 32);
            *((_QWORD *)Pool + 6) = *(_QWORD *)(v10 + 48);
            *((_QWORD *)P + 7) = (char *)P + (unsigned int)(8 * v12 + 64);
            if ( (_DWORD)v12 )
            {
              v23 = 0;
              do
              {
                v24 = *(unsigned __int16 **)(v21 + v10);
                if ( v24 )
                {
                  v25 = v24[1] + 12 + v24[2] + *v24;
                  v26 = (void *)(*((_QWORD *)P + 7) + v23);
                  *(_QWORD *)((char *)P + Size) = v26;
                  memmove(v26, v24, v25);
                  v23 += v25;
                  v21 = Size;
                }
                v21 += 8LL;
                Size = v21;
                --v12;
              }
              while ( v12 );
              LODWORD(v4) = a3;
            }
            *((_DWORD *)P + 1) = (_DWORD)v48 - *(_DWORD *)(a1 + 48);
            *((_QWORD *)P + 3) = v14;
            *((_QWORD *)P + 2) = 0LL;
            *((_QWORD *)P + 4) = *(_QWORD *)(a1 + 48);
            if ( (KiSpeculationFeatures & 0x20000000000LL) != 0 )
            {
              *((_QWORD *)P + 5) = MiIsTargetFullyRetpolined;
            }
            v44 = a2;
            v45 = 24 * v4;
            v27 = *(_QWORD *)(v10 + 16);
            if ( (_DWORD)v4 )
            {
              v28 = (unsigned int)v4;
              do
              {
                if ( v27 )
                {
                  v29 = *(_QWORD *)&a2->Size;
                  v30 = *(_QWORD *)(a1 + 48);
                  if ( v29 <= v30 )
                  {
                    v31 = v30 + *(unsigned int *)(a1 + 64) - v29;
                  }
                  else
                  {
                    v31 = v29 - v30;
                  }
                  v32 = 0;
                  if ( v31 <= 0x80000000 )
                  {
                    v32 = v31;
                  }
                  *(_DWORD *)(v27 + 4LL * SLODWORD(a2->Next)) = v32;
                  if ( (KiSpeculationFeatures & 0x20000000000LL) != 0
                    && !_bittest64(
                          (const signed __int64 *)qword_140E2D8E0,
                          (unsigned __int64)(*(_QWORD *)&a2->Size + 0x800000000000LL) >> 16) )
                  {
                    *(_DWORD *)(v27 + 4LL * SLODWORD(a2->Next)) = 0;
                  }
                }
                a2 = (struct _MDL *)((char *)a2 + 24);
                --v28;
              }
              while ( v28 );
            }
            CurrentIrql = KeGetCurrentIrql();
            __writecr8(0xCuLL);
            if ( KiIrqlFlags )
            {
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
            }
            Context_4 = KeQueryActiveProcessorCountEx(0xFFFFu);
            Context = Context_4;
            v7 = KeIpiGenericCall(MiReapplyImportOptimizationWorker, (ULONG_PTR)&Context);
            if ( KiIrqlFlags )
            {
              LOBYTE(v34) = CurrentIrql;
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v34);
            }
            __writecr8(CurrentIrql);
          }
          else
          {
            v7 = -1073741670;
          }
        }
      }
    }
    else
    {
LABEL_4:
      v7 = -1073741637;
    }
  }
  else
  {
    v7 = -1073741436;
  }
LABEL_56:
  MiUnlockEntireDriver(v49, (__int64)MemoryDescriptorList);
  while ( 1 )
  {
    v35 = v46[0];
    if ( v46[0] == v46 )
    {
      break;
    }
    if ( *((PVOID **)v46[0] + 1) != v46 || (v36 = *(_QWORD *)v46[0], *(PVOID *)(*(_QWORD *)v46[0] + 8LL) != v46[0]) )
    {
      __fastfail(3u);
    }
    v46[0] = *(PVOID *)v46[0];
    *(_QWORD *)(v36 + 8) = v46;
    MiUnlockAndFreeDvPatchImage(v35);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v7;
}
