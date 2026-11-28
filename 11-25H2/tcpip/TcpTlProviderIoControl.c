/*
 * XREFs of TcpTlProviderIoControl @ 0x1400C8DE0
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout @ 0x1400C9120 (NetioExpandKernelStackAndCallout.c)
 */

__int64 __fastcall TcpTlProviderIoControl(__int64 a1, __int64 a2)
{
  int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 result; // rax
  __int64 Parameter; // [rsp+30h] [rbp-18h] BYREF
  __int64 v6; // [rsp+38h] [rbp-10h]

  v6 = 0LL;
  Parameter = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  result = NetioExpandKernelStackAndCallout(
             InetNscb,
             TcpTlProviderIoControlCalloutRoutine,
             &Parameter,
             LockArray_high,
             CurrentIrql);
  if ( (int)result >= 0 )
    return (unsigned int)v6;
  return result;
}
