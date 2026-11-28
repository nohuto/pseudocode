/*
 * XREFs of IppJoinGroupAtFl @ 0x140110A84
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1400497A8 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x140047580 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     CarAcquireCacheAwareReference @ 0x1400499A0 (CarAcquireCacheAwareReference.c)
 *     IppTraceGroupChangeAtFl @ 0x140110C34 (IppTraceGroupChangeAtFl.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppJoinGroupAtFl(_QWORD *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // eax
  __int64 v8; // rcx
  unsigned int v9; // edi
  _QWORD v11[7]; // [rsp+20h] [rbp-38h] BYREF

  v11[1] = a2;
  v11[0] = IpFlcAddGroupComplete;
  v3 = (__int64 *)a1[2];
  v11[2] = *(_QWORD *)(a1[1] + 112LL);
  v11[3] = a1;
  v4 = *v3;
  v5 = a1 + 26;
  v6 = a1[4];
  v11[4] = v4;
  v11[5] = v5;
  CarAcquireCacheAwareReference(v6, 1);
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(a1[1] + 120LL) + 24LL) + 32LL))(v11);
  LOBYTE(v8) = 1;
  v9 = v7;
  IppTraceGroupChangeAtFl(v8, a1, v7, 0LL);
  if ( v9 != 259 )
    IppDereferenceLocalMulticastAddressUnderLock(a1);
  return v9;
}
