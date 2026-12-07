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
  __int64 v10; // rdx
  int v12; // eax
  __int64 i; // rdx
  int v14; // esi
  unsigned __int64 v15; // rcx
  __int64 v16; // rdx
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // rbx
  unsigned __int64 v19; // rdi
  __int64 v20; // rax
  unsigned __int64 v21; // rcx
  __int64 v22; // rax
  _BYTE v23[40]; // [rsp+20h] [rbp-E8h] BYREF
  _BYTE v24[8]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v25[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v26[16]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+78h] [rbp-90h]
  int v28; // [rsp+80h] [rbp-88h]
  int v29; // [rsp+84h] [rbp-84h]
  unsigned int v30; // [rsp+8Ch] [rbp-7Ch]
  _DWORD v31[2]; // [rsp+98h] [rbp-70h] BYREF
  char v32; // [rsp+A1h] [rbp-67h]
  int v33; // [rsp+A4h] [rbp-64h]
  unsigned int *v34; // [rsp+B8h] [rbp-50h]
  ULONG_PTR v35; // [rsp+C0h] [rbp-48h]
  unsigned __int64 v36; // [rsp+C8h] [rbp-40h]
  __int64 (__fastcall *v37)(__int64, unsigned __int64 *, int); // [rsp+140h] [rbp+38h]
  __int64 (__fastcall *v38)(__int64); // [rsp+148h] [rbp+40h]
  _BYTE *v39; // [rsp+150h] [rbp+48h]
  char v40; // [rsp+1A0h] [rbp+98h]

  v40 = a4;
  v7 = a4;
  memset_0(v31, 0, 0xC0uLL);
  memset_0(v24, 0, 0x50uLL);
  v37 = MiDeleteNonPagedPoolPte;
  v31[0] = 135;
  v8 = 0;
  v38 = MiDeleteNonPagedPoolTail;
  v9 = (a2 << 12) + LeafVa - 1;
  v35 = LeafVa;
  v36 = v9;
  v39 = v24;
  v28 = a3;
  v29 = v7;
  v34 = dword_140E38500;
  if ( KeGetCurrentIrql() == 2 )
  {
    v32 = 17;
    MiLockWorkingSetSharedAtDpc((__int64)dword_140E38500);
  }
  else
  {
    v32 = MiLockWorkingSetShared((__int64)dword_140E38500);
  }
  if ( LeafVa <= v9 )
  {
    do
    {
      memset(&v23[8], 0, 32);
      v12 = MiFastLockLeafPageTable((__int64)dword_140E38500, LeafVa, 0);
      if ( !v12 )
      {
        break;
      }
      for ( i = 0LL; i < 4; ++i )
      {
        LeafVa = ((LeafVa >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        *(_QWORD *)&v23[8 * i + 8] = LeafVa;
      }
      v14 = v12 - 1;
      v15 = v9;
      v16 = 0LL;
      v17 = *(_QWORD *)&v23[8 * v12 + 8];
      v18 = *(_QWORD *)&v23[8 * v12];
      do
      {
        v15 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        *(_QWORD *)&v23[8 * v16++ + 8] = v15;
      }
      while ( v16 < 4 );
      v19 = *(_QWORD *)&v23[8 * v12];
      if ( v19 > (v18 & 0xFFFFFFFFFFFFF000uLL | 0xFF8) )
      {
        v19 = v18 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
      }
      while ( v18 <= v19 )
      {
        MiDeleteNonPagedPoolPte((__int64)v31, (unsigned __int64 *)v18, v14);
        v20 = (unsigned int)(v33 + 1);
        v33 = 0;
        v18 += 8 * v20;
      }
      MiDeleteNonPagedPoolTail((__int64)v31);
      v21 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v17) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
      if ( (*(_DWORD *)(v21 + 36) & 0x4000000) != 0 )
      {
        v22 = HIDWORD(*(_QWORD *)v21);
      }
      else
      {
        v22 = *(_QWORD *)(v21 + 16) >> 16;
      }
      if ( (v22 & 0x3FF) == 0 )
      {
        v8 = 1;
      }
      MiUnlockPageTable((__int64)dword_140E38500, v17);
      LeafVa = MiGetLeafVa(v18);
    }
    while ( LeafVa <= v9 );
    LOBYTE(v7) = v40;
    if ( !v8 )
    {
      if ( LeafVa > v9 )
      {
        goto LABEL_4;
      }
      v35 = LeafVa;
    }
    MiWalkPageTables((__int64)v31);
  }
LABEL_4:
  LOBYTE(v10) = v32;
  MiUnlockWorkingSetShared(dword_140E38500, v10);
  if ( v25[2] )
  {
    if ( (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
    {
      MiLogNonPagedPoolReleaseEvent(v25);
    }
    MiReturnPhysicalPoolPages((__int64)v25, 2);
  }
  if ( v27 )
  {
    MiReturnPhysicalPoolPages((__int64)v26, (2 * (v7 & 2)) | 3);
  }
  return v30;
}
