/*
 * XREFs of KiRequestApcInterruptSynchronously
 * Callers:
 *     KiSignalThreadForApc
 *     KiSuspendThread
 * Callees:
 *     __security_check_cookie
 *     KeAddProcessorAffinityEx
 *     KiIpiSendPacket
 *     KiIpiStallOnPacketTargets
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall KiRequestApcInterruptSynchronously(unsigned int a1)
{
  unsigned __int8 CurrentIrql; // bl
  __int64 v3; // rcx
  __int64 result; // rax
  _DWORD v5[2]; // [rsp+30h] [rbp-128h] BYREF
  _BYTE v6[264]; // [rsp+38h] [rbp-120h] BYREF

  memset_0(v6, 0, 0x100uLL);
  v5[1] = 0;
  v5[0] = 2097153;
  memset_0(v6, 0, 0x100uLL);
  KeAddProcessorAffinityEx((unsigned __int16 *)v5, a1);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  KiIpiSendPacket(0, (char *)v5, (__int64)KiRequestApcInterruptSynchronouslyWorker, 0LL, 0LL, 0LL);
  KiIpiStallOnPacketTargets(v3);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
