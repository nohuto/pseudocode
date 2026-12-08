/*
 * XREFs of PiDevCfgParseInterfaceKeyName
 * Callers:
 *     PiDevCfgConfigureDeviceInterfaces
 * Callees:
 *     RtlGUIDFromString
 */

bool __fastcall PiDevCfgParseInterfaceKeyName(UNICODE_STRING *a1, GUID *a2, __int64 *a3)
{
  unsigned __int16 MaximumLength; // ax
  NTSTATUS v6; // eax
  wchar_t *Buffer; // r8
  wchar_t v9; // cx
  UNICODE_STRING v10; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(&v10.MaximumLength + 1) = 0;
  if ( a1->Length < 0x4Cu )
  {
LABEL_4:
    v6 = STATUS_UNSUCCESSFUL;
    return v6 >= 0;
  }
  v10.Buffer = a1->Buffer;
  MaximumLength = a1->MaximumLength;
  v10.Length = 76;
  v10.MaximumLength = MaximumLength;
  v6 = RtlGUIDFromString(&v10, a2);
  if ( v6 >= 0 )
  {
    Buffer = a1->Buffer;
    v9 = Buffer[38];
    if ( v9 == 35 )
    {
      *a3 = (unsigned __int64)(Buffer + 39) & -(__int64)(Buffer[39] != 0);
      return v6 >= 0;
    }
    if ( !v9 )
    {
      *a3 = 0LL;
      return v6 >= 0;
    }
    goto LABEL_4;
  }
  return v6 >= 0;
}
