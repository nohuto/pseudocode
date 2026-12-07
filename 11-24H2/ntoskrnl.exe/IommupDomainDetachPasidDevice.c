/*
 * XREFs of IommupDomainDetachPasidDevice
 * Callers:
 *     IommuDomainAttachDeviceEx
 *     IommuDomainDetachDeviceEx
 *     IommuDomainDetachPasidDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockShared
 *     Feature_DmaAdapterStage1DirectAttach__private_IsEnabledDeviceUsageNoInline
 *     HalpIommuDereferenceHardwareDomain
 *     HalpIommuGetHardwareDomain
 *     IommuDisableDevicePasid
 *     IommupHvDetachPasidDeviceDomain
 *     IommuSetAddressSpace
 */

__int64 __fastcall IommupDomainDetachPasidDevice(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  __int64 v4; // r15
  char v5; // bl
  KIRQL v6; // al
  _QWORD *i; // rdx
  __int64 v8; // rbx
  _QWORD *v9; // rbx
  KIRQL v10; // r12
  __int64 v11; // rcx
  _QWORD *v12; // rdx
  int v13; // eax
  __int64 v15; // [rsp+60h] [rbp+8h] BYREF

  v15 = 0LL;
  v2 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 56);
  if ( !v2 )
  {
    return 3221225711LL;
  }
  v5 = 0;
  v6 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)(v2 + 88));
  for ( i = *(_QWORD **)(v2 + 72); i != (_QWORD *)(v2 + 72); i = (_QWORD *)*i )
  {
    if ( i - 4 == (_QWORD *)a1 )
    {
      v5 = 1;
      break;
    }
  }
  ExReleaseSpinLockShared((PEX_SPIN_LOCK)(v2 + 88), v6);
  if ( !v5 )
  {
    return 3221225711LL;
  }
  if ( HalpHvIommu )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      v8 = *(_QWORD *)(a1 + 16);
      guard_dispatch_icall_no_overrides(0LL);
      guard_dispatch_icall_no_overrides(*(_QWORD *)(v8 + 32));
    }
    else
    {
      IommupHvDetachPasidDeviceDomain(v3, 0);
    }
  }
  else
  {
    IommuSetAddressSpace(v4, 0LL);
  }
  v9 = (_QWORD *)(a1 + 32);
  v10 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 88));
  v11 = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(v11 + 8) != a1 + 32 || (v12 = *(_QWORD **)(a1 + 40), (_QWORD *)*v12 != v9) )
  {
    __fastfail(3u);
  }
  *v12 = v11;
  *(_QWORD *)(v11 + 8) = v12;
  if ( (unsigned int)Feature_DmaAdapterStage1DirectAttach__private_IsEnabledDeviceUsageNoInline() )
  {
    *(_QWORD *)(a1 + 40) = a1 + 32;
    *v9 = v9;
  }
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 88), v10);
  v13 = *(_DWORD *)(a1 + 48);
  if ( HalpHvIommu )
  {
    if ( !v13 )
    {
      IommupHvDetachPasidDeviceDomain(v3, 1);
    }
  }
  else
  {
    if ( v13 )
    {
      IommuDisableDevicePasid(v4, v3);
    }
    HalpIommuGetHardwareDomain(v2, *(_QWORD *)(v3 + 32), 0, 0, 0, &v15);
    if ( v15 )
    {
      HalpIommuDereferenceHardwareDomain(v2, v15);
    }
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  return 0LL;
}
