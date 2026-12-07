/*
 * XREFs of MiInitializeShadowPageTable
 * Callers:
 *     MiMakeShadowPageTableRange
 * Callees:
 *     MI_IS_PHYSICAL_ADDRESS
 *     MI_IS_PTE_SHADOW_STACK
 *     MI_READ_PTE_LOCK_FREE
 *     MI_SET_PTE_SHADOW_STACK
 *     MiGetPteAddress
 *     MiInitializePfnForOtherProcess
 *     MiMakeValidPte
 *     MiMarkPxeAsShadowed
 *     MiReadWriteAnyLevelShadowPte
 *     MiReplicatePteChange
 *     MiVaToPfnEx
 */

void __fastcall MiInitializeShadowPageTable(unsigned __int64 a1, _QWORD *a2, int a3)
{
  bool v3; // r15
  unsigned __int64 v6; // rbx
  unsigned int v7; // eax
  __int64 v8; // rdx
  __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  unsigned __int64 PteAddress; // rax
  int v12; // edx
  bool v13; // zf
  __int64 v14; // rax
  int v15; // r8d
  int v16; // eax
  int v17; // r14d
  unsigned __int64 v18; // rax
  int v19; // edx
  ULONG_PTR v20; // rbp
  unsigned __int64 ValidPte; // rax
  ULONG_PTR v22; // rax
  unsigned __int64 v23; // [rsp+68h] [rbp+20h] BYREF

  v3 = 0;
  if ( !a3 )
  {
    v6 = (__int64)(a1 << 25) >> 16;
    v7 = MI_IS_PHYSICAL_ADDRESS(v6);
    v8 = v7;
    if ( v7 )
    {
      PteAddress = a1;
      do
      {
        PteAddress = MiGetPteAddress(PteAddress, v8);
        v13 = v12 == 1;
        v8 = (unsigned int)(v12 - 1);
      }
      while ( !v13 );
      v23 = MI_READ_PTE_LOCK_FREE(PteAddress);
      v14 = MiVaToPfnEx(v6);
      v9 = v23;
      v10 = v14;
    }
    else
    {
      v23 = MI_READ_PTE_LOCK_FREE(a1);
      v9 = v23;
      v10 = (v23 >> 12) & 0xFFFFFFFFFFLL;
    }
    if ( (v9 & 0x800) != 0 )
    {
      v15 = 4;
    }
    else
    {
      LOBYTE(v16) = MI_IS_PTE_SHADOW_STACK(v9, v9, 1LL);
      v3 = v16 != 0;
    }
    v17 = v15 | 2;
    if ( v9 < 0 )
    {
      v17 = v15;
    }
    goto LABEL_14;
  }
  *a2 = 0LL;
  v17 = 6;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x44000000000LL) >> 4);
  if ( a3 != 3 )
  {
LABEL_14:
    v18 = MiGetPteAddress(a1, (unsigned int)(a3 + 1));
    v20 = (MiReadWriteAnyLevelShadowPte(v18, v19, 0, CLFS_LSN_NULL_EXT) >> 12) & 0xFFFFFFFFFFLL;
    goto LABEL_16;
  }
  v20 = -1LL;
LABEL_16:
  ValidPte = MiMakeValidPte(a1, v10, v17 | (a3 != 0 ? -1744830464 : -1879048192));
  v23 = ValidPte;
  if ( v3 )
  {
    MI_SET_PTE_SHADOW_STACK((unsigned __int64)&v23);
    ValidPte = v23;
  }
  v22 = ValidPte & 0xFFFFFFFFFFFFFEFFuLL;
  v23 = v22;
  if ( a3 )
  {
    if ( a3 == 3 )
    {
      v20 = PsInitialSystemProcess->DirectoryTableBase >> 12;
    }
    MiInitializePfnForOtherProcess(v10, a1, v20, 2560);
    v22 = v23;
  }
  MiReadWriteAnyLevelShadowPte(a1, a3, 1, v22);
  if ( a3 == 3 )
  {
    MiMarkPxeAsShadowed(a1);
    MiReplicatePteChange(a1, 0);
  }
}
