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
 *     Feature_KernelPnP_LogBlockedDrivers__private_IsEnabledDeviceUsageNoInline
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
  unsigned __int16 *v8; // rsi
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
  _DWORD *Pool2; // rax
  __int64 v22; // rdi
  NTSTATUS RegistryValue; // eax
  wchar_t *i; // rsi
  wchar_t v26; // dx
  int v27; // ecx
  char v28; // r14
  int DriverConfigurationKeyScope; // eax
  int v30; // ecx
  int v31; // ecx
  __int64 v32; // rax
  HANDLE KeyHandle; // [rsp+40h] [rbp-20h] BYREF
  unsigned int *v34; // [rsp+48h] [rbp-18h] BYREF
  UNICODE_STRING UnicodeString; // [rsp+50h] [rbp-10h] BYREF
  HANDLE Handle; // [rsp+98h] [rbp+38h] BYREF

  *(_QWORD *)&UnicodeString.Length = 0LL;
  v8 = (unsigned __int16 *)a2;
  UnicodeString.Buffer = 0LL;
  v9 = 0;
  Handle = 0LL;
  v10 = 0LL;
  KeyHandle = 0LL;
  v34 = 0LL;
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
        goto LABEL_47;
      }
    }
    if ( !KeyHandle )
    {
      v8 = *(unsigned __int16 **)(a1 + 360);
      if ( !v8 )
      {
        goto LABEL_26;
      }
      while ( *v8 )
      {
        DriverPackageId = PiDevCfgGetDriverPackageId(v8, (__int64)&UnicodeString);
        v9 = DriverPackageId;
        if ( DriverPackageId == -1073741772 )
        {
          goto LABEL_9;
        }
        if ( DriverPackageId < 0 )
        {
          goto LABEL_47;
        }
        v18 = PnpOpenObjectRegKey(*(_QWORD **)&PiPnpRtlCtx, UnicodeString.Buffer, 8, 131097, 0, (__int64)&Handle);
        v9 = v18;
        if ( v18 == -1073741772 )
        {
          goto LABEL_9;
        }
        if ( v18 < 0 )
        {
          goto LABEL_47;
        }
        v19 = PiDevCfgOpenDriverConfiguration(Handle, a3, &KeyHandle);
        v9 = v19;
        if ( v19 >= 0 )
        {
          goto LABEL_38;
        }
        if ( v19 != -1073741772 )
        {
          goto LABEL_47;
        }
        v9 = 0;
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
      }
      if ( v9 < 0 )
      {
        goto LABEL_47;
      }
LABEL_38:
      if ( !KeyHandle )
      {
LABEL_26:
        v9 = -1073740654;
        goto LABEL_49;
      }
LABEL_39:
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x1C8uLL, 'cdpP');
      v22 = (__int64)Pool2;
      if ( !Pool2 )
      {
        goto LABEL_7;
      }
      Pool2[46] = 32;
      if ( !(unsigned int)Feature_KernelPnP_LogBlockedDrivers__private_IsEnabledDeviceUsageNoInline() )
      {
        *(_QWORD *)(v22 + 232) = v22 + 224;
        *(_QWORD *)(v22 + 224) = v22 + 224;
      }
      *(_QWORD *)(v22 + 216) = v22 + 208;
      *(_QWORD *)(v22 + 208) = v22 + 208;
      *(_QWORD *)(v22 + 392) = v22 + 384;
      *(_QWORD *)(v22 + 384) = v22 + 384;
      if ( RtlCreateUnicodeString((PUNICODE_STRING)(v22 + 40), v8)
        && PnpDuplicateUnicodeString((UNICODE_STRING *)(v22 + 56), &UnicodeString)
        && RtlCreateUnicodeString((PUNICODE_STRING)(v22 + 88), a3) )
      {
        *(_DWORD *)(v22 + 104) = a4;
        RegistryValue = IopGetRegistryValue(KeyHandle, L"IncludeScope", 0, &v34);
        v10 = v34;
        v9 = RegistryValue;
        if ( RegistryValue == STATUS_OBJECT_NAME_NOT_FOUND )
        {
          v9 = 0;
LABEL_75:
          *(_QWORD *)(v22 + 16) = Handle;
          *(_QWORD *)(v22 + 32) = KeyHandle;
          Handle = 0LL;
          KeyHandle = 0LL;
          *a5 = v22;
          goto LABEL_45;
        }
        if ( RegistryValue >= 0 )
        {
          if ( !PnpValidateRegistryMultiSz(v34) )
          {
            v9 = -1073741823;
            goto LABEL_44;
          }
          for ( i = (wchar_t *)((char *)v10 + v10[2]); ; i += v32 + 1 )
          {
            v26 = *i;
            if ( !*i )
            {
              goto LABEL_75;
            }
            v27 = v26 - 42;
            if ( v26 == 42 )
            {
              v27 = i[1];
            }
            if ( !v27 )
            {
              *(_DWORD *)(v22 + 104) = -1;
              goto LABEL_75;
            }
            v28 = 1;
            if ( v26 != 43 )
            {
              if ( v26 != 45 )
              {
                goto LABEL_68;
              }
              v28 = 0;
            }
            ++i;
LABEL_68:
            DriverConfigurationKeyScope = PiDevCfgGetDriverConfigurationKeyScope(i);
            v30 = *(_DWORD *)(v22 + 104);
            if ( v28 )
            {
              v31 = DriverConfigurationKeyScope | v30;
            }
            else
            {
              v31 = ~DriverConfigurationKeyScope & v30;
            }
            *(_DWORD *)(v22 + 104) = v31;
            v32 = -1LL;
            do
            {
              ++v32;
            }
            while ( i[v32] );
          }
        }
      }
      else
      {
        v9 = -1073741670;
      }
LABEL_44:
      PiDevCfgFreeDriverNode(v22);
LABEL_45:
      if ( v10 )
      {
        ExFreePoolWithTag(v10, 0);
      }
      goto LABEL_47;
    }
    v8 = *(unsigned __int16 **)(a1 + 48);
LABEL_6:
    if ( !PnpDuplicateUnicodeString(&UnicodeString, (UNICODE_STRING *)(a1 + 56)) )
    {
LABEL_7:
      v9 = -1073741670;
      goto LABEL_47;
    }
    v14 = PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, *(char **)(a1 + 16), 0LL, 0, 0x20019u, &Handle);
    v9 = v14;
LABEL_23:
    if ( v14 >= 0 )
    {
      goto LABEL_39;
    }
    goto LABEL_47;
  }
  if ( !wcsicmp(a2, *(const wchar_t **)(a1 + 48)) )
  {
    v11 = PiDevCfgOpenDriverConfiguration(*(void **)(a1 + 16), a3, &KeyHandle);
    v9 = v11;
    if ( v11 == -1073741772 )
    {
LABEL_4:
      v9 = -1073740654;
      goto LABEL_47;
    }
    if ( v11 < 0 )
    {
      goto LABEL_47;
    }
    goto LABEL_6;
  }
  v12 = PiDevCfgGetDriverPackageId(v8, (__int64)&UnicodeString);
  v9 = v12;
  if ( v12 == -1073741772 )
  {
    goto LABEL_9;
  }
  if ( v12 < 0 )
  {
    goto LABEL_47;
  }
  v13 = PnpOpenObjectRegKey(*(_QWORD **)&PiPnpRtlCtx, UnicodeString.Buffer, 8, 131097, 0, (__int64)&Handle);
  v9 = v13;
  if ( v13 == -1073741772 )
  {
LABEL_9:
    v9 = -1073740655;
    goto LABEL_47;
  }
  if ( v13 >= 0 )
  {
    v14 = PiDevCfgOpenDriverConfiguration(Handle, a3, &KeyHandle);
    v9 = v14;
    if ( v14 == -1073741772 )
    {
      goto LABEL_4;
    }
    goto LABEL_23;
  }
LABEL_47:
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
LABEL_49:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  RtlFreeAnsiString(&UnicodeString);
  return (unsigned int)v9;
}
