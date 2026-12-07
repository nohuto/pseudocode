/*
 * XREFs of IppJoinGroupAtFl
 * Callers:
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 * Callees:
 *     _guard_dispatch_icall
 *     CarAcquireCacheAwareReference
 *     IppDereferenceLocalMulticastAddressUnderLock
 *     IppTraceGroupChangeAtFl
 */

__int64 __fastcall IppJoinGroupAtFl(_QWORD *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rdx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  unsigned int v7; // edi
  _QWORD v9[7]; // [rsp+20h] [rbp-38h] BYREF

  v9[1] = a2;
  v9[0] = IpFlcAddGroupComplete;
  v3 = (__int64 *)a1[2];
  v9[2] = *(_QWORD *)(a1[1] + 112LL);
  v9[3] = a1;
  v4 = *v3;
  v5 = a1 + 26;
  v6 = a1[4];
  v9[4] = v4;
  v9[5] = v5;
  CarAcquireCacheAwareReference(v6, 1);
  v7 = (*(__int64 (__fastcall **)(_QWORD *))(*(_QWORD *)(*(_QWORD *)(a1[1] + 120LL) + 24LL) + 32LL))(v9);
  IppTraceGroupChangeAtFl(1u, (__int64)a1, v7, 0);
  if ( v7 != 259 )
  {
    IppDereferenceLocalMulticastAddressUnderLock(a1);
  }
  return v7;
}
