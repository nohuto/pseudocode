/*
 * XREFs of AcpiDeviceBusSpecificReset
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiFunctionLevelDeviceReset
 *     AcpiPlatformLevelDeviceReset
 */

__int64 __fastcall AcpiDeviceBusSpecificReset(__int64 a1, _QWORD *a2, __int64 a3, _BYTE *a4, __int64 a5)
{
  unsigned int v8; // ecx
  __int64 v9; // rdx
  __int64 v10; // r11
  unsigned int (__fastcall *v11)(_QWORD, _QWORD *); // r10

  if ( !a3 )
  {
    return 3221225485LL;
  }
  if ( ((a3 - 1) & a3) != 0 )
  {
    return 3221225659LL;
  }
  v8 = -1073741637;
  v9 = *(_QWORD *)&GUID_BUS_TYPE_ACPI.Data1 - *a2;
  if ( *(_QWORD *)&GUID_BUS_TYPE_ACPI.Data1 == *a2 )
  {
    v9 = *(_QWORD *)GUID_BUS_TYPE_ACPI.Data4 - a2[1];
  }
  if ( v9 )
  {
    v10 = *(_QWORD *)(a1 + 80);
    if ( !v10 )
    {
      return v8;
    }
    v11 = *(unsigned int (__fastcall **)(_QWORD, _QWORD *))(v10 + 64);
    if ( !v11 )
    {
      return v8;
    }
    return v11(*(_QWORD *)(v10 + 8), a2);
  }
  if ( (*a4 & 1) != 0 )
  {
    *(_BYTE *)(a1 + 18) = 1;
  }
  if ( (a3 & 1) != 0 )
  {
    return (unsigned int)AcpiFunctionLevelDeviceReset(a1, a5);
  }
  if ( (a3 & 2) != 0 )
  {
    return (unsigned int)AcpiPlatformLevelDeviceReset(a1, a4);
  }
  return v8;
}
