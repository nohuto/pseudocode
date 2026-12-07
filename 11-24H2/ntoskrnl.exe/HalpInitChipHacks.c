/*
 * XREFs of HalpInitChipHacks
 * Callers:
 *     HalpErrataInitSystem
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     wcstoul
 *     ZwClose
 *     ZwEnumerateValueKey
 *     ZwOpenKey
 *     ZwQueryKey
 */

__int64 HalpInitChipHacks()
{
  char *Pool2; // r14
  NTSTATUS v1; // esi
  ULONG v2; // r15d
  NTSTATUS v3; // eax
  __int128 v4; // xmm0
  __int16 v5; // ax
  __int64 v6; // rbx
  ULONG Length; // [rsp+38h] [rbp-69h] BYREF
  HANDLE KeyHandle; // [rsp+40h] [rbp-61h] BYREF
  ULONG ResultLength; // [rsp+48h] [rbp-59h] BYREF
  wchar_t *EndPtr; // [rsp+50h] [rbp-51h] BYREF
  _QWORD v12[2]; // [rsp+58h] [rbp-49h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-39h] BYREF
  _OWORD KeyInformation[2]; // [rsp+98h] [rbp-9h] BYREF
  __int128 v15; // [rsp+B8h] [rbp+17h]
  wchar_t Str[8]; // [rsp+C8h] [rbp+27h] BYREF
  __int16 v17; // [rsp+D8h] [rbp+37h]

  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ResultLength = 0;
  EndPtr = 0LL;
  v12[1] = L"\\REGISTRY\\MACHINE\\SYSTEM\\CURRENTCONTROLSET\\Control\\HAL";
  *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v12;
  v12[0] = 7209068LL;
  HalpErrataChipHacksInitialized = 1;
  memset(KeyInformation, 0, sizeof(KeyInformation));
  KeyHandle = 0LL;
  Pool2 = 0LL;
  Length = 0;
  v15 = 0LL;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v1 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v1 >= 0 )
  {
    v1 = ZwQueryKey(KeyHandle, KeyFullInformation, KeyInformation, 0x30u, &ResultLength);
    if ( v1 >= 0 )
    {
      HalpChipHackCount = v15;
      if ( (_DWORD)v15 )
      {
        HalpChipHacksTable = (__int64)ExAllocatePool2(POOL_FLAG_PAGED, 8LL * (unsigned int)v15, 'ElaH');
        if ( HalpChipHacksTable )
        {
          v2 = 0;
          while ( v2 < HalpChipHackCount )
          {
            v3 = ZwEnumerateValueKey(KeyHandle, v2, KeyValueFullInformation, Pool2, Length, &Length);
            v1 = v3;
            if ( v3 >= 0 )
            {
              if ( Pool2 && Length >= 0x14 && *((_DWORD *)Pool2 + 3) == 4 && *((_DWORD *)Pool2 + 4) >= 0x10u )
              {
                v4 = *(_OWORD *)(Pool2 + 20);
                v17 = 0;
                *(_OWORD *)Str = v4;
                v5 = wcstoul(&Str[4], &EndPtr, 16);
                v6 = HalpChipHacksTable;
                *(_WORD *)(HalpChipHacksTable + 8LL * v2 + 2) = v5;
                Str[4] = 0;
                *(_WORD *)(v6 + 8LL * v2) = wcstoul(Str, &EndPtr, 16);
                *(_DWORD *)(v6 + 8LL * v2 + 4) = *(_DWORD *)&Pool2[*((unsigned int *)Pool2 + 2)];
              }
              ++v2;
            }
            else
            {
              if ( v3 != STATUS_BUFFER_OVERFLOW && v3 != STATUS_BUFFER_TOO_SMALL )
              {
                break;
              }
              if ( Pool2 )
              {
                ExFreePoolWithTag(Pool2, 0);
              }
              Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, Length, 'ElaH');
              if ( !Pool2 )
              {
                goto LABEL_5;
              }
            }
          }
          if ( Pool2 )
          {
            ExFreePoolWithTag(Pool2, 0);
          }
        }
        else
        {
LABEL_5:
          v1 = STATUS_INSUFFICIENT_RESOURCES;
        }
      }
    }
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v1;
}
