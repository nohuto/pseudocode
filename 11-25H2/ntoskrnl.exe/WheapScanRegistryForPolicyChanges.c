/*
 * XREFs of WheapScanRegistryForPolicyChanges
 * Callers:
 *     WheapLoadPolicy
 *     WheaRegChangeNotifyCallback
 * Callees:
 *     __security_check_cookie
 *     RtlInitUnicodeString
 *     WheapSetPolicyValue
 *     ZwQueryValueKey
 */

void WheapScanRegistryForPolicyChanges()
{
  unsigned int v0; // edi
  _BYTE *v1; // rbx
  NTSTATUS v2; // eax
  unsigned int v3; // eax
  unsigned int v4; // [rsp+30h] [rbp-40h] BYREF
  ULONG ResultLength; // [rsp+34h] [rbp-3Ch] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-38h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+48h] [rbp-28h] BYREF
  int v8; // [rsp+4Ch] [rbp-24h]
  int v9; // [rsp+50h] [rbp-20h]
  unsigned int v10; // [rsp+54h] [rbp-1Ch]

  ResultLength = 0;
  DestinationString = 0LL;
  if ( WheapRegPolicyHandle[0] )
  {
    v0 = 0;
    v1 = &unk_140E0963C;
    do
    {
      RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(v1 - 28));
      v2 = ZwQueryValueKey(
             WheapRegPolicyHandle[0],
             &DestinationString,
             KeyValuePartialInformation,
             KeyValueInformation,
             0x13u,
             &ResultLength);
      if ( v2 >= 0 )
      {
        if ( v8 != 4 || v9 != 4 )
        {
          goto LABEL_11;
        }
        v3 = v10;
        *v1 = 1;
      }
      else
      {
        if ( v2 != STATUS_OBJECT_NAME_NOT_FOUND || !*v1 )
        {
          goto LABEL_11;
        }
        v3 = *((_DWORD *)v1 - 1);
        *v1 = 0;
      }
      v4 = v3;
      WheapSetPolicyValue(v0, &v4);
LABEL_11:
      ++v0;
      v1 += 32;
    }
    while ( v0 < 0x16 );
  }
}
