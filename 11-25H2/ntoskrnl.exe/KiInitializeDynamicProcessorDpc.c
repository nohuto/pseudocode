/*
 * XREFs of KiInitializeDynamicProcessorDpc
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     KeAddProcessorAffinityEx
 *     KeIpiGenericCall
 *     KeRestoreMtrrBroadcast
 *     KeSetAffinityProcess
 *     KeSignalCallDpcSynchronize
 *     KiConfigureCooperativeIdleSearchTargets
 *     KiConfigureProcessorBlock
 *     KiConfigureSchedulingInformation
 *     KiFinalizeCoreControlBlockAssignment
 *     KiInitializeProcessor
 *     KiIpiSendPacket
 *     KiIpiStallOnPacketTargets
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReconfigureSubNodeSchedulingInformation
 *     memset_0
 */

__int64 __fastcall KiInitializeDynamicProcessorDpc(__int64 a1, __int64 *a2, volatile signed __int32 *a3, __int64 a4)
{
  __int64 v7; // rax
  unsigned __int8 CurrentIrql; // bl
  __int64 v9; // rcx
  char v10; // dl
  __int64 result; // rax
  ULONG_PTR Context; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h]
  int v14; // [rsp+40h] [rbp-C0h]
  _DWORD v15[2]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v16[264]; // [rsp+58h] [rbp-A8h] BYREF

  memset_0(v16, 0, 0x100uLL);
  if ( (unsigned int)KeSignalCallDpcSynchronize(a4) )
  {
    v7 = *a2;
    v13 = 0LL;
    v14 = 0;
    LODWORD(Context) = *(_DWORD *)(v7 + 36);
    HIDWORD(Context) = KeGetPcr()->Prcb.Number;
    LODWORD(v13) = KeNumberProcessors_0 - 1;
    HIDWORD(v13) = KeNumberProcessors_0 - 1;
    v14 = 0;
    KeIpiGenericCall((PKIPI_BROADCAST_WORKER)KiUpdateNumberProcessorsIpi, (ULONG_PTR)&Context);
    KiInitializeProcessor(*a2);
    KiConfigureProcessorBlock((struct _KPRCB *)*a2);
    KeSetAffinityProcess(PsInitialSystemProcess, 0, (struct _KAFFINITY_EX *)&KeActiveProcessors);
    v15[1] = 0;
    v15[0] = 2097153;
    memset_0(v16, 0, 0x100uLL);
    KeAddProcessorAffinityEx((unsigned __int16 *)v15, *(_DWORD *)(*a2 + 36));
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xCuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
    }
    KiIpiSendPacket(0, (char *)v15, (__int64)KiInitDynamicProcessorIpi, 0LL, 0LL, 0LL);
    KiIpiStallOnPacketTargets(v9);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    KeRestoreMtrrBroadcast();
    guard_dispatch_icall_no_overrides(0LL, *a2 + 36);
    KiConfigureSchedulingInformation((struct _KPRCB *)*a2);
    KiFinalizeCoreControlBlockAssignment(*a2, v10);
    KiReconfigureSubNodeSchedulingInformation(*(_QWORD *)(*a2 + 192), (_QWORD *)*a2);
    KiConfigureCooperativeIdleSearchTargets();
    KiBarrierWait = 0;
    *((_BYTE *)a2 + 8) = 1;
  }
  else
  {
    while ( !*((_BYTE *)a2 + 8) )
    {
      _mm_pause();
    }
  }
  result = KiConfigureSchedulingInformation(KeGetCurrentPrcb());
  _InterlockedDecrement(a3);
  return result;
}
