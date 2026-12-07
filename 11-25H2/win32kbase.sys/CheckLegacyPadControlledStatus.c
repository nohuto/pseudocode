/*
 * XREFs of ?CheckLegacyPadControlledStatus@@YAXPEAUDEVICEINFO@@PEAU_DEVICE_OBJECT@@@Z
 * Callers:
 *     RIMApiSetCheckForLegacyTouchPad
 * Callees:
 *     ?Win32AllocPoolZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 */

void __fastcall CheckLegacyPadControlledStatus(UNICODE_STRING *a1, struct _DEVICE_OBJECT *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  char v7; // di
  __int64 UserSessionState; // rax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG ResultLength; // [rsp+88h] [rbp+18h] BYREF
  int v12; // [rsp+8Ch] [rbp+1Ch]
  HANDLE KeyHandle; // [rsp+90h] [rbp+20h] BYREF

  v12 = HIDWORD(a2);
  KeyHandle = 0LL;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\Software\\Microsoft\\Windows\\CurrentVersion\\PrecisionTouchPad\\LegacyControlled");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    if ( ZwQueryValueKey(KeyHandle, a1 + 56, KeyValuePartialInformation, 0LL, 0, &ResultLength) != STATUS_OBJECT_NAME_NOT_FOUND )
    {
      if ( ResultLength )
      {
        v3 = Win32AllocPoolZInitImpl(256LL, ResultLength, 2019914581LL);
        if ( v3 )
        {
          if ( ZwQueryValueKey(KeyHandle, a1 + 56, KeyValuePartialInformation, (PVOID)v3, ResultLength, &ResultLength) >= 0
            && *(_DWORD *)(v3 + 4) == 4 )
          {
            v7 = *(_BYTE *)(v3 + 12);
            if ( (v7 & 1) != 0 )
            {
              UserSessionState = W32GetUserSessionState(v5, v4, v6);
              *(_DWORD *)(UserSessionState + 17824) |= v7 & 7;
            }
          }
          GreDeleteFastMutex((char *)v3);
        }
      }
    }
    ZwClose(KeyHandle);
  }
}
