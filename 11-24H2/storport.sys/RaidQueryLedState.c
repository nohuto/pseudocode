/*
 * XREFs of RaidQueryLedState
 * Callers:
 *     RaUnitStorageQueryDeviceLedStatePropertyIoctl
 * Callees:
 *     _guard_dispatch_icall
 *     RaidGetNpemControlInterface
 *     RaidQueryLedStateByAcpiDsm
 */

__int64 __fastcall RaidQueryLedState(_DEVICE_OBJECT *a1, int *a2)
{
  int LedStateByAcpiDsm; // ebx
  unsigned int (__fastcall *v5)(_QWORD); // rax
  _BYTE *DeviceExtension; // rcx
  char v7; // al
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 || !a2 )
  {
    return 3221225485LL;
  }
  LedStateByAcpiDsm = RaidQueryLedStateByAcpiDsm(a1, a2);
  if ( LedStateByAcpiDsm == -1073741637 )
  {
    v9 = 0LL;
    LedStateByAcpiDsm = RaidGetNpemControlInterface(a1, &v9);
    if ( LedStateByAcpiDsm >= 0 )
    {
      if ( *(_WORD *)(v9 + 2) >= 2u && (v5 = *(unsigned int (__fastcall **)(_QWORD))(v9 + 56)) != 0LL )
      {
        *a2 = (v5(*(_QWORD *)(v9 + 8)) >> 2) & 0x3FF;
      }
      else
      {
        LedStateByAcpiDsm = -1073741637;
      }
    }
  }
  if ( LedStateByAcpiDsm >= 0 )
  {
    DeviceExtension = a1->DeviceExtension;
    v7 = DeviceExtension[109];
    if ( v7 >= 0 )
    {
      DeviceExtension[109] = v7 | 0x80;
    }
  }
  return (unsigned int)LedStateByAcpiDsm;
}
