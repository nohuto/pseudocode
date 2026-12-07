/*
 * XREFs of MiDeleteShadowStackPtes
 * Callers:
 *     MiDeleteKernelStackPages
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiDecreaseUsedPtes
 *     MiInsertPageInFreeOrZeroedList
 *     MiIsPfnFromChargedSlabAllocation
 *     MiLockNestedPageTable
 *     MiLockWorkingSetShared
 *     MiLockWorkingSetSharedAtDpc
 *     MiSetPfnIdentity
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 *     MiValidateKernelShadowStackPage
 *     VslFreeKernelShadowStack
 */

__int64 __fastcall MiDeleteShadowStackPtes(__int64 a1, __int64 a2, ULONG_PTR a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  unsigned __int64 v6; // rdi
  unsigned int v7; // r14d
  ULONG_PTR v9; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  char v13; // si
  ULONG_PTR v14; // r13
  ULONG_PTR v15; // r12
  _QWORD *v16; // rsi
  __int64 v17; // rbx
  _QWORD *v18; // rbx
  __int64 v19; // rdx
  int v20; // eax
  unsigned __int8 CurrentIrql; // si
  _QWORD *v22; // rsi
  __int64 v23; // r15
  __int64 v24; // rbx
  int IsPfnFromChargedSlabAllocation; // r14d
  volatile signed __int32 *v26; // rdi
  __int64 v27; // rax
  unsigned int v28; // ebp
  bool v29; // zf
  unsigned __int8 v31; // [rsp+80h] [rbp+8h]
  int v33; // [rsp+90h] [rbp+18h]
  int v34; // [rsp+90h] [rbp+18h]
  _QWORD *v35; // [rsp+98h] [rbp+20h]

  v6 = 0LL;
  v7 = 0;
  v35 = 0LL;
  v9 = a3;
  if ( KeGetCurrentIrql() == 2 )
  {
    v13 = 17;
    v31 = 17;
    MiLockWorkingSetSharedAtDpc(a2);
  }
  else
  {
    v13 = MiLockWorkingSetShared(a2);
    v31 = v13;
  }
  v14 = v9 + 8 * a4;
  v15 = v9;
  if ( v9 >= v14 )
  {
    goto LABEL_12;
  }
  v16 = 0LL;
  do
  {
    if ( !v6 )
    {
      goto LABEL_6;
    }
    if ( (v15 & 0xFFF) == 0 )
    {
      if ( v7 )
      {
        MiDecreaseUsedPtes(v12, v6, v7);
        v7 = 0;
      }
      MiUnlockPageTable(a2, v6);
LABEL_6:
      v6 = ((v15 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockNestedPageTable(a2, v6);
    }
    v17 = 48 * ((*(_QWORD *)v15 >> 12) & 0xFFFFFFFFFFLL);
    ++*a6;
    v18 = (_QWORD *)(v17 - 0x220000000000LL);
    MiValidateKernelShadowStackPage(v15, (__int64)v18);
    ++a6[3];
    ++v7;
    *v18 = v16;
    v16 = v18;
    *(_QWORD *)v15 = CLFS_LSN_NULL_EXT;
    v15 += 8LL;
  }
  while ( v15 < v14 );
  v13 = v31;
  v9 = a3;
  v35 = v18;
  if ( v6 )
  {
    if ( v7 )
    {
      MiDecreaseUsedPtes(v12, v6, v7);
    }
    MiUnlockPageTable(a2, v6);
  }
LABEL_12:
  LOBYTE(v11) = v13;
  MiUnlockWorkingSetShared(a2, v11);
  if ( a5 )
  {
    if ( _bittest64(&MiFlags, 0x29u) )
    {
      v20 = VslFreeKernelShadowStack(a5);
      if ( v20 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x51541uLL, v9 - 1, v20, 0LL);
      }
    }
  }
  if ( v13 != 17 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v31 = CurrentIrql;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v19) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v19);
    }
  }
  v22 = v35;
  v23 = 0LL;
  while ( 1 )
  {
    v24 = (__int64)v22;
    if ( !v22 )
    {
      break;
    }
    v22 = (_QWORD *)*v22;
    IsPfnFromChargedSlabAllocation = MiIsPfnFromChargedSlabAllocation(v24, v19);
    v26 = (volatile signed __int32 *)(v24 + 24);
    v27 = v23 + 1;
    if ( !IsPfnFromChargedSlabAllocation )
    {
      v27 = v23;
    }
    v28 = 0;
    v23 = v27;
    while ( _interlockedbittestandset64(v26, 0x3FuLL) )
    {
      do
      {
        if ( (++v28 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v28);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)v26 < 0 );
    }
    MiSetPfnIdentity(v24, 0);
    *(_QWORD *)(v24 + 24) = *(_QWORD *)v26 & 0xC000000000000000uLL;
    v33 = *(_DWORD *)(v24 + 32);
    v29 = (_WORD)v33 == 2;
    LOWORD(v33) = v33 - 2;
    *(_DWORD *)(v24 + 32) = v33;
    if ( v29 )
    {
      MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((v24 + 0x220000000000LL) >> 4));
    }
    else
    {
      v34 = *(_DWORD *)(v24 + 32);
      BYTE2(v34) |= 7u;
      *(_DWORD *)(v24 + 32) = v34;
      *(_QWORD *)(v24 + 24) = *(_QWORD *)v26 | 0x4000000000000000LL;
      if ( !IsPfnFromChargedSlabAllocation )
      {
        ++a6[1];
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)v26, 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( v31 != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v19) = v31;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v19);
    }
    __writecr8(v31);
  }
  return v23;
}
