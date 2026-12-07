/*
 * XREFs of PipResetDevice
 * Callers:
 *     PipResetMatchingFilteredDevices
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteDevice
 *     _CmDeleteDeviceRegKey
 *     _CmGetDeviceRegProp
 *     _CmIsRootEnumeratedDevice
 *     _CmSetDeviceRegProp
 *     DbgPrintEx
 *     RtlGUIDFromString
 *     RtlInitUnicodeStringEx
 */

__int64 __fastcall PipResetDevice(_QWORD *a1, unsigned __int16 *a2)
{
  __int64 v4; // rax
  int v5; // ebx
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  unsigned int v11; // [rsp+40h] [rbp-49h] BYREF
  int v12; // [rsp+44h] [rbp-45h] BYREF
  int v13; // [rsp+48h] [rbp-41h] BYREF
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-39h] BYREF
  GUID Guid; // [rsp+60h] [rbp-29h] BYREF
  WCHAR SourceString[40]; // [rsp+70h] [rbp-19h] BYREF

  v13 = 0;
  v12 = 0;
  Guid = 0LL;
  DestinationString = 0LL;
  DbgPrintEx(0x20u, 0, "Resetting device '%ws'\n", a2);
  if ( PipResetDeviceBreakOnReset )
  {
    __debugbreak();
  }
  v11 = 78;
  if ( (int)CmGetDeviceRegProp(a1, a2, 0LL, 9, &v12, SourceString, (int *)&v11, 0) < 0
    || v12 != 1
    || v11 < 2
    || RtlInitUnicodeStringEx(&DestinationString, SourceString) < 0
    || RtlGUIDFromString(&DestinationString, &Guid) < 0 )
  {
    Guid = 0LL;
  }
  if ( CmIsRootEnumeratedDevice(a2) )
  {
    goto LABEL_14;
  }
  v4 = *(_QWORD *)&Guid.Data1 - 0x11CEE3254D36E968LL;
  if ( *(_QWORD *)&Guid.Data1 == 0x11CEE3254D36E968LL )
  {
    v4 = *(_QWORD *)Guid.Data4 - 0x1803E12B0008C1BFLL;
  }
  if ( !v4 )
  {
LABEL_14:
    v6 = CmDeleteDeviceRegKey((__int64)a1, a2, 17, 0);
    v5 = 0;
    if ( v6 < 0 )
    {
      v5 = v6;
    }
    v7 = CmDeleteDeviceRegKey((__int64)a1, a2, 18, 0);
    if ( v5 >= 0 && v7 < 0 )
    {
      v5 = v7;
    }
    v11 = 4;
    if ( (int)CmGetDeviceRegProp(a1, a2, 0LL, 11, &v12, (wchar_t *)&v13, (int *)&v11, 0) >= 0 && v12 == 4 && v11 == 4 )
    {
      v8 = v13;
    }
    else
    {
      v8 = 0;
    }
    if ( (v8 & 0x20) == 0 )
    {
      v13 = v8 | 0x20;
      v9 = CmSetDeviceRegProp((__int64)a1, a2, 0LL, 11, 4u, &v13, 4u, 0);
      if ( v5 >= 0 && v9 < 0 )
      {
        return (unsigned int)v9;
      }
    }
  }
  else
  {
    return (unsigned int)CmDeleteDevice(a1, a2, 0);
  }
  return (unsigned int)v5;
}
