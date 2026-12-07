/*
 * XREFs of RIMIDE_CreateGenericHidDevice
 * Callers:
 *     ?CreateRimDevice@VirtualTouchpadProcessor@@AEAAJPEAVVPTPTouchpad@@@Z
 *     NtUserInitializeGenericHidInjection
 * Callees:
 *     __security_check_cookie
 *     memset
 *     RIMIDECreatePseudoHIDDevice
 */

__int64 __fastcall RIMIDE_CreateGenericHidDevice(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 result; // rax
  CHAR *Report; // rcx
  USAGE Usage; // dx
  USAGE UsagePage; // cx
  int v10; // [rsp+40h] [rbp-69h]
  __int64 v11; // [rsp+48h] [rbp-61h]
  ULONG UsageValue[4]; // [rsp+60h] [rbp-49h] BYREF
  _HIDP_DEVICE_DESC DeviceDescription; // [rsp+70h] [rbp-39h] BYREF
  _HIDP_DEVICE_DESC v14; // [rsp+B0h] [rbp+7h] BYREF

  memset(&v14, 0, sizeof(v14));
  v4 = *(unsigned __int16 *)(a1 + 40);
  v5 = *(_QWORD *)(a1 + 32);
  UsageValue[0] = 1;
  result = HidP_GetCollectionDescription2(v5, v4, 1LL, (__int64)&v14);
  if ( (int)result >= 0 )
  {
    Report = *(CHAR **)(a1 + 48);
    if ( Report )
    {
      HidP_GetUsageValue(
        HidP_Feature,
        0xDu,
        0,
        0x55u,
        UsageValue,
        v14.CollectionDesc->PreparsedData,
        Report,
        *(unsigned __int16 *)(a1 + 56));
    }
    Usage = v14.CollectionDesc->Usage;
    UsagePage = v14.CollectionDesc->UsagePage;
    v11 = *(_QWORD *)(a1 + 24);
    DeviceDescription = v14;
    return RIMIDECreatePseudoHIDDevice(UsagePage, Usage, UsageValue[0], 1u, 0LL, &DeviceDescription, 3, 0, v10, v11, a2);
  }
  return result;
}
