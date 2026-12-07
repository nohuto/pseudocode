/*
 * XREFs of KeSynchronizeAddressPolicy
 * Callers:
 *     PspDisablePrimaryTokenExchange
 * Callees:
 *     ?KiCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     KiIpiSendPacket
 *     KiIpiStallOnPacketTargetsPrcb
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiSynchronizeAddressPolicyTarget
 *     memset_0
 */

void *__fastcall KeSynchronizeAddressPolicy(__int64 a1)
{
  void *result; // rax
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *CurrentPrcb; // rsi
  unsigned __int16 Count; // dx
  unsigned int v6; // r8d
  int v7; // edi
  $B38C3B1372D6E954799962D5DD404846 *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  struct _KAFFINITY_EX v11; // [rsp+38h] [rbp-D0h] BYREF

  result = memset_0(&v11.8, 0, sizeof(v11.8));
  if ( *(_BYTE *)(a1 + 352) == 1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xCuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 12);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    *(_QWORD *)&v11.Count = 2097153LL;
    memset_0(&v11.8, 0, sizeof(v11.8));
    KiCopyAffinityEx(&v11, 0x20u, *(struct _KAFFINITY_EX **)(a1 + 128));
    Count = v11.Count;
    v6 = *((_DWORD *)KiGlobalState + CurrentPrcb->Number);
    if ( v11.Count > v6 >> 6 )
    {
      v11.Bitmap[v6 >> 6] &= ~(1LL << (v6 & 0x3F));
      Count = v11.Count;
    }
    v7 = 0;
    if ( Count )
    {
      v8 = &v11.8;
      v9 = Count;
      do
      {
        v7 += __popcnt(v8->Bitmap[0]);
        v8 = ($B38C3B1372D6E954799962D5DD404846 *)((char *)v8 + 8);
        --v9;
      }
      while ( v9 );
    }
    KiSynchronizeAddressPolicyTarget(0LL, 0LL, 0LL, 0LL);
    if ( v7 )
    {
      KiIpiSendPacket(0, (char *)&v11, (__int64)KiSynchronizeAddressPolicyTarget, 1LL, 0LL, 0LL);
      KiIpiStallOnPacketTargetsPrcb(v10, (__int64)CurrentPrcb);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    result = (void *)CurrentIrql;
    __writecr8(CurrentIrql);
  }
  return result;
}
