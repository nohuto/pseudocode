/*
 * XREFs of HalpInterruptSendIpiToPhysicalTarget
 * Callers:
 *     HalpBlkPoReadPerfIoPort
 *     HalpBlkPoReadPerfMsr
 *     HalpBlkPoRegisterIdleState
 *     HalpBlkPoWritePerfIoPort
 *     HalpBlkPoWritePerfMsr
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpDisableInterrupts
 */

__int64 __fastcall HalpInterruptSendIpiToPhysicalTarget(int a1)
{
  bool v1; // bl
  __int64 result; // rax
  __int128 v3; // [rsp+30h] [rbp-28h] BYREF
  __int64 v4; // [rsp+40h] [rbp-18h]
  __int64 v5; // [rsp+70h] [rbp+18h] BYREF
  int v6; // [rsp+78h] [rbp+20h] BYREF
  int v7; // [rsp+7Ch] [rbp+24h]

  v5 = 0x1FFFFFFFFLL;
  v4 = 0LL;
  v3 = 0LL;
  DWORD2(v3) = a1;
  LODWORD(v3) = 4;
  v7 = *(_DWORD *)(HalpInterruptIpiLines + 20);
  v6 = *(_DWORD *)(HalpInterruptIpiLines + 16);
  v1 = HalpDisableInterrupts();
  result = guard_dispatch_icall_no_overrides(*(_QWORD *)(HalpInterruptController + 16), &v6, &v3, 225LL, &v5);
  if ( v1 )
  {
    _enable();
  }
  return result;
}
