/*
 * XREFs of IommupDomainAttachPasidDevice
 * Callers:
 *     IommuDomainAttachDeviceEx
 *     IommuDomainAttachPasidDevice
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     HalpIommuDereferenceHardwareDomain
 *     HalpIommuGetDmarptRootAddress
 *     HalpIommuGetHardwareDomain
 *     IommuDisableDevicePasid
 *     IommuEnableDevicePasid
 *     IommupHvAttachPasidDeviceDomain
 *     IommupHvAttachPasidSubDeviceDomain
 *     IommupHvDetachPasidDeviceDomain
 *     IommuSetAddressSpace
 */

__int64 __fastcall IommupDomainAttachPasidDevice(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r15
  __int64 *v3; // rax
  int DmarptRootAddress; // edi
  bool v7; // zf
  __int64 v8; // r12
  __int64 v9; // r13
  _DWORD *v10; // rbp
  __int64 QuadPart; // rbx
  int HardwareDomain; // eax
  __int64 v13; // rdx
  __int64 v14; // rbx
  int v15; // eax
  KIRQL v16; // al
  _QWORD *v17; // rbx
  __int64 v18; // r8
  _QWORD *v19; // rdx
  KIRQL v20; // al
  _QWORD *v21; // r8
  __int64 v23; // [rsp+30h] [rbp-48h] BYREF
  PHYSICAL_ADDRESS v24[8]; // [rsp+38h] [rbp-40h] BYREF
  char v25; // [rsp+88h] [rbp+10h]
  char v26; // [rsp+90h] [rbp+18h]
  __int64 *v27; // [rsp+98h] [rbp+20h]

  v2 = a2[2];
  v3 = (__int64 *)a2[7];
  v24[0].QuadPart = 0LL;
  DmarptRootAddress = 0;
  v26 = 0;
  v7 = *(_DWORD *)(v2 + 392) == 1;
  v8 = 0LL;
  v23 = 0LL;
  v27 = v3;
  v25 = 0;
  if ( v7 )
  {
    return (unsigned int)-1073741637;
  }
  if ( *(_DWORD *)(a1 + 8) != 3 )
  {
    return (unsigned int)-1073741585;
  }
  v9 = a2[3];
  if ( v9 == a1 )
  {
    return (unsigned int)DmarptRootAddress;
  }
  v10 = a2 + 6;
  if ( v9 && (*v10 || *(_BYTE *)(v2 + 273)) )
  {
    return (unsigned int)-1073741823;
  }
  DmarptRootAddress = HalpIommuGetDmarptRootAddress(*(_QWORD *)(a1 + 40), *(_DWORD *)(*(_QWORD *)(a1 + 40) + 24LL), v24);
  if ( DmarptRootAddress < 0 )
  {
    return (unsigned int)DmarptRootAddress;
  }
  QuadPart = v24[0].QuadPart;
  if ( HalpHvIommu )
  {
    if ( !*v10 )
    {
      DmarptRootAddress = IommupHvAttachPasidDeviceDomain(v2, a1, v24[0].QuadPart, 0);
      if ( DmarptRootAddress < 0 )
      {
        return (unsigned int)DmarptRootAddress;
      }
      v25 = 1;
    }
LABEL_22:
    if ( HalpHvIommu )
    {
      if ( *v10 )
      {
        v15 = IommupHvAttachPasidSubDeviceDomain((__int64)a2, QuadPart);
      }
      else
      {
        v15 = IommupHvAttachPasidDeviceDomain(v2, a1, 0LL, 1);
      }
      DmarptRootAddress = v15;
      if ( v15 >= 0 )
      {
LABEL_29:
        if ( v9 )
        {
          v16 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v9 + 88));
          v17 = a2 + 4;
          v18 = a2[4];
          if ( *(_QWORD **)(v18 + 8) != a2 + 4 )
          {
            goto LABEL_35;
          }
          v19 = (_QWORD *)a2[5];
          if ( (_QWORD *)*v19 != v17 )
          {
            goto LABEL_35;
          }
          *v19 = v18;
          *(_QWORD *)(v18 + 8) = v19;
          a2[5] = a2 + 4;
          *v17 = v17;
          ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(v9 + 88), v16);
        }
        else
        {
          v17 = a2 + 4;
        }
        v20 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 88));
        v21 = *(_QWORD **)(a1 + 80);
        if ( *v21 == a1 + 72 )
        {
          *v17 = a1 + 72;
          v17[1] = v21;
          *v21 = v17;
          *(_QWORD *)(a1 + 80) = v17;
          ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 88), v20);
          a2[3] = a1;
          return (unsigned int)DmarptRootAddress;
        }
LABEL_35:
        __fastfail(3u);
      }
      v14 = (__int64)v27;
    }
    else
    {
      v13 = QuadPart;
      v14 = (__int64)v27;
      DmarptRootAddress = IommuSetAddressSpace(v27, v13);
      if ( DmarptRootAddress >= 0 )
      {
        goto LABEL_29;
      }
    }
    if ( v25 )
    {
      IommupHvDetachPasidDeviceDomain(v2, 0);
      IommupHvDetachPasidDeviceDomain(v2, 1);
    }
    if ( v26 )
    {
      IommuDisableDevicePasid(v14, v2);
    }
    goto LABEL_42;
  }
  *(_DWORD *)(a1 + 48) = *(_DWORD *)(*v27 + 16);
  HardwareDomain = HalpIommuGetHardwareDomain(a1, *(_QWORD *)(v2 + 32), 1, 1, 1, &v23);
  v8 = v23;
  DmarptRootAddress = HardwareDomain;
  if ( HardwareDomain < 0 )
  {
    goto LABEL_42;
  }
  if ( *(_DWORD *)(v23 + 80) != *(_DWORD *)(*v27 + 16) )
  {
    DmarptRootAddress = -1073741823;
    goto LABEL_42;
  }
  if ( !*v10 )
  {
LABEL_18:
    v10 = a2 + 6;
    goto LABEL_22;
  }
  DmarptRootAddress = IommuEnableDevicePasid(v27, v2);
  if ( DmarptRootAddress >= 0 )
  {
    v26 = 1;
    goto LABEL_18;
  }
LABEL_42:
  if ( v8 )
  {
    HalpIommuDereferenceHardwareDomain(a1, v8);
  }
  return (unsigned int)DmarptRootAddress;
}
