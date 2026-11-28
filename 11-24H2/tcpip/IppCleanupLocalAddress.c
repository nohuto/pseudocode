/*
 * XREFs of IppCleanupLocalAddress @ 0x1400F3AD0
 * Callers:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x140047580 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x140049B50 (IppDereferenceLocalMulticastAddress.c)
 *     IppFindOrCreateLocalAddress @ 0x14009760C (IppFindOrCreateLocalAddress.c)
 *     IppRundownAddressPrimitive @ 0x14009D784 (IppRundownAddressPrimitive.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     CarFreeCacheAwareReference @ 0x140100D68 (CarFreeCacheAwareReference.c)
 */

void __fastcall IppCleanupLocalAddress(PVOID P)
{
  char v1; // al
  volatile signed __int32 *v3; // rsi
  __int64 v4; // rbp
  __int64 v5; // rdi
  KIRQL v6; // r15
  __int64 v7; // rdx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  ULONG v10; // edx
  __int64 v11; // rax

  v1 = *((_BYTE *)P + 60);
  v3 = (volatile signed __int32 *)*((_QWORD *)P + 1);
  if ( v1 == 69 )
  {
    v9 = *((_QWORD *)P + 24);
    if ( v9 )
      IppDereferenceLocalAddress(v9);
  }
  else if ( v1 == 68 )
  {
    _InterlockedDecrement(v3 + 126);
  }
  v4 = *(_QWORD *)v3;
  v5 = *((_QWORD *)P + 2);
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)v3 + 776LL));
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 32), 0xFFFFFFFF) == 1 )
  {
    v7 = *(_QWORD *)(v5 + 16);
    if ( *(_QWORD *)(v7 + 8) != v5 + 16 || (v8 = *(_QWORD **)(v5 + 24), *v8 != v5 + 16) )
      __fastfail(3u);
    *v8 = v7;
    *(_QWORD *)(v7 + 8) = v8;
    v10 = 1767978057;
    v11 = *(_QWORD *)(v4 + 40);
    --*(_DWORD *)(v4 + 800);
    if ( *(_WORD *)(v11 + 28) != 2 )
      v10 = 1767978569;
    ExFreePoolWithTag((PVOID)v5, v10);
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 776), v6);
  CarFreeCacheAwareReference(*((PVOID *)P + 4));
  ExFreePoolWithTag(P, 0);
  IppDereferenceInterface((PVOID)v3);
}
