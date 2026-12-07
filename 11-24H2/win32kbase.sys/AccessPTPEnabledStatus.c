/*
 * XREFs of AccessPTPEnabledStatus
 * Callers:
 *     EnablePTPDevices
 *     RIMApiSetSetUserPTPEnabledPreference
 * Callees:
 *     __security_check_cookie
 *     ApiSetEditionGetPointerDeviceConfigurationKey
 */

_BOOL8 __fastcall AccessPTPEnabledStatus(int a1, int a2, _DWORD *a3, __int64 a4)
{
  BOOL v4; // ebx
  void *PointerDeviceConfigurationKey; // rdi
  int Data; // [rsp+30h] [rbp-40h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-38h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-30h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+50h] [rbp-20h] BYREF
  int v13; // [rsp+54h] [rbp-1Ch]
  int v14; // [rsp+58h] [rbp-18h]
  int v15; // [rsp+5Ch] [rbp-14h]

  v4 = 0;
  Data = a1;
  ResultLength = 0;
  DestinationString = 0LL;
  if ( a3 )
  {
    *a3 = 1;
  }
  PointerDeviceConfigurationKey = (void *)ApiSetEditionGetPointerDeviceConfigurationKey(
                                            1LL,
                                            a2 != 0 ? 131097 : 131078,
                                            (__int64)a3,
                                            a4);
  if ( PointerDeviceConfigurationKey )
  {
    RtlInitUnicodeString(&DestinationString, L"Enabled");
    if ( a2 )
    {
      if ( ZwQueryValueKey(
             PointerDeviceConfigurationKey,
             &DestinationString,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x14u,
             &ResultLength) >= 0
        && v13 == 4
        && v14 == 4 )
      {
        if ( !v15 )
        {
          *a3 = 0;
        }
        v4 = 1;
      }
    }
    else
    {
      v4 = ZwSetValueKey(PointerDeviceConfigurationKey, &DestinationString, 0, 4u, &Data, 4u) >= 0;
    }
    ZwClose(PointerDeviceConfigurationKey);
  }
  return v4;
}
