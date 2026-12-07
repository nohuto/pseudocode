/*
 * XREFs of PiDevCfgMigrateDevice
 * Callers:
 *     PiDevCfgConfigureDevice
 *     PiDevCfgMigrateRootDevice
 *     PpDevCfgProcessDeviceReset
 * Callees:
 *     _CmIsRootEnumeratedDevice
 *     _PnpCtxRegDeleteValue
 *     _PnpCtxRegOpenKey
 *     _PnpGetObjectProperty
 *     _wcsicmp
 *     ExFreePoolWithTag
 *     IopGetRegistryValue
 *     PiDevCfgClearDeviceMigrationNode
 *     PiDevCfgConfigureDeviceDriverConfiguration
 *     PiDevCfgFindDeviceMigrationNode
 *     PiDevCfgFreeDeviceMigrationNode
 *     PiDevCfgFreeMigrationContext
 *     PiDevCfgInitMigrationContext
 *     PiDevCfgLogDeviceMigrated
 *     PiDevCfgQueryDeviceMigrationNode
 *     PiDevCfgSetDeviceRegProp
 *     PiDevCfgSetObjectProperty
 *     PiPnpRtlSetObjectProperty
 *     PnpValidateRegistryDword
 *     ZwClose
 */

__int64 __fastcall PiDevCfgMigrateDevice(
        __int64 a1,
        __int64 a2,
        unsigned __int16 *a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6)
{
  __int64 v8; // rsi
  int v9; // r13d
  int inited; // ebx
  int v11; // ecx
  char *v12; // r9
  unsigned __int16 *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  const wchar_t **v16; // rdx
  char *v18; // rdx
  int v19; // eax
  int v20; // eax
  unsigned int *v21; // rcx
  int v22; // eax
  const WCHAR *i; // rsi
  int v24; // eax
  __int64 v25; // rax
  const wchar_t *v26; // rax
  int v27; // [rsp+30h] [rbp-71h]
  PVOID P; // [rsp+68h] [rbp-39h] BYREF
  int v29; // [rsp+70h] [rbp-31h] BYREF
  int v30; // [rsp+74h] [rbp-2Dh] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-29h] BYREF
  __int64 v32; // [rsp+80h] [rbp-21h] BYREF
  __int128 v33; // [rsp+88h] [rbp-19h] BYREF
  __int128 v34; // [rsp+98h] [rbp-9h]
  __int128 v35; // [rsp+A8h] [rbp+7h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+17h]

  v36 = 0LL;
  P = 0LL;
  Handle = 0LL;
  v32 = 0LL;
  v8 = a1;
  v30 = 0;
  v9 = 0;
  v29 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( a6 )
  {
    *a6 = 0;
  }
  inited = PiDevCfgInitMigrationContext((UNICODE_STRING *)a3, a4, (__int64)&v33);
  if ( inited < 0 )
  {
    goto LABEL_24;
  }
  if ( !(_QWORD)v33 )
  {
    inited = 0;
    goto LABEL_24;
  }
  if ( (unsigned int)PnpGetObjectProperty(
                       *(_QWORD **)&PiPnpRtlCtx,
                       *(unsigned __int16 **)(a2 + 8),
                       1u,
                       *(char **)(a2 + 16),
                       0LL,
                       (__int64)DEVPKEY_Device_MigrationRank,
                       &v30,
                       0LL,
                       0,
                       (__int64)&v29,
                       0) == -1073741789
    && v30 == 9
    && v29 == 8 )
  {
    goto LABEL_42;
  }
  if ( *((_QWORD *)&v33 + 1) )
  {
    inited = PiDevCfgQueryDeviceMigrationNode((__int64)&v33, *(const WCHAR **)(a2 + 8), &P);
    if ( inited < 0 )
    {
      P = 0LL;
      v22 = 0;
      if ( inited != -1073741772 )
      {
        v22 = inited;
      }
      inited = v22;
    }
    else
    {
      *((_QWORD *)P + 23) = 0LL;
    }
  }
  if ( !P )
  {
    if ( CmIsRootEnumeratedDevice(*(PCWSTR *)(a2 + 8)) )
    {
      goto LABEL_42;
    }
    if ( !*(_QWORD *)(a2 + 80) )
    {
LABEL_12:
      if ( P )
      {
        goto LABEL_13;
      }
      if ( !*((_QWORD *)&v34 + 1) )
      {
LABEL_43:
        PiDevCfgClearDeviceMigrationNode((__int64)&v33, *(const WCHAR **)(a2 + 8));
        goto LABEL_24;
      }
      inited = PiDevCfgFindDeviceMigrationNode((__int64)&v33, a2, *((void **)&v34 + 1), 69665, (PVOID **)&P);
      if ( inited < 0 )
      {
        P = 0LL;
        v20 = 0;
        if ( inited != -1073741275 )
        {
          v20 = inited;
        }
        inited = v20;
      }
LABEL_42:
      if ( !P )
      {
        goto LABEL_43;
      }
      goto LABEL_13;
    }
    v18 = (char *)v35;
    if ( !(_QWORD)v35 )
    {
      v19 = PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, (char *)v33, L"Locations", 0, 0x20019u, (HANDLE *)&v35);
      if ( v19 == -1073741772 )
      {
        *(_QWORD *)&v35 = 0LL;
        goto LABEL_12;
      }
      if ( v19 < 0 )
      {
LABEL_66:
        inited = v19;
        goto LABEL_24;
      }
      v18 = (char *)v35;
      if ( !(_QWORD)v35 )
      {
        goto LABEL_12;
      }
    }
    for ( i = *(const WCHAR **)(a2 + 80); *i; i += v25 + 1 )
    {
      v19 = PnpCtxRegOpenKey(*(__int64 *)&PiPnpRtlCtx, v18, i, 0, 0x20019u, &Handle);
      if ( v19 != -1073741772 )
      {
        if ( v19 < 0 )
        {
          goto LABEL_66;
        }
        inited = PiDevCfgFindDeviceMigrationNode((__int64)&v33, a2, Handle, 70145, (PVOID **)&P);
        ZwClose(Handle);
        if ( inited >= 0 )
        {
          goto LABEL_71;
        }
        P = 0LL;
        v24 = 0;
        if ( inited != -1073741275 )
        {
          v24 = inited;
        }
        inited = v24;
      }
      v25 = -1LL;
      do
      {
        ++v25;
      }
      while ( i[v25] );
      v18 = (char *)v35;
    }
    if ( inited < 0 )
    {
      goto LABEL_24;
    }
LABEL_71:
    v8 = a1;
    goto LABEL_12;
  }
LABEL_13:
  v11 = *((_DWORD *)P + 4);
  if ( (v11 & 1) != 0 )
  {
    inited = -1073740007;
  }
  else if ( (v11 & 2) != 0 )
  {
    inited = -1073740719;
  }
  else
  {
    if ( IopGetRegistryValue(*((HANDLE *)P + 5), L"ConfigFlags", 0, &v32) >= 0 )
    {
      if ( PnpValidateRegistryDword(v32) )
      {
        v9 = *(unsigned int *)((char *)v21 + v21[2]);
      }
      ExFreePoolWithTag(v21, 0);
    }
    v12 = *(char **)(a2 + 16);
    v13 = *(unsigned __int16 **)(a2 + 8);
    v29 = 0;
    if ( (unsigned int)PnpGetObjectProperty(
                         *(_QWORD **)&PiPnpRtlCtx,
                         v13,
                         1u,
                         v12,
                         0LL,
                         (__int64)&DEVPKEY_Device_ClassGuid,
                         &v30,
                         0LL,
                         0,
                         (__int64)&v29,
                         0) != -1073741789
      || v30 != 13
      || v29 != 16 )
    {
      if ( a3 )
      {
        PiDevCfgSetDeviceRegProp(v14, a2, 9, 1u, *((int **)a3 + 1), *a3 + 2);
      }
      else
      {
        PiPnpRtlSetObjectProperty(
          *(_QWORD **)&PiPnpRtlCtx,
          *(unsigned __int16 **)(a2 + 8),
          1,
          *(char **)(a2 + 16),
          0LL,
          (__int64)&DEVPKEY_Device_ClassGuid,
          13,
          (STRSAFE_PCNZWCH)P + 40,
          0x10u,
          (*(_DWORD *)a2 & 1) << 17);
      }
    }
    inited = PiDevCfgConfigureDeviceDriverConfiguration(v8, a2, *((void **)P + 5), -1, 0LL, 0LL, a5, a6);
    if ( inited >= 0 )
    {
      if ( a5 )
      {
        *a5 |= v9;
      }
      v26 = (const wchar_t *)P;
      if ( *((_QWORD *)P + 23) )
      {
        PnpCtxRegDeleteValue(v15, *(void **)(a2 + 16), L"ParentIdPrefix");
        v26 = (const wchar_t *)P;
      }
      PiDevCfgSetObjectProperty(
        *(_QWORD **)&PiPnpRtlCtx,
        (_DWORD *)a2,
        *(unsigned __int16 **)(a2 + 8),
        1,
        *(char **)(a2 + 16),
        v27,
        (__int64)DEVPKEY_Device_MigrationRank,
        9,
        v26 + 92,
        8u,
        0);
    }
  }
  PiDevCfgLogDeviceMigrated(a2, (__int64)P, inited);
  v16 = (const wchar_t **)P;
  if ( (*((_DWORD *)P + 4) & 1) == 0 )
  {
    PiDevCfgClearDeviceMigrationNode((__int64)&v33, *((const WCHAR **)P + 4));
    v16 = (const wchar_t **)P;
  }
  if ( !v16 || wcsicmp(*(const wchar_t **)(a2 + 8), v16[4]) )
  {
    goto LABEL_43;
  }
LABEL_24:
  if ( P )
  {
    PiDevCfgFreeDeviceMigrationNode((char *)P);
  }
  PiDevCfgFreeMigrationContext((__int64)&v33);
  return (unsigned int)inited;
}
