/*
 * XREFs of DpiLdaPowerDownAllAdaptersInChain
 * Callers:
 *     DpiFdoHandleDevicePower
 * Callees:
 *     DpiFdoSetAdapterPowerState
 *     DpiIsPowerRuntimeDStateTransition
 */

__int64 __fastcall DpiLdaPowerDownAllAdaptersInChain(PDEVICE_OBJECT a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  int v3; // edi
  PDEVICE_OBJECT *DeviceExtension; // rcx
  bool v5; // r12
  __int64 LowPart; // r14
  ULONG Length; // ebx
  unsigned int EaLength; // r13d
  PDEVICE_OBJECT *v9; // rbp
  PDEVICE_OBJECT v10; // rax
  char IsPowerRuntimeDStateTransition; // al
  __int64 i; // rsi
  POWER_STATE v13; // r10d
  __int64 v14; // r15
  char v16; // [rsp+60h] [rbp+8h]

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v3 = 0;
  DeviceExtension = (PDEVICE_OBJECT *)a1->DeviceExtension;
  v5 = 0;
  LowPart = (int)CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  Length = CurrentStackLocation->Parameters.Read.Length;
  EaLength = CurrentStackLocation->Parameters.Create.EaLength;
  if ( *((_BYTE *)DeviceExtension + 508) == 1 )
  {
    v9 = DeviceExtension;
    v5 = *((_DWORD *)DeviceExtension + 59) == 2;
  }
  else
  {
    v10 = DeviceExtension[354];
    if ( !v10 )
    {
      v3 = DpiFdoSetAdapterPowerState(
             DeviceExtension[3],
             (POWER_STATE)LowPart,
             (unsigned __int16)Length >> 12,
             HIWORD(Length) & 0xF,
             EaLength);
      if ( v3 < 0 )
      {
        WdLogSingleEntry1(3LL, LowPart);
        WdLogGlobalForLineNumber = 420;
      }
      return (unsigned int)v3;
    }
    v9 = (PDEVICE_OBJECT *)v10->DeviceExtension;
  }
  IsPowerRuntimeDStateTransition = DpiIsPowerRuntimeDStateTransition((__int64)DeviceExtension);
  v16 = IsPowerRuntimeDStateTransition;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)v9 + 710); i = (unsigned int)(i + 1) )
  {
    v13.SystemState = LowPart;
    v14 = *(_QWORD *)(*((_QWORD *)&v9[354]->Type + i) + 64LL);
    if ( !IsPowerRuntimeDStateTransition )
    {
      v13.SystemState = *(SYSTEM_POWER_STATE *)(v14 + 4LL * ((unsigned __int16)Length >> 12) + 1336);
    }
    v3 = DpiFdoSetAdapterPowerState(
           *(PDEVICE_OBJECT *)(v14 + 24),
           v13,
           (unsigned __int16)Length >> 12,
           HIWORD(Length) & 0xF,
           EaLength);
    if ( v3 < 0 )
    {
      v3 = -1071774666;
      WdLogSingleEntry3(0LL, 275LL, 21LL, -1071774666LL);
      WdLogGlobalForLineNumber = 472;
      return (unsigned int)v3;
    }
    if ( *(_DWORD *)(v14 + 236) != 2 && v5 )
    {
      v3 = -1071774666;
      WdLogSingleEntry3(0LL, 275LL, 21LL, -1071774666LL);
      WdLogGlobalForLineNumber = 488;
      return (unsigned int)v3;
    }
    IsPowerRuntimeDStateTransition = v16;
  }
  return (unsigned int)v3;
}
