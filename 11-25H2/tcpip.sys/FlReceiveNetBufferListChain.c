/*
 * XREFs of FlReceiveNetBufferListChain
 * Callers:
 *     <none>
 * Callees:
 *     FlpCheckAndCoalesceNBLChain
 *     NetioExpandKernelStackAndCallout
 */

NTSTATUS __fastcall FlReceiveNetBufferListChain(__int64 a1, __int64 a2, int a3, unsigned int a4, int a5)
{
  int v5; // esi
  char v8; // r9
  unsigned int LockArray_high; // ebx
  int v10; // r10d
  unsigned int v11; // ebx
  KIRQL CurrentIrql; // al
  __int64 v13; // r9
  _QWORD Parameter[2]; // [rsp+30h] [rbp-30h] BYREF
  int v16; // [rsp+40h] [rbp-20h]
  unsigned int v17; // [rsp+44h] [rbp-1Ch]
  int *v18; // [rsp+48h] [rbp-18h]
  int v19; // [rsp+50h] [rbp-10h]
  int v20; // [rsp+54h] [rbp-Ch]
  void (__fastcall *v21)(PNET_BUFFER_LIST, ULONG, char); // [rsp+58h] [rbp-8h]
  __int64 v22; // [rsp+98h] [rbp+38h] BYREF
  int v23; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v24; // [rsp+A8h] [rbp+48h] BYREF

  v24 = a4;
  v22 = a2;
  v5 = a5;
  v20 = 0;
  v23 = 0;
  v8 = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = a5 & 2;
  if ( (a5 & 2) == 0 )
  {
    _InterlockedAdd64(
      (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx + 32 * (unsigned __int64)LockArray_high + 9,
      v24);
  }
  if ( !*(_BYTE *)(a1 + 94) || TcpipGlobalRscDisabledMask )
  {
    v8 = 4;
  }
  if ( !*(_BYTE *)(a1 + 93) || UroDisabledMask )
  {
    v8 |= 1u;
  }
  if ( !*(_BYTE *)(a1 + 92) || *(_BYTE *)(a1 + 95) )
  {
    if ( !v10 )
    {
LABEL_14:
      _InterlockedAdd64(
        (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx + 32 * (unsigned __int64)LockArray_high + 27,
        v24);
    }
  }
  else if ( !v10 )
  {
    if ( v8 != 5 )
    {
      FlpCheckAndCoalesceNBLChain(a1, &v22, &v24, v8);
    }
    goto LABEL_14;
  }
  Parameter[1] = v22;
  v17 = v24;
  v18 = &v23;
  v21 = FlpReturnNetBufferListChain;
  Parameter[0] = a1;
  v16 = a3;
  v19 = v5;
  v11 = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  return NetioExpandKernelStackAndCallout(
           *(PRKMUTEX *)(*(_QWORD *)(a1 + 32) + 648LL),
           (PEXPAND_STACK_CALLOUT)FlReceiveNetBufferListChainCalloutRoutine,
           Parameter,
           v13,
           v11,
           CurrentIrql);
}
