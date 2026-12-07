/*
 * XREFs of IommupDomainDetachPasidDevice
 * Callers:
 *     IommuDomainAttachDeviceEx
 *     IommuDomainDetachDeviceEx
 *     IommuDomainDetachPasidDevice
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockShared
 *     HalpIommuDereferenceHardwareDomain
 *     HalpIommuGetHardwareDomain
 *     IommuDisableDevicePasid
 *     IommupHvDetachPasidDeviceDomain
 *     IommupHvDetachPasidSubDeviceDomain
 *     IommuSetAddressSpace
 */

__int64 __fastcall IommupDomainDetachPasidDevice(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // rbp
  __int64 *v4; // r12
  char v5; // di
  KIRQL v6; // al
  _QWORD *i; // rdx
  KIRQL v8; // al
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // r8
  int v12; // eax
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0LL;
  v2 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 16);
  v4 = *(__int64 **)(a1 + 56);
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
      IommupHvDetachPasidSubDeviceDomain(a1);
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
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 88));
  v9 = (_QWORD *)(a1 + 32);
  v10 = *(_QWORD *)(a1 + 32);
  if ( *(_QWORD *)(v10 + 8) != a1 + 32 || (v11 = *(_QWORD **)(a1 + 40), (_QWORD *)*v11 != v9) )
  {
    __fastfail(3u);
  }
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  *(_QWORD *)(a1 + 40) = a1 + 32;
  *v9 = v9;
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v2 + 88), v8);
  v12 = *(_DWORD *)(a1 + 48);
  if ( HalpHvIommu )
  {
    if ( !v12 )
    {
      IommupHvDetachPasidDeviceDomain(v3, 1);
    }
  }
  else
  {
    if ( v12 )
    {
      IommuDisableDevicePasid((__int64)v4, v3);
    }
    HalpIommuGetHardwareDomain(v2, *(_QWORD *)(v3 + 32), 0, 0, 0, &v14);
    if ( v14 )
    {
      HalpIommuDereferenceHardwareDomain(v2, v14);
    }
  }
  *(_QWORD *)(a1 + 24) = 0LL;
  return 0LL;
}
