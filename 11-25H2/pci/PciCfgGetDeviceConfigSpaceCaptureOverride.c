/*
 * XREFs of PciCfgGetDeviceConfigSpaceCaptureOverride @ 0x14004F8B0
 * Callers:
 *     DriverEntry @ 0x140088A6C (DriverEntry.c)
 * Callees:
 *     memmove @ 0x140034480 (memmove.c)
 *     PciOpenKey @ 0x140079230 (PciOpenKey.c)
 */

void PciCfgGetDeviceConfigSpaceCaptureOverride()
{
  __int64 Pool2; // rbx
  NTSTATUS v1; // eax
  ULONG v2; // r15d
  NTSTATUS v3; // ecx
  int v4; // edx
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rsi
  ULONG v8; // eax
  __int64 v9; // rax
  _QWORD *v10; // rdi
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-18h] BYREF
  ULONG Length; // [rsp+98h] [rbp+48h] BYREF
  ULONG ResultLength; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v14; // [rsp+A8h] [rbp+58h] BYREF

  Length = 0;
  ResultLength = 0;
  DestinationString = 0LL;
  if ( !PciCfgManagedBySecurePci )
  {
    Pool2 = ExAllocatePool2(256LL, 62LL, 1114202960LL);
    if ( Pool2 )
    {
      if ( (unsigned __int8)PciOpenKey(L"Control\\PnP\\PCI\\CfgRecordOverride", (__int64)&v14) )
      {
        *(_OWORD *)Pool2 = 0LL;
        *(_OWORD *)(Pool2 + 16) = 0LL;
        *(_OWORD *)(Pool2 + 32) = 0LL;
        *(_QWORD *)(Pool2 + 48) = 0LL;
        *(_DWORD *)(Pool2 + 56) = 0;
        *(_WORD *)(Pool2 + 60) = 0;
        v1 = ZwEnumerateValueKey(0LL, 0, KeyValueBasicInformation, (PVOID)Pool2, 0x3Eu, &ResultLength);
        v2 = 1;
        if ( v1 != -2147483622 )
        {
          v3 = v1;
          v4 = v1;
          do
          {
            if ( v1 != -2147483643 && v3 != -1073741789 )
            {
              if ( v4 < 0 )
                break;
              *(_WORD *)(Pool2 + 2 * ((unsigned __int64)*(unsigned int *)(Pool2 + 8) >> 1) + 12) = 0;
              if ( *(_DWORD *)(Pool2 + 4) == 3 )
              {
                v5 = *(unsigned int *)(Pool2 + 8);
                if ( (unsigned int)v5 <= 0x2C )
                {
                  v6 = 0x100001040000LL;
                  if ( _bittest64(&v6, v5) )
                  {
                    RtlInitUnicodeString(&DestinationString, (PCWSTR)(Pool2 + 12));
                    Length = 0;
                    if ( ZwQueryValueKey(0LL, &DestinationString, KeyValuePartialInformation, 0LL, 0, &Length) == -1073741789 )
                    {
                      v7 = ExAllocatePool2(256LL, Length, 1114202960LL);
                      if ( v7 )
                      {
                        if ( ZwQueryValueKey(
                               0LL,
                               &DestinationString,
                               KeyValuePartialInformation,
                               (PVOID)v7,
                               Length,
                               &ResultLength) >= 0 )
                        {
                          v8 = Length - 12;
                          Length = v8;
                          if ( v8 >= 4 && (v8 & 3) == 0 )
                          {
                            v9 = ExAllocatePool2(256LL, v8 + 108, 1114202960LL);
                            v10 = (_QWORD *)v9;
                            if ( v9 )
                            {
                              *(_DWORD *)(v9 + 100) = Length >> 2;
                              memmove((void *)(v9 + 8), (const void *)(Pool2 + 12), *(unsigned int *)(Pool2 + 8) + 2LL);
                              memmove(v10 + 13, (const void *)(v7 + 12), Length);
                              if ( P )
                                *v10 = P;
                              P = v10;
                            }
                          }
                        }
                        ExFreePoolWithTag((PVOID)v7, 0x42696350u);
                      }
                    }
                  }
                }
              }
            }
            *(_OWORD *)Pool2 = 0LL;
            *(_OWORD *)(Pool2 + 16) = 0LL;
            *(_OWORD *)(Pool2 + 32) = 0LL;
            *(_QWORD *)(Pool2 + 48) = 0LL;
            *(_DWORD *)(Pool2 + 56) = 0;
            *(_WORD *)(Pool2 + 60) = 0;
            v1 = ZwEnumerateValueKey(0LL, v2++, KeyValueBasicInformation, (PVOID)Pool2, 0x3Eu, &ResultLength);
            v3 = v1;
            v4 = v1;
          }
          while ( v1 != -2147483622 );
        }
      }
      ExFreePoolWithTag((PVOID)Pool2, 0x42696350u);
    }
  }
}
