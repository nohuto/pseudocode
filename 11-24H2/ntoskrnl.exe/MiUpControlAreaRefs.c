/*
 * XREFs of MiUpControlAreaRefs
 * Callers:
 *     MiAllocateSplitVads
 *     MiDeleteNewlyCreatedPartialVads
 *     MiInsertChildVads
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiControlAreaRequiresCharge
 *     MiDecrementSubsections
 *     MiDecrementSubsectionViewCount
 *     MiGetProtoPteAddress
 *     MiLockNestedVad
 *     MiReferenceActiveSubsection
 *     MiReleaseSpinLockExclusive
 *     MiReturnCrossPartitionSectionCharges
 *     MiUnlockNestedVad
 */

__int64 __fastcall MiUpControlAreaRefs(__int64 a1, int a2)
{
  int v2; // esi
  struct _KTHREAD *CurrentThread; // r13
  __int64 v5; // rbx
  int v6; // r15d
  __int64 v8; // rcx
  int v9; // eax
  bool v10; // zf
  int active; // r12d
  unsigned __int64 v12; // r14
  __int64 *v13; // rdi
  unsigned __int64 v14; // rdi
  __int64 v15; // rax
  unsigned __int64 *v16; // rdi
  __int64 *v17; // rax
  __int64 *v18; // rsi
  KIRQL v19; // al
  __int64 v20; // r15
  __int64 *v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rdi
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // r9
  BOOL v27; // [rsp+20h] [rbp-68h]
  ULONG_PTR BugCheckParameter2; // [rsp+28h] [rbp-60h] BYREF
  __int64 *v29; // [rsp+30h] [rbp-58h] BYREF
  __int64 v30; // [rsp+38h] [rbp-50h]
  unsigned __int8 v31; // [rsp+90h] [rbp+8h]
  int v33; // [rsp+A0h] [rbp+18h]
  int v34; // [rsp+A8h] [rbp+20h]

  v2 = a2;
  CurrentThread = 0LL;
  v34 = 0;
  v5 = **(_QWORD **)(a1 + 72);
  v6 = MiControlAreaRequiresCharge(v5, 0);
  if ( !v6 )
  {
    return 3221227019LL;
  }
  v8 = *(_QWORD *)(v5 + 64);
  v27 = v8 != 0;
  v9 = *(_DWORD *)(a1 + 48) & 0xF80;
  if ( (v9 == 512 || v9 == 768) && v8 && (*(_DWORD *)(v5 + 56) & 0x20) == 0 )
  {
    if ( v2 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v5 + 92), 1u);
    }
    else
    {
      _InterlockedAdd((volatile signed __int32 *)(v5 + 92), 0xFFFFFFFF);
    }
    v34 = 1;
  }
  v10 = (*(_DWORD *)(v5 + 56) & 0x400) == 0;
  active = 0;
  v33 = 0;
  v12 = 0LL;
  v13 = 0LL;
  BugCheckParameter2 = 0LL;
  v29 = 0LL;
  if ( v10 )
  {
    v14 = *(unsigned int *)(a1 + 24) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 32) << 32);
    MiLockNestedVad(a1);
    if ( !*(_QWORD *)(v5 + 64) || (*(_DWORD *)(v5 + 56) & 0x20) != 0 )
    {
      v13 = (__int64 *)(v5 + 128);
      BugCheckParameter2 = v5 + 128;
    }
    else
    {
      MiGetProtoPteAddress(a1, v14, 0, (__int64 *)&BugCheckParameter2);
      v13 = (__int64 *)BugCheckParameter2;
    }
    if ( v13 )
    {
      v33 = 1;
    }
    else
    {
      MiUnlockNestedVad(a1);
    }
  }
  if ( *(_QWORD *)(v5 + 64) )
  {
    v30 = 0LL;
  }
  else
  {
    CurrentThread = KeGetCurrentThread();
    v30 = *(_QWORD *)v5;
    v15 = v30;
    --CurrentThread->SpecialApcDisable;
    v16 = (unsigned __int64 *)(v15 + 40);
    v17 = KeAbPreAcquire(v15 + 40, 0LL, 0LL);
    v18 = v17;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v16, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v16, (char *)v17, (__int64)v16);
    }
    v13 = (__int64 *)BugCheckParameter2;
    if ( v18 )
    {
      *((_BYTE *)v18 + 10) = 1;
    }
    v2 = a2;
  }
  v19 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v5 + 72));
  v31 = v19;
  *(__m128i *)(v5 + 40) = _mm_add_epi64(
                            _mm_load_si128((const __m128i *)&_xmm),
                            _mm_loadu_si128((const __m128i *)(v5 + 40)));
  if ( v13 )
  {
    if ( (*(_DWORD *)(v5 + 56) & 0x20) == 0 && *(_QWORD *)(v5 + 64) )
    {
      MiGetProtoPteAddress(
        a1,
        *(unsigned int *)(a1 + 28) | ((unsigned __int64)*(unsigned __int8 *)(a1 + 33) << 32),
        1,
        (__int64 *)&v29);
      v20 = 0LL;
      v21 = v13;
      while ( 1 )
      {
        if ( a2 )
        {
          active = MiReferenceActiveSubsection(v21, 8, v31);
          if ( active < 0 )
          {
            if ( v20 )
            {
              v12 += MiDecrementSubsections((ULONG_PTR)v13, v20, 8);
            }
            goto LABEL_45;
          }
        }
        else
        {
          v12 += MiDecrementSubsections((ULONG_PTR)v21, (__int64)v21, 8);
        }
        v20 = (__int64)v21;
        if ( v21 != v29 )
        {
          v21 = (__int64 *)v21[2];
          if ( v21 )
          {
            continue;
          }
        }
        goto LABEL_45;
      }
    }
    if ( v2 )
    {
      active = MiReferenceActiveSubsection(v13, 8, v19);
      goto LABEL_45;
    }
    if ( (*(_DWORD *)(v5 + 56) & 0x20) != 0 )
    {
      if ( v6 != 2 )
      {
        goto LABEL_45;
      }
      v22 = MiDecrementSubsectionViewCount(v13, 24LL);
    }
    else
    {
      v22 = MiDecrementSubsections((ULONG_PTR)v13, (__int64)v13, 8);
    }
    v12 = v22;
  }
LABEL_45:
  MiReleaseSpinLockExclusive((_DWORD *)(v5 + 72), v31);
  if ( v12 )
  {
    MiReturnCrossPartitionSectionCharges(*((_QWORD *)qword_140E30108 + (*(_WORD *)(v5 + 60) & 0x3FF)), v27, v12);
  }
  if ( !*(_QWORD *)(v5 + 64) )
  {
    v23 = v30;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(v30 + 40), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(v23 + 40));
    }
    KeAbPostRelease(v23 + 40);
    v10 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v10 && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(1LL, v24, v25, v26);
    }
  }
  if ( v33 )
  {
    MiUnlockNestedVad(a1);
  }
  if ( active < 0 )
  {
    if ( v34 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v5 + 92));
    }
  }
  return (unsigned int)active;
}
