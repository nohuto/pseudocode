/*
 * XREFs of GetCapabilitiesFromRegistry @ 0x14002A8E4
 * Callers:
 *     USBC_AddDevice @ 0x14002A1F0 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     memmove @ 0x140014FC0 (memmove.c)
 */

__int64 __fastcall GetCapabilitiesFromRegistry(__int64 a1)
{
  void *v1; // r14
  int v3; // ebp
  int v4; // r15d
  NTSTATUS v5; // ebx
  __int64 v6; // rcx
  _DWORD *Pool2; // rdi
  NTSTATUS v8; // eax
  unsigned int v10; // eax
  PULONG ResultLength; // [rsp+28h] [rbp-40h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF
  ULONG v13; // [rsp+70h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  v1 = (void *)(a1 + 1232);
  *(_DWORD *)(a1 + 1232) = 0;
  v3 = 0;
  v4 = 0;
  v5 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 24), 1u, 0x1F0000u, &KeyHandle);
  if ( v5 >= 0 )
  {
    v13 = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"UsbccgpCapabilities");
    v6 = 256LL;
    if ( ExDefaultNonPagedPoolType == 1 )
      v6 = 64LL;
    Pool2 = (_DWORD *)ExAllocatePool2(v6, 16LL, 1130525525LL);
    if ( Pool2 )
    {
      v8 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Pool2, 0x10u, &v13);
      v5 = 0;
      if ( v8 != -2147483643 )
        v5 = v8;
      if ( v5 >= 0 )
      {
        if ( v1 )
        {
          v10 = Pool2[2];
          if ( v10 > 4 )
            v10 = 4;
          memmove(v1, Pool2 + 3, v10);
        }
        v4 = Pool2[1];
        v3 = Pool2[2];
      }
      ExFreePoolWithTag(Pool2, 0x43627355u);
    }
    else
    {
      v5 = -1073741670;
    }
    ZwClose(KeyHandle);
  }
  if ( v5 < 0 || v4 != 4 || v3 != 4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(ResultLength) = v5;
      WPP_RECORDER_SF_d(
        *(_QWORD *)(a1 + 1376),
        4u,
        1u,
        0xBu,
        (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids,
        ResultLength);
    }
    *(_DWORD *)(a1 + 1232) = 0;
  }
  return (unsigned int)v5;
}
