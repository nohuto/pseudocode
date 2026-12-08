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
  __int64 v11; // rcx
  unsigned __int8 v12; // si
  ULONG_PTR v13; // r13
  ULONG_PTR v14; // r12
  _QWORD *v15; // rsi
  __int64 v16; // rbx
  _QWORD *v17; // rbx
  int v18; // edx
  int v19; // eax
  unsigned __int8 CurrentIrql; // si
  _QWORD *v21; // rsi
  __int64 v22; // r15
  __int64 v23; // rbx
  int IsPfnFromChargedSlabAllocation; // r14d
  volatile signed __int32 *v25; // rdi
  __int64 v26; // rax
  unsigned int v27; // ebp
  bool v28; // zf
  unsigned __int8 v30; // [rsp+80h] [rbp+8h]
  int v32; // [rsp+90h] [rbp+18h]
  int v33; // [rsp+90h] [rbp+18h]
  _QWORD *v34; // [rsp+98h] [rbp+20h]

  v6 = 0LL;
  v7 = 0;
  v34 = 0LL;
  v9 = a3;
  if ( KeGetCurrentIrql() == 2 )
  {
    v12 = 17;
    v30 = 17;
    MiLockWorkingSetSharedAtDpc(a2);
  }
  else
  {
    v12 = MiLockWorkingSetShared((_KPROCESS *)a2);
    v30 = v12;
  }
  v13 = v9 + 8 * a4;
  v14 = v9;
  if ( v9 >= v13 )
  {
    goto LABEL_12;
  }
  v15 = 0LL;
  do
  {
    if ( !v6 )
    {
      goto LABEL_6;
    }
    if ( (v14 & 0xFFF) == 0 )
    {
      if ( v7 )
      {
        MiDecreaseUsedPtes(v11, v6, v7);
        v7 = 0;
      }
      MiUnlockPageTable(a2, v6);
LABEL_6:
      v6 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockNestedPageTable(a2, v6);
    }
    v16 = 48 * ((*(_QWORD *)v14 >> 12) & 0xFFFFFFFFFFLL);
    ++*a6;
    v17 = (_QWORD *)(v16 - 0x220000000000LL);
    MiValidateKernelShadowStackPage(v14, (__int64)v17);
    ++a6[3];
    ++v7;
    *v17 = v15;
    v15 = v17;
    *(_QWORD *)v14 = CLFS_LSN_NULL_EXT;
    v14 += 8LL;
  }
  while ( v14 < v13 );
  v12 = v30;
  v9 = a3;
  v34 = v17;
  if ( v6 )
  {
    if ( v7 )
    {
      MiDecreaseUsedPtes(v11, v6, v7);
    }
    MiUnlockPageTable(a2, v6);
  }
LABEL_12:
  MiUnlockWorkingSetShared(a2, v12);
  if ( a5 )
  {
    if ( _bittest64(&MiFlags, 0x29u) )
    {
      v19 = VslFreeKernelShadowStack(a5);
      if ( v19 < 0 )
      {
        KeBugCheckEx(0x1Au, 0x51541uLL, v9 - 1, v19, 0LL);
      }
    }
  }
  if ( v12 != 17 )
  {
    CurrentIrql = KeGetCurrentIrql();
    v30 = CurrentIrql;
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v18) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v18);
    }
  }
  v21 = v34;
  v22 = 0LL;
  while ( 1 )
  {
    v23 = (__int64)v21;
    if ( !v21 )
    {
      break;
    }
    v21 = (_QWORD *)*v21;
    IsPfnFromChargedSlabAllocation = MiIsPfnFromChargedSlabAllocation(v23);
    v25 = (volatile signed __int32 *)(v23 + 24);
    v26 = v22 + 1;
    if ( !IsPfnFromChargedSlabAllocation )
    {
      v26 = v22;
    }
    v27 = 0;
    v22 = v26;
    while ( _interlockedbittestandset64(v25, 0x3FuLL) )
    {
      do
      {
        if ( (++v27 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v27);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)v25 < 0 );
    }
    MiSetPfnIdentity(v23, 0);
    *(_QWORD *)(v23 + 24) = *(_QWORD *)v25 & 0xC000000000000000uLL;
    v32 = *(_DWORD *)(v23 + 32);
    v28 = (_WORD)v32 == 2;
    LOWORD(v32) = v32 - 2;
    *(_DWORD *)(v23 + 32) = v32;
    if ( v28 )
    {
      MiInsertPageInFreeOrZeroedList(0xAAAAAAAAAAAAAAABuLL * ((v23 + 0x220000000000LL) >> 4), 2);
    }
    else
    {
      v33 = *(_DWORD *)(v23 + 32);
      BYTE2(v33) |= 7u;
      *(_DWORD *)(v23 + 32) = v33;
      *(_QWORD *)(v23 + 24) = *(_QWORD *)v25 | 0x4000000000000000LL;
      if ( !IsPfnFromChargedSlabAllocation )
      {
        ++a6[1];
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)v25, 0x7FFFFFFFFFFFFFFFuLL);
  }
  if ( v30 != 17 )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v30);
    }
    __writecr8(v30);
  }
  return v22;
}
