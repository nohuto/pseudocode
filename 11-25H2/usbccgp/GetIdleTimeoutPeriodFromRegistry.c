/*
 * XREFs of GetIdleTimeoutPeriodFromRegistry @ 0x14002AAA0
 * Callers:
 *     USBC_AddDevice @ 0x14002A1F0 (USBC_AddDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qD @ 0x14000B228 (WPP_RECORDER_SF_qD.c)
 *     memmove @ 0x140014FC0 (memmove.c)
 */

__int64 __fastcall GetIdleTimeoutPeriodFromRegistry(__int64 a1)
{
  _DWORD *v1; // r14
  int v3; // ebp
  int v4; // r15d
  NTSTATUS v5; // ebx
  __int64 v6; // rcx
  _DWORD *Pool2; // rdi
  NTSTATUS v8; // eax
  unsigned int v10; // eax
  unsigned __int16 v11; // r9
  int v12; // [rsp+30h] [rbp-48h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-38h] BYREF
  ULONG ResultLength; // [rsp+80h] [rbp+8h] BYREF
  HANDLE KeyHandle; // [rsp+88h] [rbp+10h] BYREF

  KeyHandle = 0LL;
  v1 = (_DWORD *)(a1 + 864);
  v3 = 0;
  v4 = 0;
  v5 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 24), 1u, 0x1F0000u, &KeyHandle);
  if ( v5 >= 0 )
  {
    ResultLength = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"IdleTimeoutPeriodInMilliSec");
    v6 = 256LL;
    if ( ExDefaultNonPagedPoolType == 1 )
      v6 = 64LL;
    Pool2 = (_DWORD *)ExAllocatePool2(v6, 16LL, 1130525525LL);
    if ( Pool2 )
    {
      v8 = ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, Pool2, 0x10u, &ResultLength);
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
    v1 = (_DWORD *)(a1 + 864);
  }
  if ( v5 >= 0 && v4 == 4 && v3 == 4 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 23;
      v12 = *v1;
LABEL_24:
      WPP_RECORDER_SF_qD(
        *(_QWORD *)(a1 + 1376),
        4u,
        1u,
        v11,
        (__int64)&WPP_e84aa8ae2d9034c0d4fedfbc39bcd7a4_Traceguids,
        *(_QWORD *)(a1 + 32),
        v12);
    }
  }
  else
  {
    *v1 = 1000;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = 22;
      v12 = 1000;
      goto LABEL_24;
    }
  }
  return (unsigned int)v5;
}
