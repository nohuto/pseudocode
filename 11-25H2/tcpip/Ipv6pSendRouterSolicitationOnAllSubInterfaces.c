/*
 * XREFs of Ipv6pSendRouterSolicitationOnAllSubInterfaces @ 0x1400D7658
 * Callers:
 *     Ipv6pRouterDiscoveryTimeout @ 0x14004412C (Ipv6pRouterDiscoveryTimeout.c)
 * Callees:
 *     IppGetNextSubInterfaceOnInterface @ 0x1400D7540 (IppGetNextSubInterfaceOnInterface.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1400D76CC (Ipv6pSendRouterSolicitationOnSubInterface.c)
 */

_QWORD *__fastcall Ipv6pSendRouterSolicitationOnAllSubInterfaces(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // r8
  __int64 i; // rdi
  _QWORD *result; // rax
  _QWORD *v8; // rbx
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  v4 = 0LL;
  for ( i = a1; ; a1 = i )
  {
    result = IppGetNextSubInterfaceOnInterface(a1, &v9, v4);
    v8 = result;
    if ( !result )
      break;
    v9 = result[2];
    Ipv6pSendRouterSolicitationOnSubInterface(result, a2, a3);
    v4 = v8;
  }
  return result;
}
