/*
 * XREFs of IppValidateRouteLookup @ 0x140018460
 * Callers:
 *     IppEvaluateSortInformationEx @ 0x140077EE8 (IppEvaluateSortInformationEx.c)
 *     IppSendDatagramsCommon @ 0x1400903C0 (IppSendDatagramsCommon.c)
 * Callees:
 *     Ipv6AddressType @ 0x140011660 (Ipv6AddressType.c)
 *     IN4_IS_ADDR_BROADCAST @ 0x1400183E0 (IN4_IS_ADDR_BROADCAST.c)
 *     IN4_IS_ADDR_MULTICAST @ 0x1400183F0 (IN4_IS_ADDR_MULTICAST.c)
 *     IN4_IS_ADDR_UNSPECIFIED @ 0x140018450 (IN4_IS_ADDR_UNSPECIFIED.c)
 *     _guard_dispatch_icall @ 0x1401B7120 (_guard_dispatch_icall.c)
 */

__int64 __fastcall IppValidateRouteLookup(__int64 a1, IN_ADDR *a2, int *a3, __int64 a4, __int64 a5)
{
  __int64 (__fastcall *v7)(IN_ADDR *); // rax
  __int64 result; // rax
  int v9; // edx
  __int64 v10; // rax
  int v11; // r8d
  int v12; // eax
  IN_ADDR a; // [rsp+30h] [rbp+8h] BYREF

  v7 = *(__int64 (__fastcall **)(IN_ADDR *))(*(_QWORD *)(a1 + 40) + 176LL);
  if ( (char *)v7 == (char *)Ipv4AddressType )
  {
    a = (IN_ADDR)a2->S_un.S_addr;
    if ( !IN4_IS_ADDR_MULTICAST(&a) && !IN4_IS_ADDR_BROADCAST(&a) && IN4_IS_ADDR_UNSPECIFIED(&a) )
      return 3221225991LL;
  }
  else
  {
    if ( (char *)v7 == (char *)Ipv6AddressType )
      v12 = Ipv6AddressType((__int16 *)a2);
    else
      v12 = v7(a2);
    if ( !v12 )
      return 3221225991LL;
  }
  if ( !a5 )
    goto LABEL_6;
  if ( *(_DWORD *)(a5 + 24) != 1 )
    return 3221225991LL;
  if ( !a4 )
  {
    a4 = *(_QWORD *)(a5 + 8);
LABEL_6:
    if ( !a4 )
      return 0LL;
    goto LABEL_11;
  }
  if ( a4 != *(_QWORD *)(a5 + 8) )
    return 3221225991LL;
LABEL_11:
  v9 = *a3;
  v10 = (unsigned int)*a3 >> 28;
  if ( (unsigned int)v10 <= 1 )
  {
    v11 = *(_DWORD *)(a4 + 8);
  }
  else if ( (unsigned int)v10 >= 0xE )
  {
    v11 = **(_DWORD **)a4;
  }
  else
  {
    v11 = *(_DWORD *)(a4 + 4 * v10 + 768) & 0xFFFFFFF;
  }
  if ( (v9 & 0xFFFFFFF) != 0 )
  {
    result = 0LL;
    if ( (v9 & 0xFFFFFFF) != v11 )
      return 3221225991LL;
  }
  else
  {
    *a3 = v9 ^ (v11 ^ v9) & 0xFFFFFFF;
    return 0LL;
  }
  return result;
}
