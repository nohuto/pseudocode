/*
 * XREFs of PiDcInitUpdateProperties
 * Callers:
 *     PiDcInit
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopOpenRegistryKeyEx
 *     RtlGUIDFromString
 *     RtlInitUnicodeString
 *     RtlInsertElementGenericTableAvl
 *     RtlUnicodeStringToInteger
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwEnumerateValueKey
 */

__int64 PiDcInitUpdateProperties()
{
  unsigned __int16 *Pool2; // rdi
  NTSTATUS v1; // ebx
  NTSTATUS v2; // eax
  ULONG i; // r14d
  NTSTATUS v4; // eax
  _WORD *v5; // r15
  ULONG j; // esi
  NTSTATUS v7; // eax
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-19h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-9h] BYREF
  HANDLE Handle; // [rsp+50h] [rbp-1h] BYREF
  HANDLE KeyHandle; // [rsp+58h] [rbp+7h] BYREF
  GUID Guid; // [rsp+60h] [rbp+Fh] BYREF
  ULONG Value; // [rsp+70h] [rbp+1Fh] BYREF
  GUID Buffer; // [rsp+78h] [rbp+27h] BYREF
  __int64 v16; // [rsp+88h] [rbp+37h]

  KeyHandle = 0LL;
  Handle = 0LL;
  ResultLength = 0;
  Value = 0;
  v16 = 0LL;
  DestinationString = 0LL;
  Guid = 0LL;
  Buffer = 0LL;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x218uLL, 'GpnP');
  if ( !Pool2 )
  {
    v1 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_27;
  }
  RtlInitUnicodeString(
    &DestinationString,
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Control\\DeviceContainerPropertyUpdateEvents");
  v2 = IopOpenRegistryKeyEx(&KeyHandle, 0LL, &DestinationString, 8u);
  v1 = v2;
  if ( v2 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
    if ( v2 < 0 )
    {
      goto LABEL_27;
    }
    for ( i = 0; ; ++i )
    {
      v4 = ZwEnumerateKey(KeyHandle, i, KeyBasicInformation, Pool2, 0x218u, &ResultLength);
      v1 = v4;
      if ( v4 == STATUS_NO_MORE_ENTRIES )
      {
        break;
      }
      if ( v4 < 0 )
      {
        goto LABEL_27;
      }
      v5 = Pool2 + 8;
      DestinationString.Buffer = Pool2 + 8;
      DestinationString.Length = Pool2[6];
      DestinationString.MaximumLength = DestinationString.Length;
      v1 = IopOpenRegistryKeyEx(&Handle, KeyHandle, &DestinationString, 0x20019u);
      if ( v1 < 0 )
      {
        goto LABEL_27;
      }
      for ( j = 0; ; ++j )
      {
        v7 = ZwEnumerateValueKey(Handle, j, KeyValueFullInformation, Pool2, 0x218u, &ResultLength);
        v1 = v7;
        if ( v7 == STATUS_NO_MORE_ENTRIES )
        {
          break;
        }
        if ( v7 != STATUS_BUFFER_OVERFLOW )
        {
          if ( v7 < 0 )
          {
            goto LABEL_24;
          }
          if ( (unsigned int)(*(_DWORD *)v5 - 80) <= 0x12 )
          {
            *(_DWORD *)&DestinationString.Length = 4980812;
            DestinationString.Buffer = Pool2 + 10;
            if ( RtlGUIDFromString(&DestinationString, &Guid) >= 0 )
            {
              DestinationString.Buffer = Pool2 + 49;
              DestinationString.Length = *v5 - 78;
              DestinationString.MaximumLength = DestinationString.Length;
              if ( RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value) >= 0 )
              {
                LODWORD(v16) = Value;
                Buffer = Guid;
                if ( *((_DWORD *)Pool2 + 1) == 4 && *((_DWORD *)Pool2 + 3) == 4 )
                {
                  HIDWORD(v16) = *(_DWORD *)((char *)Pool2 + *((unsigned int *)Pool2 + 2));
                }
                else
                {
                  HIDWORD(v16) = 0;
                }
                if ( !RtlInsertElementGenericTableAvl(&PiDcUpdateProperties, &Buffer, 0x18u, 0LL) )
                {
                  v1 = STATUS_INSUFFICIENT_RESOURCES;
                  goto LABEL_24;
                }
              }
            }
          }
        }
      }
      v1 = 0;
LABEL_24:
      ZwClose(Handle);
      Handle = 0LL;
      if ( v1 < 0 )
      {
        goto LABEL_27;
      }
    }
  }
  v1 = 0;
LABEL_27:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'GpnP');
  }
  return (unsigned int)v1;
}
