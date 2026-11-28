/*
 * XREFs of CarDisableCacheAwareReference @ 0x14009D7B0
 * Callers:
 *     IppCreateLocalAddress @ 0x140051444 (IppCreateLocalAddress.c)
 *     IppRundownAddressPrimitive @ 0x14009D784 (IppRundownAddressPrimitive.c)
 *     InetCreateAf @ 0x1401B4484 (InetCreateAf.c)
 *     _InetDeleteAf @ 0x1401B468C (_InetDeleteAf.c)
 * Callees:
 *     <none>
 */

bool __fastcall CarDisableCacheAwareReference(__int64 a1)
{
  __int64 v1; // r10
  unsigned int v3; // ecx
  unsigned int i; // r8d
  int v5; // edx
  __int64 v6; // rax

  v1 = 0LL;
  v3 = *(_DWORD *)(a1 + 20);
  for ( i = 0; i < v3; v1 += v6 )
  {
    v5 = i % v3;
    ++i;
    v6 = _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)a1 + (unsigned int)(*(_DWORD *)(a1 + 16) * v5)), 1LL);
    v3 = *(_DWORD *)(a1 + 20);
  }
  return v1 + _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), v1 - 1) - 1 == 0;
}
