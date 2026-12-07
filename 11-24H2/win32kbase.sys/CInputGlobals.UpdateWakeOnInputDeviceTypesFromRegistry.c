/*
 * XREFs of ?UpdateWakeOnInputDeviceTypesFromRegistry@CInputGlobals@@QEAAXXZ
 * Callers:
 *     ?InitDimAndWakeSources@CInputGlobals@@AEAAXXZ
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     __security_check_cookie
 *     ApiSetEditionGetPointerDeviceConfigurationKey
 */

void __fastcall CInputGlobals::UpdateWakeOnInputDeviceTypesFromRegistry(CInputGlobals *this)
{
  __int64 v2; // r8
  __int64 v3; // r9
  char *v4; // rbx
  __int64 v5; // rsi
  const WCHAR *v6; // rdx
  int v7; // eax
  int v8; // ecx
  int v9; // ecx
  ULONG ResultLength; // [rsp+38h] [rbp-29h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-21h] BYREF
  UNICODE_STRING ValueName; // [rsp+48h] [rbp-19h] BYREF
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-9h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp+7h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+98h] [rbp+37h] BYREF
  int v16; // [rsp+9Ch] [rbp+3Bh]
  int v17; // [rsp+A0h] [rbp+3Fh]
  int v18; // [rsp+A4h] [rbp+43h]

  W32AcquirePushLockExclusiveEx((PULONG_PTR)this, 0);
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  KeyHandle = 0LL;
  DestinationString = 0LL;
  *((_DWORD *)this + 36) = 46;
  RtlInitUnicodeString(&DestinationString, L"\\Registry\\Machine\\SYSTEM\\INPUT");
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) >= 0 )
  {
    ResultLength = 0;
    ValueName = 0LL;
    RtlInitUnicodeString(&ValueName, L"WakeOnInputDeviceTypes");
    if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0
      && v16 == 4
      && v17 == 4 )
    {
      *((_DWORD *)this + 36) = v18;
    }
    ZwClose(KeyHandle);
  }
  KeyHandle = (HANDLE)ApiSetEditionGetPointerDeviceConfigurationKey(8LL, 131097LL, v2, v3);
  if ( KeyHandle )
  {
    v4 = (char *)&unk_140268C80;
    v5 = 5LL;
    do
    {
      v6 = (const WCHAR *)*((_QWORD *)v4 + 1);
      ResultLength = 0;
      ValueName = 0LL;
      RtlInitUnicodeString(&ValueName, v6);
      if ( ZwQueryValueKey(KeyHandle, &ValueName, KeyValuePartialInformation, KeyValueInformation, 0x14u, &ResultLength) >= 0
        && v16 == 4
        && v17 == 4 )
      {
        v7 = *(_DWORD *)v4;
        v8 = *((_DWORD *)this + 36);
        if ( v18 )
        {
          v9 = v7 | v8;
        }
        else
        {
          v9 = ~v7 & v8;
        }
        *((_DWORD *)this + 36) = v9;
      }
      v4 += 16;
      --v5;
    }
    while ( v5 );
    ZwClose(KeyHandle);
  }
  W32ReleasePushLockExclusiveEx(this, 0);
}
