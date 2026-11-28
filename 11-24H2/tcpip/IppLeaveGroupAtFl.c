/*
 * XREFs of IppLeaveGroupAtFl @ 0x140110A20
 * Callers:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppDereferenceLocalMulticastAddressUnderLock @ 0x140047580 (IppDereferenceLocalMulticastAddressUnderLock.c)
 *     IppDereferenceLocalMulticastAddress @ 0x140049B50 (IppDereferenceLocalMulticastAddress.c)
 * Callees:
 *     IppTraceGroupChangeAtFl @ 0x140110C34 (IppTraceGroupChangeAtFl.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppLeaveGroupAtFl(__int64 a1)
{
  int v1; // ebx
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_DWORD *)(a1 + 216);
  v4 = *(_QWORD *)(a1 + 208);
  result = IppTraceGroupChangeAtFl(0LL, a1, 0LL, (unsigned int)v1);
  while ( v1 > 0 )
  {
    --v1;
    result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 120LL) + 24LL) + 40LL))(&v4);
  }
  return result;
}
