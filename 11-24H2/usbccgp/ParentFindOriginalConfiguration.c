/*
 * XREFs of ParentFindOriginalConfiguration @ 0x1400264D8
 * Callers:
 *     StartParentFdo @ 0x140026A74 (StartParentFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x140001838 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x14000576C (WPP_RECORDER_SF_.c)
 *     memmove @ 0x1400150C0 (memmove.c)
 */

__int64 __fastcall ParentFindOriginalConfiguration(__int64 a1, _BYTE *a2)
{
  char v2; // di
  int v5; // r15d
  int v6; // edx
  NTSTATUS v7; // ebx
  __int64 v8; // rcx
  _DWORD *Pool2; // rsi
  NTSTATUS v10; // eax
  __int64 result; // rax
  unsigned int v12; // eax
  PULONG ResultLength; // [rsp+28h] [rbp-18h]
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  int v15; // [rsp+80h] [rbp+40h] BYREF
  ULONG v16; // [rsp+88h] [rbp+48h] BYREF
  HANDLE DeviceRegKey; // [rsp+90h] [rbp+50h] BYREF

  v2 = 0;
  DeviceRegKey = 0LL;
  v15 = 0;
  v5 = 0;
  v7 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a1 + 24), 1u, 0x1F0000u, &DeviceRegKey);
  if ( v7 >= 0 )
  {
    v16 = 0;
    DestinationString = 0LL;
    RtlInitUnicodeString(&DestinationString, L"OriginalConfigurationValue");
    v8 = 256LL;
    if ( ExDefaultNonPagedPoolType == 1 )
      v8 = 64LL;
    Pool2 = (_DWORD *)ExAllocatePool2(v8, 16LL, 1130525525LL);
    if ( Pool2 )
    {
      v10 = ZwQueryValueKey(DeviceRegKey, &DestinationString, KeyValuePartialInformation, Pool2, 0x10u, &v16);
      v7 = 0;
      if ( v10 != -2147483643 )
        v7 = v10;
      if ( v7 >= 0 )
      {
        v12 = Pool2[2];
        if ( v12 > 4 )
          v12 = 4;
        memmove(&v15, Pool2 + 3, v12);
        v5 = Pool2[1];
        v2 = v15;
      }
      ExFreePoolWithTag(Pool2, 0x43627355u);
    }
    else
    {
      v7 = -1073741670;
    }
    ZwClose(DeviceRegKey);
  }
  if ( v7 >= 0 )
  {
    if ( v5 == 4 )
      goto LABEL_14;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v6) = 2;
      WPP_RECORDER_SF_(*(_QWORD *)(a1 + 1376), v6, 8, 72, (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids);
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(ResultLength) = v7;
    WPP_RECORDER_SF_d(
      *(_QWORD *)(a1 + 1376),
      3u,
      8u,
      0x47u,
      (__int64)&WPP_93f6b87810f63f9db566694056813e32_Traceguids,
      ResultLength);
  }
  v2 = 0;
LABEL_14:
  result = 0LL;
  *a2 = v2;
  return result;
}
