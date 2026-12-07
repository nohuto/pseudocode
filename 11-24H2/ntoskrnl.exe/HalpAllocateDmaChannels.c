/*
 * XREFs of HalpAllocateDmaChannels
 * Callers:
 *     HalpAllocateDmaResourcesInternal
 * Callees:
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

char __fastcall HalpAllocateDmaChannels(__int64 a1)
{
  __int64 v1; // rbp
  unsigned __int64 v3; // rdx
  __int64 v4; // rdi
  unsigned __int8 CurrentIrql; // bl
  KSPIN_LOCK *v6; // rbp
  __int64 v8; // rdi
  __int64 *v9; // rax
  __int64 **v10; // rcx

  v1 = *(_QWORD *)(a1 + 368);
  v3 = *(unsigned __int8 *)(v1 + 176);
  v4 = *(_QWORD *)(v1 + 56) + 160LL * *(unsigned int *)(a1 + 380);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(v3);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v3);
  }
  v6 = (KSPIN_LOCK *)(v1 + 168);
  KxAcquireSpinLock(v6);
  if ( *(_BYTE *)(v4 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 352) + 20LL) & 1) == 0 )
    {
      v8 = v4 + 144;
      v9 = (__int64 *)(a1 + 208);
      v10 = *(__int64 ***)(v8 + 8);
      if ( *v10 != (__int64 *)v8 )
      {
        __fastfail(3u);
      }
      *v9 = v8;
      *(_QWORD *)(a1 + 216) = v10;
      *v10 = v9;
      *(_QWORD *)(v8 + 8) = v9;
    }
    KxReleaseSpinLock((volatile signed __int64 *)v6);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return 0;
  }
  else
  {
    *(_BYTE *)(v4 + 5) = 1;
    *(_DWORD *)(a1 + 392) = 1;
    *(_QWORD *)(v4 + 24) = a1;
    KxReleaseSpinLock((volatile signed __int64 *)v6);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    return 1;
  }
}
