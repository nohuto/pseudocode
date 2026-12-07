/*
 * XREFs of HalpMcEnumerateAndSetPatchConfig
 * Callers:
 *     HalpMcEnumerateAndSetPatchConfig
 *     HalpMcPatchConfiguration
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalpMcEnumerateAndSetPatchConfig
 *     memset_0
 *     MmGetSystemRoutineAddress
 *     PrExtControlOperations
 *     RtlInitUnicodeString
 *     RtlStringCbCopyNW
 *     wcstoul
 *     ZwClose
 *     ZwEnumerateKey
 *     ZwOpenKey
 *     ZwQueryKey
 */

__int64 __fastcall HalpMcEnumerateAndSetPatchConfig(void *a1, __int64 a2, int a3)
{
  HANDLE v3; // rbx
  wchar_t *v4; // rdi
  _DWORD *Pool2; // r14
  PVOID v6; // rsi
  int v8; // ebx
  unsigned int v9; // r15d
  NTSTATUS Key; // eax
  ULONG v11; // r15d
  size_t v12; // rax
  ULONG v13; // r12d
  unsigned int v14; // r15d
  wchar_t *v15; // rax
  NTSTATUS v16; // eax
  _OWORD *v17; // r15
  int v18; // eax
  unsigned int v19; // eax
  HANDLE v20; // rbx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-D0h] BYREF
  HANDLE KeyHandle; // [rsp+38h] [rbp-C8h] BYREF
  ULONG v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  HANDLE v26; // [rsp+50h] [rbp-B0h]
  size_t Size; // [rsp+58h] [rbp-A8h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-A0h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  UNICODE_STRING SystemRoutineName; // [rsp+A0h] [rbp-60h] BYREF
  char v31[8]; // [rsp+B0h] [rbp-50h] BYREF
  int v32; // [rsp+B8h] [rbp-48h]
  const wchar_t *v33; // [rsp+C0h] [rbp-40h]
  char *v34; // [rsp+C8h] [rbp-38h]
  int v35; // [rsp+D0h] [rbp-30h]
  __int64 v36; // [rsp+120h] [rbp+20h] BYREF
  int v37; // [rsp+128h] [rbp+28h]

  v26 = a1;
  v3 = a1;
  v25 = a2;
  v4 = 0LL;
  LODWORD(NumberOfBytes) = 0;
  Pool2 = 0LL;
  KeyHandle = 0LL;
  v6 = 0LL;
  v36 = 0LL;
  v37 = 0;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( a2 || a3 != 1 )
  {
    v9 = 0;
    while ( 1 )
    {
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'claH');
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'claH');
      if ( !Pool2 )
      {
        v8 = -1073741801;
        goto LABEL_46;
      }
      Key = ZwQueryKey(v3, KeyFullInformation, Pool2, NumberOfBytes, (PULONG)&NumberOfBytes);
      ++v9;
      v8 = Key;
      if ( Key != STATUS_BUFFER_TOO_SMALL && Key != STATUS_BUFFER_OVERFLOW )
      {
        break;
      }
      if ( v9 >= 0xA )
      {
        break;
      }
      v3 = v26;
    }
    if ( Key >= 0 )
    {
      v11 = Pool2[5];
      v12 = (unsigned int)(Pool2[6] + 2);
      v24 = v11;
      Size = v12;
      v6 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v12, 'claH');
      if ( !v6 )
      {
LABEL_14:
        v8 = -1073741801;
        goto LABEL_43;
      }
      LODWORD(NumberOfBytes) = 24;
      v13 = 0;
      while ( 2 )
      {
        if ( v13 >= v11 )
        {
          if ( !v4 )
          {
            goto LABEL_43;
          }
        }
        else
        {
          v14 = 0;
          do
          {
            if ( v4 )
            {
              ExFreePoolWithTag(v4, 'claH');
            }
            v15 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'claH');
            v4 = v15;
            if ( !v15 )
            {
              goto LABEL_14;
            }
            v16 = ZwEnumerateKey(v26, v13, KeyBasicInformation, v15, NumberOfBytes, (PULONG)&NumberOfBytes);
            ++v14;
            v8 = v16;
          }
          while ( (v16 == STATUS_BUFFER_TOO_SMALL || v16 == STATUS_BUFFER_OVERFLOW) && v14 < 0xA );
          if ( v16 >= 0 )
          {
            memset_0(v6, 0, Size);
            v8 = RtlStringCbCopyNW((NTSTRSAFE_PWSTR)v6, Size, v4 + 8, *((unsigned int *)v4 + 3));
            if ( v8 >= 0 )
            {
              if ( !a3 )
              {
                v36 = 0LL;
                v37 = 0;
                LODWORD(v36) = wcstoul((const wchar_t *)v6, 0LL, 16);
                goto LABEL_28;
              }
              if ( a3 == 1 )
              {
                v19 = wcstoul((const wchar_t *)v6, 0LL, 16);
                v17 = (_OWORD *)v25;
                *(_DWORD *)(v25 + 8) = v19;
              }
              else
              {
LABEL_28:
                v17 = (_OWORD *)v25;
              }
              RtlInitUnicodeString(&DestinationString, (PCWSTR)v6);
              ObjectAttributes.RootDirectory = v26;
              ObjectAttributes.ObjectName = &DestinationString;
              ObjectAttributes.Length = 48;
              ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
              *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
              if ( KeyHandle )
              {
                ZwClose(v6);
                KeyHandle = 0LL;
              }
              v8 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
              if ( v8 >= 0 )
              {
                if ( !a3 )
                {
                  v18 = HalpMcEnumerateAndSetPatchConfig(KeyHandle, &v36, 1LL);
                  v8 = v18;
LABEL_34:
                  if ( v18 < 0 )
                  {
                    break;
                  }
                  goto LABEL_35;
                }
                memset_0(v31, 0, 0x70uLL);
                v20 = KeyHandle;
                v33 = L"Revision";
                v32 = 288;
                v34 = (char *)v17 + 4;
                v35 = 0x4000000;
                SystemRoutineName = 0LL;
                RtlInitUnicodeString(&SystemRoutineName, L"RtlQueryRegistryValuesEx");
                MmGetSystemRoutineAddress(&SystemRoutineName);
                v8 = guard_dispatch_icall_no_overrides(0x40000000LL, v20, v31, 0LL, 0LL);
                if ( v8 >= 0 )
                {
                  v18 = PrExtControlOperations(1, v17, 12);
                  v8 = v18;
                  if ( v18 != -1073741275 )
                  {
                    goto LABEL_34;
                  }
                  v8 = 0;
LABEL_35:
                  v11 = v24;
                  ++v13;
                  continue;
                }
              }
            }
          }
        }
        break;
      }
      ExFreePoolWithTag(v4, 'claH');
    }
LABEL_43:
    ExFreePoolWithTag(Pool2, 'claH');
    if ( v6 )
    {
      ExFreePoolWithTag(v6, 'claH');
    }
LABEL_46:
    if ( KeyHandle )
    {
      ZwClose(KeyHandle);
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v8;
}
