/*
 * XREFs of PiDevCfgBuildIndirectString
 * Callers:
 *     PiDevCfgConfigureDevice
 * Callees:
 *     ExAllocatePool2
 *     ExFreePool
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     memmove
 *     PnpDuplicateUnicodeString
 *     PnpValidateRegistryString
 *     RtlInitUnicodeString
 *     RtlUnicodeStringPrintf
 *     RtlUnicodeStringPrintfEx
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgBuildIndirectString(
        __int64 a1,
        unsigned __int16 *a2,
        UNICODE_STRING *a3,
        UNICODE_STRING *a4)
{
  unsigned __int64 v8; // rax
  NTSTATUS v9; // ebx
  unsigned int *v10; // rdi
  wchar_t *Buffer; // rsi
  _WORD *v12; // rcx
  __int64 v13; // rbx
  WCHAR *Pool2; // rax
  WCHAR *v15; // rdi
  NTSTATUS RegistryValue; // ebx
  _WORD *v17; // rdx
  _WORD *v18; // rcx
  unsigned __int64 v19; // r8
  unsigned int v20; // edx
  unsigned __int16 Length; // r14
  int v22; // esi
  __int64 v23; // rsi
  UNICODE_STRING v24; // xmm0
  PVOID P; // [rsp+38h] [rbp-39h] BYREF
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-31h] BYREF
  __int128 v28; // [rsp+50h] [rbp-21h] BYREF
  UNICODE_STRING RemainingString; // [rsp+60h] [rbp-11h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp-1h] BYREF
  HANDLE KeyHandle; // [rsp+E0h] [rbp+6Fh] BYREF

  KeyHandle = 0LL;
  P = 0LL;
  v8 = *a2;
  v9 = 0;
  *(_QWORD *)&DestinationString.Length = 0LL;
  v10 = 0LL;
  Buffer = 0LL;
  RemainingString = 0LL;
  v28 = 0LL;
  if ( (unsigned int)v8 <= 4 || (v12 = (_WORD *)*((_QWORD *)a2 + 1), *v12 != 37) || v12[(v8 >> 1) - 1] != 37 )
  {
    if ( PnpDuplicateUnicodeString(a3, (UNICODE_STRING *)a2) )
    {
      if ( !a4 )
      {
        goto LABEL_27;
      }
      *a4 = *a3;
      goto LABEL_23;
    }
    goto LABEL_37;
  }
  *(_DWORD *)&RemainingString.Length = 1048590;
  RemainingString.Buffer = L"Strings";
  ObjectAttributes.RootDirectory = *(HANDLE *)(a1 + 16);
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  ObjectAttributes.ObjectName = &RemainingString;
  *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  if ( ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes) < 0 )
  {
    goto LABEL_12;
  }
  v13 = (unsigned __int16)(*a2 - 4);
  Pool2 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v13 + 2), 'grtS');
  v15 = Pool2;
  if ( !Pool2 )
  {
LABEL_37:
    v9 = STATUS_INSUFFICIENT_RESOURCES;
    goto LABEL_27;
  }
  memmove(Pool2, (const void *)(*((_QWORD *)a2 + 1) + 2LL), (unsigned __int16)v13);
  v15[(unsigned __int64)(unsigned __int16)v13 >> 1] = 0;
  RegistryValue = IopGetRegistryValue(KeyHandle, v15, 0, &P);
  ExFreePool(v15);
  if ( RegistryValue < 0 )
  {
    v10 = 0LL;
  }
  else
  {
    v10 = (unsigned int *)P;
    if ( PnpValidateRegistryString(P) )
    {
      v17 = (_WORD *)((char *)v10 + v10[2]);
      v18 = v17;
      v19 = (unsigned __int64)&v17[(unsigned __int64)v10[3] >> 1];
      if ( (unsigned __int64)v17 < v19 )
      {
        do
        {
          if ( !*v18 )
          {
            break;
          }
          ++v18;
        }
        while ( (unsigned __int64)v18 < v19 );
      }
      LOWORD(v28) = (_WORD)v18 - (_WORD)v17;
      WORD1(v28) = *((_WORD *)v10 + 6);
      *((_QWORD *)&v28 + 1) = (char *)v10 + v10[2];
    }
    else
    {
      ExFreePoolWithTag(v10, 0);
      v10 = 0LL;
    }
  }
LABEL_12:
  v20 = *a2 + 4 + *(unsigned __int16 *)(a1 + 40);
  if ( *((_QWORD *)&v28 + 1) )
  {
    v20 += (unsigned __int16)v28 + 2;
  }
  if ( (unsigned __int64)v20 + 2 <= 0xFFFE )
  {
    DestinationString.Length = v20;
    DestinationString.MaximumLength = v20 + 2;
    DestinationString.Buffer = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned __int16)(v20 + 2), 'grtS');
    Buffer = DestinationString.Buffer;
    if ( !DestinationString.Buffer )
    {
      v9 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_23:
      if ( Buffer )
      {
        ExFreePool(Buffer);
      }
      goto LABEL_25;
    }
    v9 = RtlUnicodeStringPrintfEx(&DestinationString, &RemainingString, 0x800u, L"@%wZ,%wZ", a1 + 40, a2);
    if ( v9 >= 0 )
    {
      Length = DestinationString.Length;
      v22 = DestinationString.Length >> 1;
      if ( !*((_QWORD *)&v28 + 1) )
      {
        v23 = v22 - (*a2 >> 1);
LABEL_20:
        v24 = DestinationString;
        DestinationString = 0LL;
        *a3 = v24;
        if ( a4 )
        {
          RtlInitUnicodeString(a4, &a3->Buffer[v23]);
        }
        goto LABEL_22;
      }
      v9 = RtlUnicodeStringPrintf(&RemainingString, L";%wZ", &v28);
      if ( v9 >= 0 )
      {
        DestinationString.Length = RemainingString.Length + Length;
        v23 = (unsigned int)(v22 + 1);
        goto LABEL_20;
      }
    }
LABEL_22:
    Buffer = DestinationString.Buffer;
    goto LABEL_23;
  }
  v9 = STATUS_NAME_TOO_LONG;
LABEL_25:
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 0);
  }
LABEL_27:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)v9;
}
