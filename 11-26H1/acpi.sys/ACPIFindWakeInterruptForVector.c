/*
 * XREFs of ACPIFindWakeInterruptForVector
 * Callers:
 *     ACPIAssociateWakeInterrupt
 *     ACPIDelayedFreeWakeInterrupt
 *     ACPIDisconnectWakeInterrupt
 * Callees:
 *     Feature_Independent_Wake_Interrupt__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall ACPIFindWakeInterruptForVector(__int64 a1, int a2, __int64 a3, __int64 *a4)
{
  unsigned int v8; // ebx
  int IsEnabledDeviceUsageNoInline; // ecx
  __int64 i; // rax

  *a4 = 0LL;
  v8 = -1073741275;
  IsEnabledDeviceUsageNoInline = Feature_Independent_Wake_Interrupt__private_IsEnabledDeviceUsageNoInline();
  for ( i = AcpiPowerWaitWakeInterruptList; (__int64 *)i != &AcpiPowerWaitWakeInterruptList; i = *(_QWORD *)i )
  {
    if ( *(_DWORD *)(i + 32) == a2
      && *(_QWORD *)(i + 40) == a3
      && (!IsEnabledDeviceUsageNoInline || *(_QWORD *)(i + 24) == a1) )
    {
      *a4 = i;
      return 0;
    }
  }
  return v8;
}
