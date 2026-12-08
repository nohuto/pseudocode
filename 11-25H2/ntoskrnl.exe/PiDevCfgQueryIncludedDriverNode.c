/*
 * XREFs of PiDevCfgQueryIncludedDriverNode
 * Callers:
 *     PiDevCfgQueryIncludedDriverConfigurations
 * Callees:
 *     _PnpCtxRegOpenKey
 *     _PnpOpenObjectRegKey
 *     _wcsicmp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PiDevCfgFreeDriverNode
 *     PiDevCfgGetDriverConfigurationKeyScope
 *     PiDevCfgGetDriverPackageId
 *     PiDevCfgOpenDriverConfiguration
 *     PnpDuplicateUnicodeString
 *     PnpValidateRegistryMultiSz
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     ZwClose
 */

__int64 __fastcall PiDevCfgQueryIncludedDriverNode(__int64 a1, const wchar_t *a2, const WCHAR *a3, int a4, __int64 *a5)
{
  unsigned __int16 *v8; // rdi
  int v9; // ebx
  unsigned int *v10; // r12
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  const wchar_t *v15; // rdx
  int v16; // eax
  int DriverPackageId; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rax
  char *Pool2; // rax
  __int64 v22; // rsi
  UNICODE_STRING *v23; // rcx
  _QWORD *v24; // rax
  NTSTATUS RegistryValue; // eax
  wchar_t *i; // rdi
  wchar_t v28; // ax
  char v29; // r14
  int DriverConfigurationKeyScope; // eax
  int v31; // ecx
  int v32; // ecx
  __int64 v33; // rax
  HANDLE KeyHandle; // [rsp+40h] [rbp-20h] BYREF
  unsigned int *v35; // [rsp+48h] [rbp-18h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp+38h] BYREF

  *(_QWORD *)&UnicodeString.Length = 0LL;
  v8 = (unsigned __int16 *)a2;
  UnicodeString.Buffer = 0LL;
  v9 = 0;
  Handle = 0LL;
  v10 = 0LL;
  KeyHandle = 0LL;
  v35 = 0LL;
  if ( !a2 )
  {
    v15 = *(const wchar_t **)(a1 + 96);
    if ( !v15 || wcsicmp(a3, v15) )
    {
      v16 = PiDevCfgOpenDriverConfiguration(*(void **)(a1 + 16), a3, &KeyHandle);
      v9 = v16;
      if ( v16 == -1073741772 )
      {
        v9 = 0;
      }
      else if ( v16 < 0 )
      {
        goto LABEL_45;
      }
    }
    if ( KeyHandle )
    {
      v8 = *(unsigned __int16 **)(a1 + 48);
      goto LABEL_5;
    }
    v8 = *(unsigned __int16 **)(a1 + 344);
    if ( v8 )
    {
      if ( *v8 )
      {
        while ( 1 )
        {
          DriverPackageId = PiDevCfgGetDriverPackageId(v8, (__int64)&UnicodeString);
          v9 = DriverPackageId;
          if ( DriverPackageId == -1073741772 )
          {
            goto LABEL_35;
          }
          if ( DriverPackageId < 0 )
          {
            goto LABEL_45;
          }
          v18 = PnpOpenObjectRegKey(*(_QWORD **)&PiPnpRtlCtx, UnicodeString.Buffer, 8, 131097, 0, (__int64)&Handle);
          v9 = v18;
          if ( v18 == -1073741772 )
          {
            goto LABEL_35;
          }
          if ( v18 < 0 )
          {
            goto LABEL_45;
          }
          v19 = PiDevCfgOpenDriverConfiguration(Handle, a3, &KeyHandle);
          v9 = v19;
          if ( v19 < 0 )
          {
            if ( v19 != -1073741772 )
            {
              goto LABEL_45;
            }
            ZwClose(Handle);
            Handle = 0LL;
            RtlFreeAnsiString(&UnicodeString);
            v20 = -1LL;
            do
            {
              ++v20;
            }
            while ( v8[v20] );
            v8 += v20 + 1;
            if ( *v8 )
            {
              continue;
            }
          }
          goto LABEL_37;
        }
      }
      if ( v9 < 0 )
      {
        goto LABEL_45;
      }
LABEL_37:
      if ( KeyHandle )
      {
LABEL_38:
        Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1B8uLL, 'cdpP');
        v22 = (__int64)Pool2;
        if ( !Pool2 )
        {
          goto LABEL_39;
        }
        *((_DWORD *)Pool2 + 46) = 32;
        v23 = (UNICODE_STRING *)(Pool2 + 40);
        v24 = Pool2 + 208;
        v24[1] = v24;
        *v24 = v24;
        *(_QWORD *)(v22 + 376) = v22 + 368;
        *(_QWORD *)(v22 + 368) = v22 + 368;
        if ( RtlCreateUnicodeString(v23, v8)
          && PnpDuplicateUnicodeString((UNICODE_STRING *)(v22 + 56), &UnicodeString)
          && RtlCreateUnicodeString((PUNICODE_STRING)(v22 + 88), a3) )
        {
          *(_DWORD *)(v22 + 104) = a4;
          RegistryValue = IopGetRegistryValue(KeyHandle, L"IncludeScope", 0, &v35);
          v10 = v35;
          v9 = RegistryValue;
          if ( RegistryValue == STATUS_OBJECT_NAME_NOT_FOUND )
          {
            v9 = 0;
LABEL_73:
            *(_QWORD *)(v22 + 16) = Handle;
            *(_QWORD *)(v22 + 32) = KeyHandle;
            Handle = 0LL;
            KeyHandle = 0LL;
            *a5 = v22;
            goto LABEL_43;
          }
          if ( RegistryValue >= 0 )
          {
            if ( !PnpValidateRegistryMultiSz(v35) )
            {
              v9 = -1073741823;
              goto LABEL_42;
            }
            for ( i = (wchar_t *)((char *)v10 + v10[2]); ; i += v33 + 1 )
            {
              if ( !*i )
              {
                goto LABEL_73;
              }
              v28 = *i;
              if ( *i == 42 && !i[1] )
              {
                *(_DWORD *)(v22 + 104) = -1;
                goto LABEL_73;
              }
              v29 = 1;
              if ( v28 != 43 )
              {
                if ( v28 != 45 )
                {
                  goto LABEL_64;
                }
                v29 = 0;
              }
              ++i;
LABEL_64:
              DriverConfigurationKeyScope = PiDevCfgGetDriverConfigurationKeyScope(i);
              v31 = *(_DWORD *)(v22 + 104);
              if ( v29 )
              {
                v32 = DriverConfigurationKeyScope | v31;
              }
              else
              {
                v32 = ~DriverConfigurationKeyScope & v31;
              }
              v33 = -1LL;
              *(_DWORD *)(v22 + 104) = v32;
              do
              {
                ++v33;
              }
              while ( i[v33] );
            }
          }
        }
        else
        {
          v9 = -1073741670;
        }
LABEL_42:
        PiDevCfgFreeDriverNode(v22);
LABEL_43:
        if ( v10 )
        {
          ExFreePoolWithTag(v10, 0);
        }
        goto LABEL_45;
      }
    }
    v9 = -1073740654;
    goto LABEL_47;
  }
  if ( wcsicmp(a2, *(const wchar_t **)(a1 + 48)) )
  {
    v13 = PiDevCfgGetDriverPackageId(v8, (__int64)&UnicodeString);
    v9 = v13;
    if ( v13 != -1073741772 )
    {
      if ( v13 < 0 )
      {
        goto LABEL_45;
      }
      v14 = PnpOpenObjectRegKey(*(_QWORD **)&PiPnpRtlCtx, UnicodeString.Buffer, 8, 131097, 0, (__int64)&Handle);
      v9 = v14;
      if ( v14 != -1073741772 )
      {
        if ( v14 < 0 )
        {
          goto LABEL_45;
        }
        v12 = PiDevCfgOpenDriverConfiguration(Handle, a3, &KeyHandle);
        v9 = v12;
        if ( v12 != -1073741772 )
        {
          goto LABEL_7;
        }
LABEL_14:
        v9 = -1073740654;
        goto LABEL_45;
      }
    }
LABEL_35:
    v9 = -1073740655;
    goto LABEL_45;
  }
  v11 = PiDevCfgOpenDriverConfiguration(*(void **)(a1 + 16), a3, &KeyHandle);
  v9 = v11;
  if ( v11 == -1073741772 )
  {
    goto LABEL_14;
  }
  if ( v11 < 0 )
  {
    goto LABEL_45;
  }
LABEL_5:
  if ( PnpDuplicateUnicodeString(&UnicodeString, (UNICODE_STRING *)(a1 + 56)) )
  {
    v12 = PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, *(_QWORD *)(a1 + 16), 0LL, 0, 0x20019u, &Handle);
    v9 = v12;
LABEL_7:
    if ( v12 < 0 )
    {
      goto LABEL_45;
    }
    goto LABEL_38;
  }
LABEL_39:
  v9 = -1073741670;
LABEL_45:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
LABEL_47:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  RtlFreeAnsiString(&UnicodeString);
  return (unsigned int)v9;
}
