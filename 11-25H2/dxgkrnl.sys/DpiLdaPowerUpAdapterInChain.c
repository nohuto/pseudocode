/*
 * XREFs of DpiLdaPowerUpAdapterInChain
 * Callers:
 *     DpiFdoHandleDevicePower
 * Callees:
 *     DpiFdoSetAdapterPowerState
 *     DpiSetDevicePowerTransitionStateAtPassiveLevel
 */

__int64 __fastcall DpiLdaPowerUpAdapterInChain(PDEVICE_OBJECT a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v3; // ebp
  PDEVICE_OBJECT *DeviceExtension; // rdi
  __int64 LowPart; // rsi
  ULONG Length; // ebx
  unsigned int EaLength; // r14d
  PDEVICE_OBJECT v8; // rdi
  unsigned int i; // edx

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  DeviceExtension = (PDEVICE_OBJECT *)a1->DeviceExtension;
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Length = CurrentStackLocation->Parameters.Read.Length;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  if ( DeviceExtension && *((_DWORD *)DeviceExtension + 4) == 1953656900 && *((_DWORD *)DeviceExtension + 5) == 3 )
  {
    v3 = DpiFdoSetAdapterPowerState(
           DeviceExtension[3],
           (POWER_STATE)LowPart,
           (unsigned __int16)Length >> 12,
           HIWORD(Length) & 0xF,
           CurrentStackLocation->Parameters.Create.EaLength);
    if ( v3 < 0 )
    {
      WdLogSingleEntry1(3LL, LowPart);
      WdLogGlobalForLineNumber = 558;
      return (unsigned int)v3;
    }
    v8 = DeviceExtension[354];
    if ( !v8 )
    {
      WdLogSingleEntry1(3LL, 0LL);
      WdLogGlobalForLineNumber = 568;
      return (unsigned int)v3;
    }
    DeviceExtension = (PDEVICE_OBJECT *)v8->DeviceExtension;
  }
  if ( *((_BYTE *)DeviceExtension + 496) == 1 )
  {
    WdLogSingleEntry1(4LL, 0LL);
    WdLogGlobalForLineNumber = 586;
  }
  else
  {
    for ( i = 1; i < *((_DWORD *)DeviceExtension + 710); ++i )
    {
      if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)&DeviceExtension[354]->Type + i) + 64LL) + 284LL) != 1 )
      {
        WdLogSingleEntry1(4LL, 0LL);
        WdLogGlobalForLineNumber = 605;
        return (unsigned int)v3;
      }
    }
    v3 = DpiFdoSetAdapterPowerState(
           DeviceExtension[3],
           (POWER_STATE)LowPart,
           (unsigned __int16)Length >> 12,
           HIWORD(Length) & 0xF,
           EaLength);
    if ( v3 < 0 )
    {
      WdLogSingleEntry1(3LL, LowPart);
      WdLogGlobalForLineNumber = 620;
    }
    if ( *((_BYTE *)DeviceExtension + 484) )
    {
      DpiSetDevicePowerTransitionStateAtPassiveLevel((__int64)DeviceExtension, 0, 1);
    }
  }
  return (unsigned int)v3;
}
