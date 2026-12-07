/*
 * XREFs of _CmGetDeviceRegPropWorker
 * Callers:
 *     _CmGetDeviceRegProp
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmGetInstallerClassRegProp
 *     _CmOpenDeviceRegKey
 *     _guard_dispatch_icall_no_overrides
 *     _MapCmDevicePropertyToRegType
 *     _PnpGetObjectProperty
 *     _PnpRegQueryValueIndirect
 *     RtlInitUnicodeStringEx
 *     RtlStringCbCopyNExW
 *     wcschr
 *     ZwClose
 */

__int64 __fastcall CmGetDeviceRegPropWorker(
        _QWORD *a1,
        const wchar_t *a2,
        char *a3,
        int a4,
        int *a5,
        NTSTRSAFE_PWSTR pszDest,
        int *a7,
        __int16 a8)
{
  wchar_t *v10; // r10
  NTSTATUS inited; // edi
  ULONG v13; // edx
  wchar_t *v14; // rsi
  unsigned int v15; // r12d
  const WCHAR *v16; // r8
  __int64 (__fastcall *v17)(__int64, void *, const WCHAR *, int *, _WORD *, ULONG *, bool *); // rax
  HANDLE v18; // rdx
  NTSTATUS v19; // eax
  int v20; // ecx
  int v22; // r8d
  NTSTATUS DeviceRegProp; // eax
  int InstallerClassRegProp; // eax
  int v25; // eax
  wchar_t *v26; // rax
  const wchar_t *v27; // r8
  int *v28; // rdx
  __int64 v29; // rax
  char *v30; // r9
  NTSTRSAFE_PWSTR *ppszDestEnd; // [rsp+20h] [rbp-E0h]
  NTSTRSAFE_PWSTR *ppszDestEnda; // [rsp+20h] [rbp-E0h]
  size_t *pcbRemaining; // [rsp+28h] [rbp-D8h]
  ULONG dwFlags; // [rsp+30h] [rbp-D0h]
  unsigned int cbDest; // [rsp+60h] [rbp-A0h]
  ULONG cbDest_4; // [rsp+64h] [rbp-9Ch] BYREF
  int v37; // [rsp+68h] [rbp-98h] BYREF
  int *v38; // [rsp+70h] [rbp-90h]
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  STRSAFE_PCNZWCH pszSrc; // [rsp+80h] [rbp-80h]
  int v41; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v43[76]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v44; // [rsp+ECh] [rbp-14h]

  v38 = a5;
  v10 = (wchar_t *)a2;
  inited = 0;
  pszSrc = a2;
  Handle = 0LL;
  v37 = 0;
  cbDest_4 = 0;
  v41 = 0;
  DestinationString = 0LL;
  if ( a8 )
  {
    return 3221225485LL;
  }
  if ( !a7 )
  {
    return 3221225485LL;
  }
  if ( !a5 )
  {
    return 3221225485LL;
  }
  v13 = *a7;
  if ( *a7 )
  {
    if ( !pszDest )
    {
      return 3221225485LL;
    }
  }
  v14 = 0LL;
  v15 = a4 - 1;
  *a7 = 0;
  if ( v13 )
  {
    v14 = pszDest;
  }
  cbDest = v13;
  *a5 = 0;
  if ( v15 > 0x24 )
  {
    return 3221226032LL;
  }
  if ( a4 != 37 )
  {
    if ( a4 != 25 )
    {
      switch ( a4 )
      {
        case 1:
        case 2:
        case 3:
        case 5:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
        case 20:
        case 21:
        case 22:
        case 23:
        case 24:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
          goto LABEL_10;
        default:
          return 3221226032LL;
      }
    }
    return 3221226032LL;
  }
LABEL_10:
  if ( !a3 )
  {
    inited = CmOpenDeviceRegKey((_DWORD)a1, (_DWORD)v10, 16, 0, 33554433, 0, (__int64)&Handle, 0LL);
    if ( inited < 0 )
    {
      goto LABEL_29;
    }
    v13 = cbDest;
    v10 = (wchar_t *)pszSrc;
  }
  switch ( a4 )
  {
    case 29:
LABEL_14:
      switch ( v15 )
      {
        case 0u:
          v16 = L"DeviceDesc";
          goto LABEL_17;
        case 1u:
        case 3u:
        case 5u:
        case 6u:
        case 9u:
        case 0xAu:
        case 0xEu:
        case 0x13u:
        case 0x14u:
        case 0x15u:
        case 0x16u:
        case 0x18u:
        case 0x1Eu:
        case 0x1Fu:
        case 0x20u:
        case 0x22u:
        case 0x23u:
          inited = STATUS_PROPSET_NOT_FOUND;
          goto LABEL_29;
        case 2u:
          v16 = L"CompatibleIDs";
          goto LABEL_17;
        case 4u:
          v16 = L"Service";
          goto LABEL_17;
        case 7u:
          v16 = L"Class";
          goto LABEL_17;
        case 8u:
          v16 = L"ClassGUID";
          goto LABEL_17;
        case 0xBu:
          v16 = L"Mfg";
          goto LABEL_17;
        case 0xCu:
          v16 = L"FriendlyName";
          goto LABEL_17;
        case 0xDu:
          v16 = L"LocationInformation";
          goto LABEL_17;
        case 0xFu:
          v16 = L"Capabilities";
          goto LABEL_17;
        case 0x10u:
          v16 = L"UINumber";
          goto LABEL_17;
        case 0x11u:
          v16 = L"UpperFilters";
          goto LABEL_17;
        case 0x12u:
          v16 = L"LowerFilters";
          goto LABEL_17;
        case 0x17u:
          v16 = L"Security";
          goto LABEL_17;
        case 0x19u:
          v16 = L"DeviceType";
          goto LABEL_17;
        case 0x1Au:
          v16 = L"Exclusive";
          goto LABEL_17;
        case 0x1Bu:
          v16 = L"DeviceCharacteristics";
          goto LABEL_17;
        case 0x1Cu:
          v16 = L"Address";
          goto LABEL_17;
        case 0x1Du:
          v16 = L"UINumberDescFormat";
          goto LABEL_17;
        case 0x21u:
          v16 = L"RemovalPolicy";
          goto LABEL_17;
        case 0x24u:
          v16 = L"ContainerID";
          goto LABEL_17;
        default:
          return 3221226032LL;
      }
    case 8:
      v22 = (int)Handle;
      cbDest_4 = 78;
      if ( a3 )
      {
        v22 = (int)a3;
      }
      DeviceRegProp = CmGetDeviceRegProp(
                        (_DWORD)a1,
                        (_DWORD)v10,
                        v22,
                        9,
                        (__int64)&v37,
                        (__int64)v43,
                        (__int64)&cbDest_4,
                        0);
      inited = DeviceRegProp;
      if ( DeviceRegProp == STATUS_BUFFER_TOO_SMALL )
      {
        inited = STATUS_INTERNAL_ERROR;
      }
      else if ( !DeviceRegProp )
      {
        v44 = 0;
        ppszDestEnda = (NTSTRSAFE_PWSTR *)v38;
        *a7 = cbDest;
        InstallerClassRegProp = CmGetInstallerClassRegProp((__int64)a1, (__int64)v43, 0LL, 8, ppszDestEnda, v14, a7);
        inited = InstallerClassRegProp;
        goto LABEL_42;
      }
      break;
    case 23:
      v26 = wcschr(v10, 0x5Cu);
      if ( v26 )
      {
        v27 = pszSrc;
        v28 = v38;
        *a7 = (_DWORD)v26 - (_DWORD)pszSrc + 2;
        *v28 = 1;
        v29 = (unsigned int)*a7;
        if ( cbDest < (unsigned int)v29 )
        {
          inited = STATUS_BUFFER_TOO_SMALL;
        }
        else
        {
          inited = RtlStringCbCopyNExW(v14, cbDest, v27, v29 - 2, ppszDestEnd, pcbRemaining, dwFlags);
        }
      }
      else
      {
        inited = STATUS_INVALID_PARAMETER;
      }
      break;
    case 36:
      v30 = (char *)Handle;
      if ( a3 )
      {
        v30 = a3;
      }
      InstallerClassRegProp = PnpGetObjectProperty(
                                a1,
                                v10,
                                1u,
                                v30,
                                0LL,
                                (__int64)&DEVPKEY_Device_LocationPaths,
                                &v41,
                                v14,
                                v13,
                                (__int64)a7,
                                0);
      inited = InstallerClassRegProp;
      *v38 = 7;
      if ( InstallerClassRegProp < 0 )
      {
LABEL_42:
        if ( InstallerClassRegProp == -1073741772 )
        {
LABEL_43:
          inited = STATUS_NOT_FOUND;
        }
      }
      break;
    default:
      switch ( a4 )
      {
        case 15:
        case 20:
        case 21:
        case 22:
        case 31:
        case 32:
        case 33:
        case 35:
          inited = RtlInitUnicodeStringEx(&DestinationString, v10);
          if ( inited < 0 )
          {
            goto LABEL_29;
          }
          if ( a1[32] )
          {
            v25 = guard_dispatch_icall_no_overrides(a1);
            inited = v25;
            if ( v25 == -2147483643 )
            {
              inited = STATUS_BUFFER_TOO_SMALL;
            }
            else
            {
              if ( v25 == -1073741772 )
              {
                goto LABEL_43;
              }
              if ( v25 < 0 && v25 != -1073741789 )
              {
                goto LABEL_29;
              }
            }
            *a7 = cbDest;
            *v38 = MapCmDevicePropertyToRegType(a4);
            goto LABEL_29;
          }
          inited = STATUS_NOT_IMPLEMENTED;
          break;
        default:
          switch ( a4 )
          {
            case 2:
              v16 = L"HardwareID";
              break;
            case 10:
              v16 = L"Driver";
              break;
            case 11:
              v16 = L"ConfigFlags";
              break;
            default:
              goto LABEL_14;
          }
LABEL_17:
          v17 = (__int64 (__fastcall *)(__int64, void *, const WCHAR *, int *, _WORD *, ULONG *, bool *))a1[65];
          cbDest_4 = v13;
          v18 = Handle;
          if ( a3 )
          {
            v18 = a3;
          }
          if ( !v17 || v17 == PnpRegQueryValueIndirect )
          {
            v19 = PnpRegQueryValueIndirect((__int64)a1, v18, v16, &v37, v14, &cbDest_4, 0LL);
          }
          else
          {
            v19 = guard_dispatch_icall_no_overrides(a1);
          }
          if ( v19 == STATUS_OBJECT_NAME_NOT_FOUND || v19 == STATUS_KEY_DELETED )
          {
            goto LABEL_43;
          }
          if ( (int)(v19 + 0x80000000) >= 0 && v19 != STATUS_BUFFER_TOO_SMALL )
          {
            inited = v19;
            goto LABEL_29;
          }
          v20 = v37;
          if ( v37 == 1 )
          {
            if ( cbDest_4 < 2 )
            {
              inited = STATUS_NOT_FOUND;
              goto LABEL_29;
            }
          }
          else if ( v37 == 7 )
          {
            if ( cbDest_4 < 2 )
            {
              goto LABEL_43;
            }
          }
          else if ( cbDest_4 != 4 && v37 == 4 )
          {
            goto LABEL_43;
          }
          *a7 = cbDest_4;
          *v38 = v20;
          if ( v19 || !cbDest )
          {
            inited = STATUS_BUFFER_TOO_SMALL;
          }
          goto LABEL_29;
      }
      break;
  }
LABEL_29:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)inited;
}
