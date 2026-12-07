/*
 * XREFs of PnpBiosGetDeviceResourceList
 * Callers:
 *     ACPIBusIrpQueryResourceRequirements
 *     ACPIBusIrpQueryResources
 *     ACPIFilterIrpQueryResourceRequirements
 *     PnpBiosUpdateResourceListWithSidebandResources
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiCheckSecureDevice
 *     ACPIGet
 *     ACPIInternalGetDeviceExtension
 *     ACPIQueryDeviceBiosNameEx
 *     AcpiSearchSdevTable
 *     PnpDeviceBiosResourcesToNtResources
 *     PnpiValidateSdevResources
 */

__int64 __fastcall PnpBiosGetDeviceResourceList(ULONG_PTR a1, char a2, ULONG_PTR *a3)
{
  __int64 DeviceExtension; // rsi
  int v7; // edi
  signed int v8; // ebx
  __int64 v9; // r14
  ULONG_PTR BugCheckParameter4; // rsi
  int v11; // eax
  ULONG_PTR v13; // [rsp+50h] [rbp-30h] BYREF
  PVOID P; // [rsp+58h] [rbp-28h] BYREF
  PVOID v15; // [rsp+60h] [rbp-20h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp-18h] BYREF
  int v17; // [rsp+C8h] [rbp+48h] BYREF
  int v18; // [rsp+D0h] [rbp+50h] BYREF
  int v19; // [rsp+D8h] [rbp+58h] BYREF

  *(_OWORD *)BugCheckParameter3 = 0LL;
  v18 = 0;
  v19 = 0;
  v17 = 0;
  v15 = 0LL;
  P = 0LL;
  v13 = 0LL;
  *a3 = 0LL;
  DeviceExtension = ACPIInternalGetDeviceExtension(a1);
  v7 = ACPIGet((__int64 *)DeviceExtension, 1397900127, 268501000, 0LL, 0, 0LL, 0LL, (__int64)&v15, (__int64)&v18);
  if ( a2 )
  {
    v8 = ACPIGet((__int64 *)DeviceExtension, 1397903455, 268501000, 0LL, 0, 0LL, 0LL, (__int64)&P, (__int64)&v19);
  }
  else
  {
    v8 = -1073741772;
  }
  if ( v7 < 0 && v8 < 0 )
  {
    if ( v8 == -1073741772 )
    {
      if ( v7 == -1073741772 )
      {
        v7 = 0;
      }
      v8 = v7;
    }
    goto LABEL_29;
  }
  if ( v8 >= 0 && P )
  {
    v8 = PnpDeviceBiosResourcesToNtResources(DeviceExtension, P, 0, (__int64 *)&v13);
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  else
  {
    v8 = ((v7 >> 31) & 0xFFFFFFCD) - 1073741772;
  }
  if ( v8 >= 0 )
  {
    goto LABEL_34;
  }
  if ( v7 < 0 )
  {
    goto LABEL_29;
  }
  v8 = PnpDeviceBiosResourcesToNtResources(
         DeviceExtension,
         v15,
         (*(_DWORD *)(DeviceExtension + 8) & 0x2000000) != 0LL,
         (__int64 *)&v13);
  if ( v8 >= 0 )
  {
LABEL_34:
    if ( AcpiCheckSecureDevice(DeviceExtension) )
    {
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(PmHalDispatchTable + 88))(1447380051LL, 0LL, 0LL);
      if ( !v9 )
      {
LABEL_19:
        v8 = -1072431079;
        goto LABEL_26;
      }
      *(_OWORD *)BugCheckParameter3 = 0LL;
      v8 = ACPIQueryDeviceBiosNameEx(a1, 1, (UNICODE_STRING *)BugCheckParameter3);
      if ( v8 < 0 )
      {
LABEL_26:
        if ( v7 < 0 )
        {
          goto LABEL_29;
        }
        goto LABEL_27;
      }
      if ( !AcpiSearchSdevTable(v9, (const UNICODE_STRING *)BugCheckParameter3, &v17) )
      {
        goto LABEL_19;
      }
      BugCheckParameter4 = v13;
      v11 = PnpiValidateSdevResources(v9, v17, v13);
      v8 = v11;
      if ( v11 < 0 )
      {
        KeBugCheckEx(0xA5u, 0x1000EuLL, v11, (ULONG_PTR)BugCheckParameter3, BugCheckParameter4);
      }
    }
    else
    {
      BugCheckParameter4 = v13;
    }
    *a3 = BugCheckParameter4;
    v13 = 0LL;
    goto LABEL_26;
  }
LABEL_27:
  if ( v15 )
  {
    ExFreePoolWithTag(v15, 0);
  }
LABEL_29:
  if ( v13 )
  {
    ExFreePoolWithTag((PVOID)v13, 0);
  }
  return (unsigned int)v8;
}
