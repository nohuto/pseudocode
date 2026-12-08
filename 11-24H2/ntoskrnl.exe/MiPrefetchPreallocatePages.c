/*
 * XREFs of MiPrefetchPreallocatePages
 * Callers:
 *     MiPrefetchVirtualMemory
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MI_NODE_FROM_PFN
 *     MiAcquireNonPagedResources
 *     MiConvertLargeActivePageToChain
 *     MiGetLargePage
 *     MiObtainReferencedVadEx
 *     MiPrefetchReleasePreallocatedPages
 *     MiProtectionToCacheAttribute
 *     MiThreadIdealNode
 *     MiUnlockAndDereferenceVadShared
 */

void __fastcall MiPrefetchPreallocatePages(
        __int64 a1,
        _QWORD *a2,
        ULONG *a3,
        __int64 a4,
        _QWORD *a5,
        unsigned __int64 a6,
        ULONG64 *a7)
{
  unsigned __int64 v9; // rsi
  unsigned __int64 v12; // rdx
  int *v13; // rbx
  __int64 v14; // rax
  ULONG_PTR v15; // r8
  unsigned int v16; // r9d
  int v17; // r10d
  __int64 v18; // r11
  unsigned __int64 v19; // rcx
  __int64 v20; // rcx
  BOOL v21; // eax
  int v22; // ebx
  unsigned int v23; // ebx
  unsigned __int8 CurrentIrql; // r14
  __int64 LargePage; // rax
  __int64 v26; // rdx
  __int64 v27; // rbx
  int v28; // [rsp+78h] [rbp+20h] BYREF

  if ( a4 != 1 )
  {
    v28 = 0;
    v9 = a6;
    if ( (*(_DWORD *)(a4 + 184) & 0xF) == 0 )
    {
      v12 = a6 & 0xFFFFFFFFFFE00000uLL;
      if ( *(_QWORD *)a1 && v12 == *(_QWORD *)a1 )
      {
        goto LABEL_37;
      }
      if ( a6 - 1 <= 0x7FFFFFFEFFFELL && v12 == a6 && *a5 + a5[1] - a6 >= 0x200000 )
      {
        *(_QWORD *)a1 = 0LL;
        if ( v9 >= *(_QWORD *)(a1 + 24) && v9 <= *(_QWORD *)(a1 + 32) )
        {
          v13 = (int *)(a1 + 40);
          goto LABEL_17;
        }
        v14 = MiObtainReferencedVadEx(v9, 6LL, &v28);
        v15 = v14;
        if ( !v14 )
        {
          goto LABEL_37;
        }
        v16 = *(_DWORD *)(v14 + 48);
        if ( (v16 & 0x70) == 0
          && (v16 & 0x200000) != 0
          && (((*(unsigned int *)(v14 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v14 + 33) << 32)) << 12) | 0xFFF)
           - v9
           + 1 >= 0x200000
          && ((v16 >> 12) & 0x7F) != 0
          && (unsigned int)MiProtectionToCacheAttribute((v16 >> 7) & 0x1F) == 1 )
        {
          v13 = (int *)(a1 + 40);
          v19 = *(unsigned int *)(v15 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v15 + 32) << 32);
          *(_QWORD *)(a1 + 32) = v18;
          *(_QWORD *)(a1 + 24) = v19 << 12;
          *(_DWORD *)(a1 + 40) = v17;
          MiUnlockAndDereferenceVadShared(v15);
LABEL_17:
          if ( a2[13] )
          {
            v20 = a2[11];
            if ( v20 == *(_QWORD *)(a1 + 8) )
            {
              if ( (unsigned int)MI_NODE_FROM_PFN(v20) == *v13 - 1 )
              {
                *(_QWORD *)a1 = v9;
                goto LABEL_37;
              }
              v13 = (int *)(a1 + 40);
            }
            MiPrefetchReleasePreallocatedPages(a1, (__int64)a2, (__int64)a3, 0);
          }
          *(_QWORD *)(a1 + 8) = 0LL;
          if ( *(_DWORD *)(a1 + 16)
            || (v21 = (int)MiAcquireNonPagedResources(a3, 0x200uLL, 1024LL, 6u) >= 0, (*(_DWORD *)(a1 + 16) = v21) != 0) )
          {
            v22 = *v13;
            if ( v22 )
            {
              v23 = v22 - 1;
            }
            else
            {
              v23 = MiThreadIdealNode(a4, 0LL);
            }
            CurrentIrql = KeGetCurrentIrql();
            __writecr8(2uLL);
            if ( KiIrqlFlags )
            {
              KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
            }
            LargePage = MiGetLargePage(a3, v9, 1u, v23, 1, 0x12u, a7, 0LL);
            v27 = LargePage;
            if ( LargePage )
            {
              MiConvertLargeActivePageToChain(LargePage);
              a2[11] = v27;
              a2[12] = v27 + 24528;
              a2[13] = 512LL;
            }
            if ( KiIrqlFlags )
            {
              LOBYTE(v26) = CurrentIrql;
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v26);
            }
            __writecr8(CurrentIrql);
            *(_QWORD *)a1 = v9;
            *(_QWORD *)(a1 + 8) = v27;
          }
          goto LABEL_37;
        }
        MiUnlockAndDereferenceVadShared(v15);
      }
      else
      {
        *(_QWORD *)a1 = 0LL;
      }
LABEL_37:
      if ( !*(_QWORD *)a1 )
      {
        MiPrefetchReleasePreallocatedPages(a1, (__int64)a2, (__int64)a3, 0);
      }
    }
  }
}
