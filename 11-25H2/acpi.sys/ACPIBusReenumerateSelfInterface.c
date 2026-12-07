/*
 * XREFs of ACPIBusReenumerateSelfInterface
 * Callers:
 *     ACPIBusIrpQueryInterface
 * Callees:
 *     AcpiGetDriverProxyEndpoint
 *     ACPIInitReferenceDeviceExtension
 */

__int64 __fastcall ACPIBusReenumerateSelfInterface(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r8d
  __int128 v4; // xmm1
  __int64 v5; // r10
  __int64 (__fastcall *v6)(); // xmm0_8
  __int64 v7; // r9
  __int128 v9; // [rsp+30h] [rbp-28h] BYREF
  __int64 (__fastcall *v10[3])(); // [rsp+40h] [rbp-18h] BYREF

  if ( *(_WORD *)(a2 + 16) >= 0x28u )
  {
    if ( *(_WORD *)(a2 + 18) )
    {
      if ( ACPIInitReferenceDeviceExtension(a1, a2, a3, a1) )
      {
        v10[0] = ACPIBusReenumerateSelf;
        v9 = *(_OWORD *)off_1400743E8;
        AcpiGetDriverProxyEndpoint(&v9, (__int64)ACPIInterfaceReferenceDeviceExtension);
        AcpiGetDriverProxyEndpoint((_QWORD *)&v9 + 1, (__int64)ACPIInterfaceDereferenceDeviceExtension);
        AcpiGetDriverProxyEndpoint(v10, (__int64)ACPIBusReenumerateSelf);
        v4 = v9;
        *(_OWORD *)v5 = ReenumerateSelfInterface;
        v6 = v10[0];
        *(_OWORD *)(v5 + 16) = v4;
        *(_QWORD *)(v5 + 32) = v6;
        *(_QWORD *)(v5 + 8) = v7;
      }
      else
      {
        return (unsigned int)-1073741595;
      }
    }
    else
    {
      return (unsigned int)-1073741637;
    }
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v3;
}
