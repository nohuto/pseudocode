/*
 * XREFs of MiClearNonPagedPtes
 * Callers:
 *     MiCommitPoolMemory
 *     MmFreePoolMemory
 *     MmFreeSecurePoolMemory
 * Callees:
 *     memset_0
 *     MI_READ_PTE_LOCK_FREE
 *     MiDeleteNonPagedPoolPte
 *     MiDeleteNonPagedPoolTail
 *     MiFastLockLeafPageTable
 *     MiGetLeafVa
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiLogNonPagedPoolReleaseEvent
 *     MiReturnPhysicalPoolPages
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiWalkPageTables
 */

__int64 __fastcall MiClearNonPagedPtes(ULONG_PTR LeafVa, __int64 a2, int a3, int a4)
{
  int v7; // r14d
  char v8; // r12
  unsigned __int64 v9; // r15
  int v11; // eax
  __int64 i; // rdx
  int v13; // esi
  unsigned __int64 v14; // rcx
  __int64 v15; // rdx
  unsigned __int64 v16; // r13
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rdi
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  __int64 v21; // rax
  _BYTE v22[40]; // [rsp+20h] [rbp-E8h] BYREF
  _BYTE v23[8]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v24[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v25[16]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v26; // [rsp+78h] [rbp-90h]
  int v27; // [rsp+80h] [rbp-88h]
  int v28; // [rsp+84h] [rbp-84h]
  unsigned int v29; // [rsp+8Ch] [rbp-7Ch]
  _DWORD v30[2]; // [rsp+98h] [rbp-70h] BYREF
  unsigned __int8 v31; // [rsp+A1h] [rbp-67h]
  int v32; // [rsp+A4h] [rbp-64h]
  unsigned int *v33; // [rsp+B8h] [rbp-50h]
  ULONG_PTR v34; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v35; // [rsp+C8h] [rbp-40h]
  __int64 (__fastcall *v36)(__int64, unsigned __int64 *, int); // [rsp+140h] [rbp+38h]
  __int64 (__fastcall *v37)(__int64); // [rsp+148h] [rbp+40h]
  _BYTE *v38; // [rsp+150h] [rbp+48h]
  char v39; // [rsp+1A0h] [rbp+98h]

  v39 = a4;
  v7 = a4;
  memset_0(v30, 0, 0xC0uLL);
  memset_0(v23, 0, 0x50uLL);
  v36 = MiDeleteNonPagedPoolPte;
  v30[0] = 135;
  v8 = 0;
  v37 = MiDeleteNonPagedPoolTail;
  v9 = (a2 << 12) + LeafVa - 1;
  v34 = LeafVa;
  v35 = v9;
  v38 = v23;
  v27 = a3;
  v28 = v7;
  v33 = dword_140E38600;
  if ( KeGetCurrentIrql() == 2 )
  {
    v31 = 17;
    MiLockWorkingSetSharedAtDpc((__int64)dword_140E38600);
  }
  else
  {
    v31 = MiLockWorkingSetShared((__int64)dword_140E38600);
  }
  if ( LeafVa <= v9 )
  {
    do
    {
      memset(&v22[8], 0, 32);
      v11 = MiFastLockLeafPageTable((__int64)dword_140E38600, LeafVa, 0);
      if ( !v11 )
      {
        break;
      }
      for ( i = 0LL; i < 4; ++i )
      {
        LeafVa = ((LeafVa >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        *(_QWORD *)&v22[8 * i + 8] = LeafVa;
      }
      v13 = v11 - 1;
      v14 = v9;
      v15 = 0LL;
      v16 = *(_QWORD *)&v22[8 * v11 + 8];
      v17 = *(_QWORD *)&v22[8 * v11];
      do
      {
        v14 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        *(_QWORD *)&v22[8 * v15++ + 8] = v14;
      }
      while ( v15 < 4 );
      v18 = *(_QWORD *)&v22[8 * v11];
      if ( v18 > (v17 & 0xFFFFFFFFFFFFF000uLL | 0xFF8) )
      {
        v18 = v17 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
      }
      while ( v17 <= v18 )
      {
        MiDeleteNonPagedPoolPte((__int64)v30, (unsigned __int64 *)v17, v13);
        v19 = (unsigned int)(v32 + 1);
        v32 = 0;
        v17 += 8 * v19;
      }
      MiDeleteNonPagedPoolTail((__int64)v30);
      v20 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v16) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      if ( (*(_DWORD *)(v20 + 36) & 0x4000000) != 0 )
      {
        v21 = HIDWORD(*(_QWORD *)v20);
      }
      else
      {
        v21 = *(_QWORD *)(v20 + 16) >> 16;
      }
      if ( (v21 & 0x3FF) == 0 )
      {
        v8 = 1;
      }
      MiUnlockPageTable((__int64)dword_140E38600, v16);
      LeafVa = MiGetLeafVa(v17);
    }
    while ( LeafVa <= v9 );
    LOBYTE(v7) = v39;
    if ( !v8 )
    {
      if ( LeafVa > v9 )
      {
        goto LABEL_4;
      }
      v34 = LeafVa;
    }
    MiWalkPageTables((__int64)v30);
  }
LABEL_4:
  MiUnlockWorkingSetShared((__int64)dword_140E38600, v31);
  if ( v24[2] )
  {
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      MiLogNonPagedPoolReleaseEvent(v24);
    }
    MiReturnPhysicalPoolPages((__int64)v24, 2);
  }
  if ( v26 )
  {
    MiReturnPhysicalPoolPages((__int64)v25, (2 * (v7 & 2)) | 3);
  }
  return v29;
}
