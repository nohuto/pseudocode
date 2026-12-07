/*
 * XREFs of ACPIDisconnectWakeInterrupt
 * Callers:
 *     ACPIWakeEmulationDisable
 * Callees:
 *     ACPIDereferenceWakeInterrupt
 *     ACPIFindWakeInterruptForVector
 *     Feature_Independent_Wake_Interrupt__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ACPIDisconnectWakeInterrupt(__int64 *a1)
{
  KIRQL v2; // si
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 *v4; // rcx
  __int64 v5; // rcx
  int v6; // edi
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 **v9; // rdx
  __int64 v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0LL;
  v2 = KeAcquireSpinLockRaiseToDpc(&AcpiPowerLock);
  IsEnabledDeviceUsageNoInline = Feature_Independent_Wake_Interrupt__private_IsEnabledDeviceUsageNoInline();
  v4 = (__int64 *)*a1;
  if ( IsEnabledDeviceUsageNoInline )
  {
    if ( v4 )
    {
      v5 = a1[2];
      v6 = 1;
      goto LABEL_6;
    }
LABEL_14:
    KeReleaseSpinLock(&AcpiPowerLock, v2);
    return;
  }
  if ( v4 == a1 )
  {
    goto LABEL_14;
  }
  v5 = 0LL;
  v6 = 0;
LABEL_6:
  if ( (int)ACPIFindWakeInterruptForVector(v5, *((_DWORD *)a1 + 6), a1[4], &v10) < 0 )
  {
    goto LABEL_14;
  }
  if ( v6 )
  {
    v7 = v10;
    **(_QWORD **)(v10 + 16) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
  }
  else
  {
    v8 = (__int64 *)*a1;
    if ( *(__int64 **)(*a1 + 8) != a1 || (v9 = (__int64 **)a1[1], *v9 != a1) )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    v8[1] = (__int64)v9;
    a1[1] = (__int64)a1;
    *a1 = (__int64)a1;
  }
  KeReleaseSpinLock(&AcpiPowerLock, v2);
  ACPIDereferenceWakeInterrupt(&v10);
}
