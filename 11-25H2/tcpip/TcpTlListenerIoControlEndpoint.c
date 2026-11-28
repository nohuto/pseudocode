/*
 * XREFs of TcpTlListenerIoControlEndpoint @ 0x1400C9050
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout @ 0x1400C9120 (NetioExpandKernelStackAndCallout.c)
 */

__int64 __fastcall TcpTlListenerIoControlEndpoint(__int64 a1, __int64 a2)
{
  int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 result; // rax
  _QWORD Parameter[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v6; // [rsp+40h] [rbp-18h]

  v6 = 0LL;
  Parameter[0] = a1;
  Parameter[1] = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  result = NetioExpandKernelStackAndCallout(
             InetNscb,
             (PEXPAND_STACK_CALLOUT)TcpTlListenerIoControlEndpointCalloutRoutine,
             Parameter,
             LockArray_high,
             CurrentIrql);
  if ( (int)result >= 0 )
    return (unsigned int)v6;
  return result;
}
