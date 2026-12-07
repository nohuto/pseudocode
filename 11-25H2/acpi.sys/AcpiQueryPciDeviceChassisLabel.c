/*
 * XREFs of AcpiQueryPciDeviceChassisLabel
 * Callers:
 *     ACPIBusIrpDeviceEnumerated
 * Callees:
 *     __security_check_cookie
 *     ACPIAmliEvaluateDsm
 *     ACPIInternalPciDeviceLabel
 *     ACPIInternalSetFlags
 *     AMLIFreeDataBuffs
 */

__int64 __fastcall AcpiQueryPciDeviceChassisLabel(__int64 a1)
{
  __int64 result; // rax
  _BYTE *v3; // rcx
  __int64 *v4; // rcx
  int v5; // eax
  __int64 v6; // rdx
  void *v7; // r8
  PVOID v8; // rbx
  unsigned int v9; // edi
  PVOID P[2]; // [rsp+30h] [rbp-68h] BYREF
  __int128 v11; // [rsp+40h] [rbp-58h] BYREF
  _OWORD v12[3]; // [rsp+50h] [rbp-48h] BYREF

  result = 0LL;
  v3 = (_BYTE *)(a1 + 1120);
  DWORD1(v12[0]) = 0;
  if ( (*v3 & 1) == 0 )
  {
    ACPIInternalSetFlags(v3, 1uLL);
    v4 = *(__int64 **)(a1 + 760);
    P[0] = 0LL;
    memset(v12, 0, sizeof(v12));
    v11 = PCI_ROOT_BUS_DSM_UUID;
    v5 = ACPIAmliEvaluateDsm(v4, (__int64)&v11, 2u, 7u, v12, P);
    v8 = P[0];
    if ( v5 >= 0 && *((_WORD *)P[0] + 1) == 4 )
    {
      v6 = *((_QWORD *)P[0] + 4);
      if ( *((_DWORD *)P[0] + 6) >= 0x58u && (unsigned int)(*(_DWORD *)v6 - 1) <= 1 && *(_WORD *)(v6 + 10) == 1 )
      {
        v9 = ACPIInternalPciDeviceLabel(a1, v6);
      }
      else
      {
        v9 = -1073741823;
      }
    }
    else
    {
      v9 = 0;
    }
    if ( v8 )
    {
      AMLIFreeDataBuffs((__int64)v8, v6, v7);
      ExFreePoolWithTag(v8, 'RpcA');
    }
    return v9;
  }
  return result;
}
