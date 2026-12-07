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
        void *a3,
        int a4,
        int *a5,
        NTSTRSAFE_PWSTR pszDest,
        int *a7,
        __int16 a8)
{
  WCHAR *v10; // r10
  int inited; // edi
  ULONG v13; // edx
  wchar_t *v14; // rsi
  const WCHAR *v15; // r8
  __int64 (__fastcall *v16)(__int64, void *, const WCHAR *, int *, _WORD *, ULONG *, bool *); // rax
  HANDLE v17; // rdx
  int v18; // eax
  int v19; // ecx
  int v21; // r8d
  int DeviceRegProp; // eax
  int InstallerClassRegProp; // eax
  unsigned int v24; // r12d
  int v25; // eax
  wchar_t *v26; // rax
  const wchar_t *v27; // r8
  int *v28; // rdx
  unsigned int v29; // ecx
  __int64 v30; // rax
  int v31; // r9d
  NTSTRSAFE_PWSTR *ppszDestEnd; // [rsp+20h] [rbp-E0h]
  NTSTRSAFE_PWSTR *ppszDestEnda; // [rsp+20h] [rbp-E0h]
  size_t *pcbRemaining; // [rsp+28h] [rbp-D8h]
  ULONG dwFlags[2]; // [rsp+30h] [rbp-D0h]
  ULONG cbDest; // [rsp+60h] [rbp-A0h] BYREF
  ULONG cbDest_4; // [rsp+64h] [rbp-9Ch] BYREF
  int v38; // [rsp+68h] [rbp-98h] BYREF
  int *v39; // [rsp+70h] [rbp-90h]
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  STRSAFE_PCNZWCH pszSrc; // [rsp+80h] [rbp-80h]
  int v42; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-70h] BYREF
  _BYTE v44[76]; // [rsp+A0h] [rbp-60h] BYREF
  __int16 v45; // [rsp+ECh] [rbp-14h]

  v39 = a5;
  v10 = (WCHAR *)a2;
  inited = 0;
  pszSrc = a2;
  Handle = 0LL;
  v38 = 0;
  cbDest_4 = 0;
  v42 = 0;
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
  *a7 = 0;
  if ( v13 )
  {
    v14 = pszDest;
  }
  cbDest = v13;
  *a5 = 0;
  if ( (unsigned int)(a4 - 1) > 0x24 )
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
    inited = CmOpenDeviceRegKey(a1, v10, 16, 0, 33554433, 0, (__int64)&Handle, 0LL);
    if ( inited < 0 )
    {
      goto LABEL_29;
    }
    v13 = cbDest;
    v10 = (WCHAR *)pszSrc;
  }
  switch ( a4 )
  {
    case 29:
LABEL_14:
      switch ( a4 )
      {
        case 1:
          v15 = L"DeviceDesc";
          goto LABEL_17;
        case 2:
        case 4:
        case 6:
        case 7:
        case 10:
        case 11:
        case 15:
        case 20:
        case 21:
        case 22:
        case 23:
        case 25:
        case 31:
        case 32:
        case 33:
        case 35:
        case 36:
          inited = -1073741264;
          goto LABEL_29;
        case 3:
          v15 = L"CompatibleIDs";
          goto LABEL_17;
        case 5:
          v15 = L"Service";
          goto LABEL_17;
        case 8:
          v15 = L"Class";
          goto LABEL_17;
        case 9:
          v15 = L"ClassGUID";
          goto LABEL_17;
        case 12:
          v15 = L"Mfg";
          goto LABEL_17;
        case 13:
          v15 = L"FriendlyName";
          goto LABEL_17;
        case 14:
          v15 = L"LocationInformation";
          goto LABEL_17;
        case 16:
          v15 = L"Capabilities";
          goto LABEL_17;
        case 17:
          v15 = L"UINumber";
          goto LABEL_17;
        case 18:
          v15 = L"UpperFilters";
          goto LABEL_17;
        case 19:
          v15 = L"LowerFilters";
          goto LABEL_17;
        case 24:
          v15 = L"Security";
          goto LABEL_17;
        case 26:
          v15 = L"DeviceType";
          goto LABEL_17;
        case 27:
          v15 = L"Exclusive";
          goto LABEL_17;
        case 28:
          v15 = L"DeviceCharacteristics";
          goto LABEL_17;
        case 29:
          v15 = L"Address";
          goto LABEL_17;
        case 30:
          v15 = L"UINumberDescFormat";
          goto LABEL_17;
        case 34:
          v15 = L"RemovalPolicy";
          goto LABEL_17;
        case 37:
          v15 = L"ContainerID";
          goto LABEL_17;
        default:
          return 3221226032LL;
      }
    case 8:
      v21 = (int)Handle;
      cbDest_4 = 78;
      if ( a3 )
      {
        v21 = (int)a3;
      }
      DeviceRegProp = CmGetDeviceRegProp(
                        (_DWORD)a1,
                        (_DWORD)v10,
                        v21,
                        9,
                        (__int64)&v38,
                        (__int64)v44,
                        (__int64)&cbDest_4,
                        0);
      inited = DeviceRegProp;
      if ( DeviceRegProp == -1073741789 )
      {
        inited = -1073741595;
      }
      else if ( !DeviceRegProp )
      {
        v45 = 0;
        ppszDestEnda = (NTSTRSAFE_PWSTR *)v39;
        *a7 = cbDest;
        InstallerClassRegProp = CmGetInstallerClassRegProp((__int64)a1, (__int64)v44, 0LL, 8, ppszDestEnda, v14, a7);
        inited = InstallerClassRegProp;
        goto LABEL_42;
      }
      break;
    case 23:
      v26 = wcschr(v10, 0x5Cu);
      if ( v26 )
      {
        v27 = pszSrc;
        v28 = v39;
        v29 = cbDest;
        *a7 = (_DWORD)v26 - (_DWORD)pszSrc + 2;
        *v28 = 1;
        v30 = (unsigned int)*a7;
        if ( v29 < (unsigned int)v30 )
        {
          inited = -1073741789;
        }
        else
        {
          inited = RtlStringCbCopyNExW(v14, v29, v27, v30 - 2, ppszDestEnd, pcbRemaining, dwFlags[0]);
        }
      }
      else
      {
        inited = -1073741811;
      }
      break;
    case 36:
      v31 = (int)Handle;
      if ( a3 )
      {
        v31 = (int)a3;
      }
      InstallerClassRegProp = PnpGetObjectProperty(
                                (_DWORD)a1,
                                (_DWORD)v10,
                                1,
                                v31,
                                0LL,
                                (__int64)&DEVPKEY_Device_LocationPaths,
                                (__int64)&v42,
                                (__int64)v14,
                                v13,
                                (__int64)a7,
                                0);
      inited = InstallerClassRegProp;
      *v39 = 7;
      if ( InstallerClassRegProp < 0 )
      {
LABEL_42:
        if ( InstallerClassRegProp == -1073741772 )
        {
LABEL_43:
          inited = -1073741275;
        }
      }
      break;
    default:
      switch ( a4 )
      {
        case 15:
          v24 = 1;
          goto LABEL_58;
        case 20:
          v24 = 2;
          goto LABEL_58;
        case 21:
          v24 = 3;
          goto LABEL_58;
        case 22:
          v24 = 4;
          goto LABEL_58;
        case 31:
          v24 = 5;
          goto LABEL_58;
        case 32:
          v24 = 6;
          goto LABEL_58;
        case 33:
          v24 = 10;
          goto LABEL_58;
        case 35:
          v24 = 11;
LABEL_58:
          inited = RtlInitUnicodeStringEx(&DestinationString, v10);
          if ( inited < 0 )
          {
            goto LABEL_29;
          }
          if ( a1[32] )
          {
            dwFlags[0] = 0;
            LODWORD(ppszDestEnd) = cbDest;
            v25 = guard_dispatch_icall_no_overrides(
                    (__int64)a1,
                    &DestinationString,
                    v24,
                    v14,
                    ppszDestEnd,
                    &cbDest,
                    *(_QWORD *)dwFlags);
            inited = v25;
            if ( v25 == -2147483643 )
            {
              inited = -1073741789;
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
            *v39 = MapCmDevicePropertyToRegType(a4);
            goto LABEL_29;
          }
          inited = -1073741822;
          break;
        default:
          switch ( a4 )
          {
            case 2:
              v15 = L"HardwareID";
              break;
            case 10:
              v15 = L"Driver";
              break;
            case 11:
              v15 = L"ConfigFlags";
              break;
            default:
              goto LABEL_14;
          }
LABEL_17:
          v16 = (__int64 (__fastcall *)(__int64, void *, const WCHAR *, int *, _WORD *, ULONG *, bool *))a1[65];
          cbDest_4 = v13;
          v17 = Handle;
          if ( a3 )
          {
            v17 = a3;
          }
          if ( !v16 || v16 == PnpRegQueryValueIndirect )
          {
            v18 = PnpRegQueryValueIndirect((__int64)a1, v17, v15, &v38, v14, &cbDest_4, 0LL);
          }
          else
          {
            v18 = guard_dispatch_icall_no_overrides((__int64)a1, v17, v15, &v38, v14, &cbDest_4, 0LL);
          }
          if ( v18 == -1073741772 || v18 == -1073741444 )
          {
            goto LABEL_43;
          }
          if ( (int)(v18 + 0x80000000) >= 0 && v18 != -1073741789 )
          {
            inited = v18;
            goto LABEL_29;
          }
          v19 = v38;
          if ( v38 == 1 )
          {
            if ( cbDest_4 < 2 )
            {
              inited = -1073741275;
              goto LABEL_29;
            }
          }
          else if ( v38 == 7 )
          {
            if ( cbDest_4 < 2 )
            {
              goto LABEL_43;
            }
          }
          else if ( cbDest_4 != 4 && v38 == 4 )
          {
            goto LABEL_43;
          }
          *a7 = cbDest_4;
          *v39 = v19;
          if ( v18 || !cbDest )
          {
            inited = -1073741789;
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
