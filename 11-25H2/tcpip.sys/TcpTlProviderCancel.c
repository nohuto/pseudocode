/*
 * XREFs of TcpTlProviderCancel
 * Callers:
 *     <none>
 * Callees:
 *     NetioExpandKernelStackAndCallout
 */

NTSTATUS __fastcall TcpTlProviderCancel(__int64 a1, __int64 a2)
{
  unsigned int LockArray_high; // ebx
  KIRQL CurrentIrql; // al
  __int64 v4; // r9
  NTSTATUS result; // eax
  _QWORD Parameter[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  v7 = 0LL;
  if ( !*(_QWORD *)(a2 + 16) )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Parameter[0] = a1;
  Parameter[1] = a2;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  result = NetioExpandKernelStackAndCallout(
             InetNscb,
             TcpTlProviderCancelCalloutRoutine,
             Parameter,
             v4,
             LockArray_high,
             CurrentIrql);
  if ( result >= 0 )
  {
    return v7;
  }
  return result;
}
