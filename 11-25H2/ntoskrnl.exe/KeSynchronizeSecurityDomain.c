/*
 * XREFs of KeSynchronizeSecurityDomain
 * Callers:
 *     NtSetInformationProcess
 *     PspCombineSecurityDomains
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     KiIpiSendPacket
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSynchronizeSecurityDomainTarget
 *     memset_0
 */

__int64 __fastcall KeSynchronizeSecurityDomain(_KPROCESS *a1)
{
  unsigned __int8 CurrentIrql; // di
  struct _KPRCB *CurrentPrcb; // r14
  unsigned __int16 Count; // dx
  unsigned int v5; // r8d
  int v6; // ebx
  $B38C3B1372D6E954799962D5DD404846 *v7; // rcx
  __int64 v8; // r8
  __int64 result; // rax
  __int64 v10; // rcx
  struct _KAFFINITY_EX v11; // [rsp+30h] [rbp-D0h] BYREF

  memset_0(&v11.8, 0, sizeof(v11.8));
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(0xCuLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  *(_QWORD *)&v11.Count = 2097153LL;
  memset_0(&v11.8, 0, sizeof(v11.8));
  KiCopyAffinityEx(&v11, 0x20u, (struct _KAFFINITY_EX *)a1->ActiveProcessors);
  Count = v11.Count;
  v5 = *((_DWORD *)KiGlobalState + CurrentPrcb->Number);
  if ( v11.Count > v5 >> 6 )
  {
    v11.Bitmap[v5 >> 6] &= ~(1LL << (v5 & 0x3F));
    Count = v11.Count;
  }
  v6 = 0;
  if ( Count )
  {
    v7 = &v11.8;
    v8 = Count;
    do
    {
      v6 += __popcnt(v7->Bitmap[0]);
      v7 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v7 + 8);
      --v8;
    }
    while ( v8 );
  }
  if ( a1 == KeGetCurrentThread()->ApcState.Process )
  {
    KiSynchronizeSecurityDomainTarget(0LL, 0LL, 0LL, 0LL);
  }
  if ( v6 )
  {
    KiIpiSendPacket(0, (char *)&v11, (__int64)KiSynchronizeSecurityDomainTarget, 1LL, 0LL, 0LL);
    KiIpiStallOnPacketTargetsPrcb(v10, (__int64)CurrentPrcb);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
