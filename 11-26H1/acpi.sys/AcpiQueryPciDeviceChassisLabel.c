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
  PVOID v6; // rbx
  __int64 v7; // rdx
  unsigned int v8; // edi
  PVOID P[2]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v10; // [rsp+40h] [rbp-19h] BYREF
  __int128 v11; // [rsp+50h] [rbp-9h] BYREF
  _OWORD v12[2]; // [rsp+60h] [rbp+7h] BYREF

  result = 0LL;
  v3 = (_BYTE *)(a1 + 1008);
  memset(v12, 0, 28);
  v11 = 0LL;
  if ( (*v3 & 1) == 0 )
  {
    ACPIInternalSetFlags(v3, 1uLL);
    v4 = *(__int64 **)(a1 + 760);
    v11 = 0LL;
    P[0] = 0LL;
    memset(v12, 0, sizeof(v12));
    v10 = PCI_ROOT_BUS_DSM_UUID;
    v5 = ACPIAmliEvaluateDsm(v4, (__int64)&v10, 2u, 7u, &v11, P);
    v6 = P[0];
    if ( v5 >= 0 && *((_WORD *)P[0] + 1) == 4 )
    {
      if ( *((_DWORD *)P[0] + 6) >= 0x58u
        && (v7 = *((_QWORD *)P[0] + 4), (unsigned int)(*(_DWORD *)v7 - 1) <= 1)
        && *(_WORD *)(v7 + 10) == 1 )
      {
        v8 = ACPIInternalPciDeviceLabel(a1, v7);
      }
      else
      {
        v8 = -1073741823;
      }
    }
    else
    {
      v8 = 0;
    }
    if ( v6 )
    {
      AMLIFreeDataBuffs((__int64)v6);
      ExFreePoolWithTag(v6, 'RpcA');
    }
    return v8;
  }
  return result;
}
