/*
 * XREFs of MiJumpStackTarget
 * Callers:
 *     MiDoStackCopy
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeCanUseHaltOnAddress
 *     KeWakeAddressAll
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiHaltOnAddress
 *     MiCanStealKernelStack
 *     MiCheckSameSlabType
 *     MiGetPfnKernelStack
 *     MiGetPfnSlabType
 *     MiLockWorkingSetSharedAtDpc
 *     MiRemoveLockedPageChargeAndDecRef
 *     MiStackTheftFreezeProcessors
 *     MiSwapStackPageNoDpc
 *     MiTryLockPageTableUnordered
 *     MiUnlockPageTable
 *     MiUnlockWorkingSetShared
 */

volatile signed __int32 *__fastcall MiJumpStackTarget(_QWORD *a1)
{
  __int64 v1; // rsi
  _QWORD *v2; // r15
  __int64 v3; // rdi
  signed __int32 v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // esi
  char v7; // r14
  __int64 v8; // rdi
  signed __int32 v9; // eax
  unsigned int v10; // ebx
  unsigned int v11; // esi
  char v12; // r14
  volatile signed __int32 *result; // rax
  signed __int32 v14; // ecx
  signed __int32 v15; // edx
  volatile signed __int32 v16; // r8d
  signed __int32 v17; // ecx
  signed __int32 v18; // edx
  volatile signed __int32 v19; // r8d
  __int64 v20; // rbx
  __int64 v21; // r12
  __int64 v22; // r15
  ULONG_PTR v23; // rdi
  __int16 v24; // bp
  __int64 v25; // r14
  __int64 v26; // rdx
  unsigned int PfnSlabType; // eax
  __int64 v28; // rdx
  __int64 v29; // r8
  int v30; // eax
  int v31; // r9d
  int v32; // r10d
  unsigned __int64 v33; // rdx
  int v34; // eax
  char v35; // bp
  int v36; // ebp
  int v37; // ebp
  __int32 v39; // [rsp+78h] [rbp+10h] BYREF
  __int32 v40; // [rsp+80h] [rbp+18h] BYREF
  int v41; // [rsp+88h] [rbp+20h] BYREF

  v1 = *a1;
  v2 = a1;
  v3 = a1[2];
  v4 = _InterlockedDecrement((volatile signed __int32 *)v3);
  v5 = ~v4 & 0x80000000;
  if ( (v4 & 0x3FFFFFFF) != 0 )
  {
    v6 = 0;
    v7 = 0;
    if ( (*(_DWORD *)v3 & 0x80000000) != v5 )
    {
      do
      {
        if ( (++v6 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          ++v7;
          if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v7 & 7) == 0 )
          {
            v14 = *(_DWORD *)v3;
            if ( (*(_DWORD *)v3 & 0x80000000) != v5 )
            {
              v15 = *(_DWORD *)v3;
              v16 = *(_DWORD *)v3;
              do
              {
                v36 = v14 | 0x40000000;
                v14 = _InterlockedCompareExchange((volatile signed __int32 *)v3, v14 | 0x40000000, v15);
                if ( v14 == v16 )
                {
                  v39 = v36;
                  do
                  {
                    KiHaltOnAddress((_BYTE *)v3, &v39, 4LL);
                    v14 = *(_DWORD *)v3;
                  }
                  while ( *(_DWORD *)v3 == v36 );
                }
                v15 = v14;
                v16 = v14;
              }
              while ( (v14 & 0x80000000) != v5 );
            }
          }
          else
          {
            HvlNotifyLongSpinWait(v6);
          }
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (*(_DWORD *)v3 & 0x80000000) != v5 );
      v2 = a1;
    }
    goto LABEL_7;
  }
  v39 = _InterlockedExchange((volatile __int32 *)v3, *(_DWORD *)(v3 + 4) | v5);
  if ( (v39 & 0x40000000) != 0 )
  {
    KeWakeAddressAll(v3);
  }
  if ( !*(_DWORD *)(v1 + 32) )
  {
    v20 = 48LL * *(_QWORD *)v1 - 0x220000000000LL;
    v21 = *(_QWORD *)(v1 + 56);
    v22 = 48LL * *(_QWORD *)(v1 + 8) - 0x220000000000LL;
    v23 = 0LL;
    v24 = (*(_QWORD *)(v1 + 48) != 0LL) + 1;
    MiLockWorkingSetSharedAtDpc(v21);
    v41 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v41);
      }
      while ( *(__int64 *)(v20 + 24) < 0 );
    }
    v25 = *(_QWORD *)(v1 + 40);
    if ( *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v20 + 40) >> 43) & 0x3FFLL)) == *(_QWORD *)(v1 + 24)
      && MiCanStealKernelStack((_QWORD *)v20, v24)
      && MiGetPfnKernelStack((_QWORD *)v20, 1LL) != -32LL )
    {
      if ( MiGetPfnKernelStack((_QWORD *)v20, v26) )
      {
        PfnSlabType = MiGetPfnSlabType(v22);
        v30 = MiGetPfnSlabType(v20, v28, v29, PfnSlabType);
        if ( MiCheckSameSlabType(v20, v30, v22, v31, v32) )
        {
          v33 = *(_QWORD *)(v20 + 8);
          if ( v25 == (__int64)(v33 << 25) >> 16 )
          {
            v23 = ((v33 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
            if ( (unsigned int)MiTryLockPageTableUnordered(v21, v23) )
            {
              if ( v23 )
              {
                v35 = byte_140E2DD49 & 1;
                if ( *(_QWORD *)(v1 + 48) )
                {
                  MiRemoveLockedPageChargeAndDecRef(v20);
                  *(_QWORD *)(v1 + 48) = 0LL;
                }
                if ( !v35 || !(unsigned int)MiSwapStackPageNoDpc(v20, v22) )
                {
                  MiStackTheftFreezeProcessors((_QWORD *)v1);
                }
                v34 = 0;
                goto LABEL_45;
              }
            }
            else
            {
              v23 = 0LL;
            }
          }
        }
      }
    }
    v34 = -1073740748;
LABEL_45:
    *(_DWORD *)(v1 + 32) = v34;
    _InterlockedAnd64((volatile signed __int64 *)(v20 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    if ( v23 )
    {
      MiUnlockPageTable(v21, v23);
    }
    MiUnlockWorkingSetShared(v21, 0x11u);
    v2 = a1;
  }
LABEL_7:
  v8 = v2[2];
  v9 = _InterlockedDecrement((volatile signed __int32 *)v8);
  v10 = ~v9 & 0x80000000;
  if ( (v9 & 0x3FFFFFFF) != 0 )
  {
    v11 = 0;
    v12 = 0;
    while ( (*(_DWORD *)v8 & 0x80000000) != v10 )
    {
      if ( (++v11 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        ++v12;
        if ( KeCanUseHaltOnAddress() && (KiVelocityFlags & 0x20000) != 0 && (v12 & 7) == 0 )
        {
          v17 = *(_DWORD *)v8;
          if ( (*(_DWORD *)v8 & 0x80000000) != v10 )
          {
            v18 = *(_DWORD *)v8;
            v19 = *(_DWORD *)v8;
            do
            {
              v37 = v17 | 0x40000000;
              v17 = _InterlockedCompareExchange((volatile signed __int32 *)v8, v17 | 0x40000000, v18);
              if ( v17 == v19 )
              {
                v40 = v37;
                do
                {
                  KiHaltOnAddress((_BYTE *)v8, &v40, 4LL);
                  v17 = *(_DWORD *)v8;
                }
                while ( *(_DWORD *)v8 == v37 );
              }
              v18 = v17;
              v19 = v17;
            }
            while ( (v17 & 0x80000000) != v10 );
          }
        }
        else
        {
          HvlNotifyLongSpinWait(v11);
        }
      }
      else
      {
        _mm_pause();
      }
    }
  }
  else
  {
    v40 = _InterlockedExchange((volatile __int32 *)v8, *(_DWORD *)(v8 + 4) | v10);
    if ( (v40 & 0x40000000) != 0 )
    {
      KeWakeAddressAll(v8);
    }
  }
  result = (volatile signed __int32 *)v2[1];
  _InterlockedDecrement(result);
  return result;
}
