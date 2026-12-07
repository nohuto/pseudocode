/*
 * XREFs of PciCfgGetDeviceConfigSpaceCaptureOverride
 * Callers:
 *     DriverEntry
 * Callees:
 *     memmove
 *     PciOpenKey
 */

void __fastcall PciCfgGetDeviceConfigSpaceCaptureOverride(void *a1)
{
  unsigned int *Pool2; // rbx
  NTSTATUS v3; // eax
  ULONG v4; // r15d
  NTSTATUS v5; // ecx
  int v6; // edx
  unsigned __int64 v7; // rax
  __int64 v8; // rcx
  char *v9; // rsi
  ULONG v10; // eax
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  HANDLE KeyHandle; // [rsp+30h] [rbp-20h] BYREF
  UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  ULONG Length; // [rsp+98h] [rbp+48h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v17; // [rsp+A8h] [rbp+58h] BYREF

  Length = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  if ( !PciCfgManagedBySecurePci )
  {
    Pool2 = (unsigned int *)ExAllocatePool2(POOL_FLAG_PAGED, 0x3EuLL, 'BicP');
    if ( Pool2 )
    {
      KeyHandle = 0LL;
      if ( PciOpenKey(L"Control\\PnP\\PCI\\CfgRecordOverride", a1, 0x20019u, &KeyHandle, (NTSTATUS *)&v17) )
      {
        *(_OWORD *)Pool2 = 0LL;
        *((_OWORD *)Pool2 + 1) = 0LL;
        *((_OWORD *)Pool2 + 2) = 0LL;
        *((_QWORD *)Pool2 + 6) = 0LL;
        Pool2[14] = 0;
        *((_WORD *)Pool2 + 30) = 0;
        v3 = ZwEnumerateValueKey(KeyHandle, 0, KeyValueBasicInformation, Pool2, 0x3Eu, &ResultLength);
        v4 = 1;
        if ( v3 != STATUS_NO_MORE_ENTRIES )
        {
          v5 = v3;
          v6 = v3;
          do
          {
            if ( v3 != STATUS_BUFFER_OVERFLOW && v5 != STATUS_BUFFER_TOO_SMALL )
            {
              if ( v6 < 0 )
              {
                break;
              }
              *((_WORD *)Pool2 + ((unsigned __int64)Pool2[2] >> 1) + 6) = 0;
              if ( Pool2[1] == 3 )
              {
                v7 = Pool2[2];
                if ( (unsigned int)v7 <= 0x2C )
                {
                  v8 = 0x100001040000LL;
                  if ( _bittest64(&v8, v7) )
                  {
                    RtlInitUnicodeString(&DestinationString, (PCWSTR)Pool2 + 6);
                    Length = 0;
                    if ( ZwQueryValueKey(KeyHandle, &DestinationString, KeyValuePartialInformation, 0LL, 0, &Length) == STATUS_BUFFER_TOO_SMALL )
                    {
                      v9 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'BicP');
                      if ( v9 )
                      {
                        if ( ZwQueryValueKey(
                               KeyHandle,
                               &DestinationString,
                               KeyValuePartialInformation,
                               v9,
                               Length,
                               &ResultLength) >= 0 )
                        {
                          v10 = Length - 12;
                          Length = v10;
                          if ( v10 >= 4 && (v10 & 3) == 0 )
                          {
                            v11 = ExAllocatePool2(POOL_FLAG_PAGED, v10 + 108, 'BicP');
                            v12 = v11;
                            if ( v11 )
                            {
                              *((_DWORD *)v11 + 25) = Length >> 2;
                              memmove(v11 + 1, Pool2 + 3, Pool2[2] + 2LL);
                              memmove(v12 + 13, v9 + 12, Length);
                              if ( P )
                              {
                                *v12 = P;
                              }
                              P = v12;
                            }
                          }
                        }
                        ExFreePoolWithTag(v9, 'BicP');
                      }
                    }
                  }
                }
              }
            }
            *(_OWORD *)Pool2 = 0LL;
            *((_OWORD *)Pool2 + 1) = 0LL;
            *((_OWORD *)Pool2 + 2) = 0LL;
            *((_QWORD *)Pool2 + 6) = 0LL;
            Pool2[14] = 0;
            *((_WORD *)Pool2 + 30) = 0;
            v3 = ZwEnumerateValueKey(KeyHandle, v4++, KeyValueBasicInformation, Pool2, 0x3Eu, &ResultLength);
            v5 = v3;
            v6 = v3;
          }
          while ( v3 != STATUS_NO_MORE_ENTRIES );
        }
        if ( KeyHandle )
        {
          ZwClose(KeyHandle);
        }
      }
      else
      {
        KeyHandle = 0LL;
      }
      ExFreePoolWithTag(Pool2, 'BicP');
    }
  }
}
