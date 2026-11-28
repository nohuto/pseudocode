/*
 * XREFs of UdpTlProviderIoControl @ 0x140158670
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout @ 0x1400C9120 (NetioExpandKernelStackAndCallout.c)
 */

NTSTATUS __fastcall UdpTlProviderIoControl(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v4; // r9
  NTSTATUS result; // eax
  __int64 Parameter; // [rsp+30h] [rbp-18h] BYREF
  __int64 v7; // [rsp+38h] [rbp-10h]

  v7 = 0LL;
  Parameter = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  result = NetioExpandKernelStackAndCallout(
             InetNscb,
             UdpTlProviderIoControlCalloutRoutine,
             &Parameter,
             v4,
             LockArray_high,
             CurrentIrql);
  if ( result >= 0 )
    return v7;
  return result;
}
