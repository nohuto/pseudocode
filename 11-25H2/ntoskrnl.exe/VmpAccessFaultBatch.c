/*
 * XREFs of VmpAccessFaultBatch
 * Callers:
 *     VmAccessFault
 * Callees:
 *     VmpAccessFaultBatchResolve
 *     VmpFaultEntryInsert
 *     VmpFaultEntryRemove
 *     VmpProcessContextLockShared
 *     VmpProcessContextUnlockShared
 *     VmpProcessUpdateSlat
 */

__int64 __fastcall VmpAccessFaultBatch(
        PEX_SPIN_LOCK SpinLock,
        __int64 a2,
        int a3,
        __int64 a4,
        int a5,
        char a6,
        int a7,
        __int64 a8)
{
  __int64 v8; // rbx
  const signed __int64 *v9; // r14
  __int64 v10; // rsi
  _RTL_BALANCED_NODE *v11; // rdi
  PEX_SPIN_LOCK v12; // rbp
  int updated; // ebx
  __int64 v14; // r12
  int v15; // r15d
  __int64 v16; // rcx
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // rdx
  _QWORD *v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx

  v8 = a4;
  v9 = (const signed __int64 *)(a2 + 32);
  LODWORD(v10) = a3;
  v11 = (_RTL_BALANCED_NODE *)a2;
  v12 = SpinLock;
  while ( 1 )
  {
    VmpFaultEntryInsert((__int64)v12, v11, v10);
    updated = VmpAccessFaultBatchResolve((__int64)v12, (unsigned __int64)v11, v10, v8, a5, a6, a7);
    if ( updated < 0 )
    {
      break;
    }
    v14 = VmpProcessContextLockShared(v12);
    if ( *((_QWORD *)v12 + 13) != a8 )
    {
      updated = -1073741558;
LABEL_14:
      if ( v14 != -1 )
      {
        VmpProcessContextUnlockShared(v12, v14);
      }
      break;
    }
    v15 = 0;
    v16 = 2LL * (unsigned int)v10;
    v17 = (unsigned __int64)&v11[v16];
    if ( v11 < &v11[v16] )
    {
      v18 = (v16 * 24 - 1) / 0x30uLL + 1;
      do
      {
        if ( _bittest64(v9 - 1, 0x34u) || _bittest64(v9, 0x39u) )
        {
          *v9 |= 0x100000000000000uLL;
          ++v15;
        }
        v9 += 6;
        --v18;
      }
      while ( v18 );
      v11 = (_RTL_BALANCED_NODE *)a2;
      v12 = SpinLock;
      v9 = (const signed __int64 *)(a2 + 32);
    }
    if ( v15 != (_DWORD)v10 )
    {
      updated = VmpProcessUpdateSlat((__int64)v12, (unsigned __int64)v11, v10, a4, a5);
      if ( updated < 0 )
      {
        goto LABEL_14;
      }
    }
    VmpProcessContextUnlockShared(v12, v14);
    VmpFaultEntryRemove((__int64)v12, v11, v10);
    if ( !v15 )
    {
      return 0;
    }
    v10 = 0LL;
    if ( (unsigned __int64)v11 >= v17 )
    {
      return 0;
    }
    v20 = v9;
    do
    {
      v21 = *v20;
      if ( (*v20 & 0x100000000000000LL) != 0 )
      {
        if ( (v21 & 0x200000000000000LL) == 0 )
        {
          *(v20 - 1) &= ~0x10000000000000uLL;
          *v20 = v21 & 0xFFFFFFFFFFFFFLL;
          v22 = 2 * v10;
          v10 = (unsigned int)(v10 + 1);
          v11[v22].0 = ($B34E922DAC1C9835DEAE8F94C67461AF)*((_OWORD *)v20 - 2);
          *(_OWORD *)&v11[v22].0 = *((_OWORD *)v20 - 1);
          *(_OWORD *)&v11[v22 + 1].Right = *(_OWORD *)v20;
        }
        if ( !--v15 )
        {
          break;
        }
      }
      v20 += 6;
    }
    while ( (unsigned __int64)(v20 - 4) < v17 );
    v12 = SpinLock;
    if ( !(_DWORD)v10 )
    {
      return 0;
    }
    v8 = a4;
  }
  VmpFaultEntryRemove((__int64)v12, v11, v10);
  return (unsigned int)updated;
}
