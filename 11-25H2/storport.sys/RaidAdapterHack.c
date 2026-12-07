/*
 * XREFs of RaidAdapterHack
 * Callers:
 *     RaDriverAddDevice
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PortRegistryWriteDeviceKey
 *     RaDeleteBus
 *     RaGetBusData
 *     RaInitializeBus
 *     WPP_SF_d
 */

void *__fastcall RaidAdapterHack(__int64 a1)
{
  void *result; // rax
  __int64 v3; // r9
  int v4; // eax
  int v5; // [rsp+30h] [rbp-79h] BYREF
  UNICODE_STRING v6; // [rsp+38h] [rbp-71h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-61h] BYREF
  bool v8; // [rsp+60h] [rbp-49h] BYREF
  int v9; // [rsp+61h] [rbp-48h]
  __int16 v10; // [rsp+65h] [rbp-44h]
  char v11; // [rsp+67h] [rbp-42h]
  __int16 v12; // [rsp+B0h] [rbp+7h] BYREF
  __int16 v13; // [rsp+B2h] [rbp+9h]

  v5 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  DestinationString = 0LL;
  v6 = 0LL;
  memset_0(&v8, 0, 0x41uLL);
  memset_0(&v12, 0, 0x40uLL);
  result = (void *)RaInitializeBus(&v8, *(_DEVICE_OBJECT **)(a1 + 24));
  if ( (int)result >= 0 )
  {
    if ( (unsigned int)RaGetBusData((__int64)&v8, 4LL, (__int64)&v12, v3, 64) >= 0xF )
    {
      if ( v12 == 5197 )
      {
        if ( v13 != 5632 && (unsigned __int16)(v13 + 22528) > 1u )
        {
          return RaDeleteBus((__int64)&v8);
        }
        RtlInitUnicodeString(&DestinationString, L"Interrupt Management\\MessageSignaledInterruptProperties");
        RtlInitUnicodeString(&v6, L"MSISupported");
        v4 = PortRegistryWriteDeviceKey(*(_DEVICE_OBJECT **)(a1 + 32), &DestinationString, (__int64)&v6, 4u, &v5, 4u);
        if ( v4 < 0
          && WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
          && WPP_GLOBAL_Control->Level >= 2u )
        {
          WPP_SF_d(WPP_GLOBAL_Control->Logger, 0x40u, (__int64)&WPP_c993d06e46f0360d9a76b6ea46fb6c28_Traceguids, v4);
        }
      }
      if ( v12 == 4318 )
      {
        *(_BYTE *)(a1 + 5360) = 1;
      }
    }
    return RaDeleteBus((__int64)&v8);
  }
  return result;
}
