/*
 * XREFs of PiDevCfgResolveVariable
 * Callers:
 *     PiDevCfgConfigureDeviceInterfaces
 *     PiDevCfgCopyDeviceKey
 *     PiDevCfgQueryResolveValue
 *     PiDevCfgResolveVariableExpression
 *     PiDevCfgResolveVariableFormatString
 *     PiDevCfgResolveVariableKeyHandle
 *     PiDevCfgResolveVariableKeyValue
 *     PiDevCfgResolveVariableSwitchCase
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     memmove
 *     NLS_UPCASE
 *     PiDevCfgFreeVariable
 *     PnpStringToDwordValue
 *     PnpValidateRegistryString
 *     PsGetCurrentServerSiloGlobals
 *     RtlCreateUnicodeString
 *     RtlEqualUnicodeString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwOpenKey
 */

__int64 __fastcall PiDevCfgResolveVariable(__int64 a1, const WCHAR *a2, UNICODE_STRING **a3)
{
  unsigned int v4; // ebx
  unsigned int *v5; // r14
  int v6; // r13d
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned int v8; // r11d
  wchar_t *Buffer; // rdi
  __int64 v10; // rsi
  unsigned __int16 v11; // dx
  unsigned __int16 v12; // ax
  int v13; // r11d
  int v14; // r10d
  const UNICODE_STRING **v15; // r15
  const UNICODE_STRING *v16; // rsi
  NTSTATUS v17; // eax
  NTSTATUS RegistryValue; // eax
  const wchar_t *v20; // r15
  unsigned int j; // edi
  __int64 v22; // r15
  unsigned int i; // edi
  wchar_t **v24; // r15
  wchar_t *v25; // rdx
  const WCHAR *v26; // r12
  UNICODE_STRING *Pool2; // rdi
  const UNICODE_STRING **v28; // rcx
  UNICODE_STRING *v29; // rax
  int v30; // eax
  _WORD *v31; // rsi
  __int64 v32; // rax
  unsigned int v33; // eax
  wchar_t *v34; // rax
  wchar_t *v35; // rax
  _QWORD *v36; // rcx
  PVOID *v37; // rax
  HANDLE KeyHandle; // [rsp+28h] [rbp-59h] BYREF
  PVOID P[2]; // [rsp+30h] [rbp-51h] BYREF
  void *Src; // [rsp+40h] [rbp-41h]
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-39h] BYREF
  const UNICODE_STRING **v42; // [rsp+58h] [rbp-29h]
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-21h] BYREF
  unsigned __int64 v47; // [rsp+100h] [rbp+7Fh] BYREF

  v4 = 0;
  v5 = 0LL;
  KeyHandle = 0LL;
  v6 = 0;
  P[0] = 0LL;
  DestinationString = 0LL;
  Src = 0LL;
  LODWORD(v47) = 0;
  if ( !*a2 )
  {
    return (unsigned int)-1073741772;
  }
  *a3 = 0LL;
  RtlInitUnicodeString(&DestinationString, a2);
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  Buffer = DestinationString.Buffer;
  v10 = CurrentServerSiloGlobals[150];
  if ( DestinationString.Length >> 1 )
  {
    do
    {
      v11 = *Buffer++;
      v12 = NLS_UPCASE(v10, v11);
      v8 = v12 + 65599 * v13;
    }
    while ( v14 != 1 );
  }
  v15 = (const UNICODE_STRING **)(*(_QWORD *)(a1 + 24) + 16LL * (v8 % 0x7F));
  v42 = v15;
  v16 = *v15;
  if ( *v15 == (const UNICODE_STRING *)v15 )
  {
    goto LABEL_5;
  }
  do
  {
    Pool2 = (UNICODE_STRING *)v16;
    if ( RtlEqualUnicodeString(&DestinationString, v16 + 1, 1u) )
    {
      break;
    }
    v16 = *(const UNICODE_STRING **)&v16->Length;
    Pool2 = 0LL;
  }
  while ( v16 != (const UNICODE_STRING *)v15 );
  if ( !Pool2 )
  {
LABEL_5:
    ObjectAttributes.RootDirectory = *(HANDLE *)(a1 + 16);
    *(_QWORD *)&ObjectAttributes.Length = 48LL;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_QWORD *)&ObjectAttributes.Attributes = 576LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v17 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
    v4 = v17;
    if ( v17 < 0 )
    {
      if ( v17 != STATUS_OBJECT_NAME_NOT_FOUND )
      {
        goto LABEL_9;
      }
      v4 = 0;
      for ( i = 0; ; ++i )
      {
        if ( i >= 4 )
        {
          goto LABEL_29;
        }
        v24 = &(&off_140B528B0)[3 * i];
        if ( !wcsicmp(*v24, a2) )
        {
          break;
        }
      }
      if ( !v24 )
      {
LABEL_29:
        v26 = a2;
        if ( !PnpStringToDwordValue((__int64)a2, (unsigned int *)&v47) )
        {
          v4 = -1073741772;
          goto LABEL_9;
        }
        v6 = v47;
        v22 = 0LL;
LABEL_27:
        Pool2 = (UNICODE_STRING *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'cdpP');
        if ( !Pool2 )
        {
          v4 = -1073741670;
          goto LABEL_7;
        }
        v28 = v42;
        v29 = (UNICODE_STRING *)v42[1];
        if ( *(const UNICODE_STRING ***)&v29->Length != v42 )
        {
          goto LABEL_58;
        }
        *(_QWORD *)&Pool2->Length = v42;
        Pool2->Buffer = &v29->Length;
        *(_QWORD *)&v29->Length = Pool2;
        v28[1] = Pool2;
        if ( RtlCreateUnicodeString(Pool2 + 1, v26) )
        {
          if ( v22 )
          {
            *(_DWORD *)&Pool2[2].Length = -1;
            v30 = guard_dispatch_icall_no_overrides(a1, KeyHandle, Pool2);
            v4 = v30;
            if ( v30 >= 0 )
            {
              goto LABEL_51;
            }
            if ( v30 == -1073741772 )
            {
              v4 = -1073741823;
            }
            goto LABEL_55;
          }
          v31 = Src;
          if ( Src )
          {
            *(_DWORD *)&Pool2[2].Length = 1;
            v32 = -1LL;
            do
            {
              ++v32;
            }
            while ( v31[v32] );
            v33 = 2 * v32 + 2;
            *(_DWORD *)(&Pool2[2].MaximumLength + 1) = v33;
            v34 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v33, 'cdpP');
            Pool2[2].Buffer = v34;
            if ( v34 )
            {
              memmove(v34, v31, *(unsigned int *)(&Pool2[2].MaximumLength + 1));
              goto LABEL_51;
            }
          }
          else
          {
            *(_DWORD *)&Pool2[2].Length = 4;
            *(_DWORD *)(&Pool2[2].MaximumLength + 1) = 4;
            v35 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 4uLL, 'cdpP');
            Pool2[2].Buffer = v35;
            if ( v35 )
            {
              *(_DWORD *)v35 = v6;
              goto LABEL_51;
            }
          }
        }
        v4 = -1073741670;
LABEL_55:
        v36 = *(_QWORD **)&Pool2->Length;
        if ( *(UNICODE_STRING **)(*(_QWORD *)&Pool2->Length + 8LL) == Pool2 )
        {
          v37 = (PVOID *)Pool2->Buffer;
          if ( *v37 == Pool2 )
          {
            *v37 = v36;
            v36[1] = v37;
            PiDevCfgFreeVariable(Pool2);
LABEL_7:
            if ( v5 )
            {
              ExFreePoolWithTag(v5, 0);
            }
            goto LABEL_9;
          }
        }
LABEL_58:
        __fastfail(3u);
      }
      v25 = v24[1];
      v6 = *((_DWORD *)v24 + 4);
      v22 = 0LL;
      Src = v25;
    }
    else
    {
      RegistryValue = IopGetRegistryValue(KeyHandle, (const WCHAR *)&dword_140B593B4, 0, P);
      v5 = (unsigned int *)P[0];
      v4 = RegistryValue;
      if ( RegistryValue < 0 )
      {
        goto LABEL_7;
      }
      if ( !PnpValidateRegistryString((_DWORD *)P[0]) )
      {
        v4 = -1073741823;
        goto LABEL_7;
      }
      v20 = (const wchar_t *)((char *)v5 + v5[2]);
      for ( j = 0; ; ++j )
      {
        if ( j >= 8 )
        {
          goto LABEL_18;
        }
        v47 = 16LL * j;
        if ( !wcsicmp((&off_140B52F70)[v47 / 8], v20) )
        {
          break;
        }
      }
      v22 = *(__int64 *)((char *)&off_140B52F78 + v47);
      if ( !v22 )
      {
LABEL_18:
        v4 = -1073741772;
        goto LABEL_7;
      }
    }
    v26 = a2;
    goto LABEL_27;
  }
  if ( *(_DWORD *)&Pool2[2].Length != -1 )
  {
LABEL_51:
    *a3 = Pool2;
    goto LABEL_7;
  }
  v4 = -1073741823;
LABEL_9:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return v4;
}
