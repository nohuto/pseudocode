/*
 * XREFs of ACPIInternalSetSpare
 * Callers:
 *     ACPIBusIrpQueryResourceRequirements
 *     ACPIFilterIrpQueryResourceRequirements
 * Callees:
 *     ACPIInternalClearFlags
 *     ACPIQuerySpareDsm
 */

NTSTATUS __fastcall ACPIInternalSetSpare(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 v3; // r9
  __int64 v4; // rax
  bool v5; // si
  __int64 v6; // rcx
  NTSTATUS result; // eax
  int v8; // eax
  char Data; // [rsp+70h] [rbp+30h] BYREF
  int v10; // [rsp+78h] [rbp+38h] BYREF
  ULONG Type; // [rsp+80h] [rbp+40h] BYREF
  ULONG RequiredSize; // [rsp+88h] [rbp+48h] BYREF

  v1 = (__int64 *)(a1 + 8);
  RequiredSize = 0;
  Data = 0;
  Type = 0;
  ACPIInternalClearFlags((void *)(a1 + 8), 0x4000LL);
  v3 = *v1;
  if ( (*v1 & 0x2000000000LL) == 0 )
  {
    v4 = *(_QWORD *)(a1 + 792);
    v5 = 0;
    if ( !v4 )
    {
      goto LABEL_5;
    }
    v6 = *(_QWORD *)(v4 + 8);
    if ( (v6 & 0x4000) == 0 )
    {
      v5 = (v6 & 0x2000000000LL) != 0;
      goto LABEL_5;
    }
    goto LABEL_10;
  }
  v10 = 0;
  v5 = 1;
  v8 = ACPIQuerySpareDsm(a1, &v10);
  v3 = *v1;
  if ( v8 >= 0 && (v10 & 3) == 3 )
  {
LABEL_10:
    v3 |= 0x4000uLL;
    *v1 = v3;
  }
LABEL_5:
  if ( (v3 & 0x4000) != 0 )
  {
    Data = -1;
    return IoSetDevicePropertyData(*(PDEVICE_OBJECT *)(a1 + 784), &DEVPKEY_Spare_Device, 0, 0, 0x11u, 1u, &Data);
  }
  result = 0;
  if ( v5 )
  {
    if ( IoGetDevicePropertyData(
           *(PDEVICE_OBJECT *)(a1 + 784),
           &DEVPKEY_Spare_Device,
           0,
           0,
           1u,
           &Data,
           &RequiredSize,
           &Type) < 0 )
    {
      return 0;
    }
    Data = 0;
    return IoSetDevicePropertyData(*(PDEVICE_OBJECT *)(a1 + 784), &DEVPKEY_Spare_Device, 0, 0, 0x11u, 1u, &Data);
  }
  return result;
}
