/*
 * XREFs of FlReceiveNetBufferListChain @ 0x1400C8AE0
 * Callers:
 *     <none>
 * Callees:
 *     FlpCheckAndCoalesceNBLChain @ 0x14000EE10 (FlpCheckAndCoalesceNBLChain.c)
 *     NetioExpandKernelStackAndCallout @ 0x1400C8D60 (NetioExpandKernelStackAndCallout.c)
 */

__int64 __fastcall FlReceiveNetBufferListChain(__int64 a1, __int64 a2, int a3, unsigned int a4, int a5)
{
  int v5; // esi
  char v8; // r9
  unsigned int LockArray_high; // ebx
  int v10; // r10d
  int v11; // ebx
  KIRQL CurrentIrql; // al
  _QWORD Parameter[2]; // [rsp+30h] [rbp-30h] BYREF
  int v15; // [rsp+40h] [rbp-20h]
  unsigned int v16; // [rsp+44h] [rbp-1Ch]
  int *v17; // [rsp+48h] [rbp-18h]
  int v18; // [rsp+50h] [rbp-10h]
  int v19; // [rsp+54h] [rbp-Ch]
  void (__fastcall *v20)(PNET_BUFFER_LIST, ULONG, __int64); // [rsp+58h] [rbp-8h]
  __int64 v21; // [rsp+98h] [rbp+38h] BYREF
  int v22; // [rsp+A0h] [rbp+40h] BYREF
  unsigned int v23; // [rsp+A8h] [rbp+48h] BYREF

  v23 = a4;
  v21 = a2;
  v5 = a5;
  v19 = 0;
  v22 = 0;
  v8 = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = a5 & 2;
  if ( (a5 & 2) == 0 )
    _InterlockedAdd64(
      (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx + 32 * (unsigned __int64)LockArray_high + 9,
      v23);
  if ( !*(_BYTE *)(a1 + 94) || TcpipGlobalRscDisabledMask )
    v8 = 4;
  if ( !*(_BYTE *)(a1 + 93) || UroDisabledMask )
    v8 |= 1u;
  if ( !*(_BYTE *)(a1 + 92) || *(_BYTE *)(a1 + 95) )
  {
    if ( !v10 )
LABEL_14:
      _InterlockedAdd64(
        (volatile signed __int64 *)TcpipGlobalInterlockedPerProcCountersEx + 32 * (unsigned __int64)LockArray_high + 27,
        v23);
  }
  else if ( !v10 )
  {
    if ( v8 != 5 )
      FlpCheckAndCoalesceNBLChain(a1, &v21, &v23, v8);
    goto LABEL_14;
  }
  Parameter[1] = v21;
  v16 = v23;
  v17 = &v22;
  v20 = FlpReturnNetBufferListChain;
  Parameter[0] = a1;
  v15 = a3;
  v18 = v5;
  v11 = HIDWORD(KeGetPcr()[1].LockArray);
  CurrentIrql = KeGetCurrentIrql();
  return NetioExpandKernelStackAndCallout(
           *(PRKMUTEX *)(*(_QWORD *)(a1 + 32) + 648LL),
           (PEXPAND_STACK_CALLOUT)FlReceiveNetBufferListChainCalloutRoutine,
           Parameter,
           v11,
           CurrentIrql);
}
