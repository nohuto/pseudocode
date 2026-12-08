/*
 * XREFs of ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z
 * Callers:
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z
 *     ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z
 *     ?SetRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1IH@Z
 *     ?SetRegisteredAppUsingPropertyStore@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAUIPropertyStore@@IH@Z
 * Callees:
 *     ?_AddAppAtFirstAvailableOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3_N@Z
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IEAAJPEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEAUIPropertyStore@@020@Z
 *     ?_GetRegkeySD@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAPEAX@Z
 *     ?_IsAppLockScreenCapable@CLockScreenApplicationManagerBase@@IEAAJPEBGPEAUIPropertyStore@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z
 *     ?_RemoveAppByAppId@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z
 *     ?_RemoveAppByOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@IPEAPEAG2@Z
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z
 *     ?_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps@CLockScreenApplicationManagerBase@@IEAAJPEBGIW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PEA_N@Z
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z
 *     ?IsAvailablePositionForApp@@YA_NPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAUILockScreenApplicationManager@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CoTaskMemFree_0
 *     WPP_SF_dd
 *     WPP_SF_Sd
 *     WPP_SF_SdSd
 */

__int64 __fastcall CLockScreenApplicationManagerBase::_SetRegisteredApp(
        CLockScreenApplicationManagerBase *a1,
        unsigned int a2,
        unsigned __int16 *a3,
        const WCHAR *a4,
        struct IPropertyStore *a5,
        unsigned int a6,
        char a7,
        char a8)
{
  int ParentAppId; // ebx
  int IsAppLockScreenCapable; // eax
  unsigned __int16 *v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // eax
  const wchar_t *v17; // rax
  CLockScreenApplicationManagerBase *v18; // rcx
  LSTATUS v19; // eax
  __int64 v20; // rcx
  __int64 v21; // r8
  const WCHAR *v22; // r15
  const WCHAR *v23; // r12
  int v24; // eax
  struct IPropertyStore *v25; // r14
  bool v26; // r14
  int v27; // eax
  WPP_TRACE_CONTROL_BLOCK *v28; // rcx
  USHORT v29; // dx
  void *v30; // rdi
  struct IPropertyStore *v31; // rcx
  struct IPropertyStore *v32; // rax
  DWORD dwOptions[2]; // [rsp+20h] [rbp-E0h]
  DWORD dwOptionsa[2]; // [rsp+20h] [rbp-E0h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+30h] [rbp-D0h]
  int phkResult; // [rsp+38h] [rbp-C8h]
  int phkResulta; // [rsp+38h] [rbp-C8h]
  unsigned __int8 v39; // [rsp+50h] [rbp-B0h] BYREF
  bool v40; // [rsp+51h] [rbp-AFh] BYREF
  LPVOID v41; // [rsp+58h] [rbp-A8h] BYREF
  HLOCAL v42; // [rsp+60h] [rbp-A0h] BYREF
  int v43; // [rsp+68h] [rbp-98h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v45; // [rsp+78h] [rbp-88h] BYREF
  struct IPropertyStore *v46; // [rsp+80h] [rbp-80h]
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  HLOCAL hMem; // [rsp+90h] [rbp-70h] BYREF
  CLockScreenApplicationManagerBase *v49; // [rsp+98h] [rbp-68h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+C0h] [rbp-40h] BYREF

  v49 = a1;
  v46 = a5;
  v42 = 0LL;
  ParentAppId = ValidateParams(a2, a3, (LPWSTR *)&v42);
  if ( ParentAppId >= 0 )
  {
    v45 = 0LL;
    ParentAppId = GetParentAppId(a4, a5, &v45);
    if ( (int)(ParentAppId + 0x80000000) >= 0 && ParentAppId != -2147023728 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
      {
        WPP_SF_Sd(WPP_GLOBAL_Control->Logger, 0xFu, &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids, a4, ParentAppId);
      }
      goto LABEL_90;
    }
    v39 = 0;
    v43 = 1;
    if ( !a7 )
    {
      if ( a2 == 16 )
      {
        IsAppLockScreenCapable = (*(__int64 (__fastcall **)(CLockScreenApplicationManagerBase *, const WCHAR *, int *))(*(_QWORD *)a1 + 104LL))(
                                   a1,
                                   a4,
                                   &v43);
      }
      else
      {
        IsAppLockScreenCapable = CLockScreenApplicationManagerBase::_IsAppLockScreenCapable(
                                   a1,
                                   a4,
                                   (__int64)a5,
                                   a2,
                                   (struct IBackgroundTaskCapability *)&v43);
      }
      ParentAppId = IsAppLockScreenCapable;
      if ( IsAppLockScreenCapable < 0 )
      {
        goto LABEL_20;
      }
      v14 = (unsigned __int16 *)a4;
      if ( v45 )
      {
        v14 = v45;
      }
      ParentAppId = CLockScreenApplicationManagerBase::_ValidateSettingAppAtOrderDoesNotExceedMaxNCBApps(
                      a1,
                      v14,
                      a6,
                      a2,
                      a3,
                      &v39);
      if ( ParentAppId < 0 )
      {
        goto LABEL_20;
      }
      if ( a2 == 1 || a2 == 16 )
      {
        if ( IsAvailablePositionForApp((__int64)a4, (__int64)v42, v15, (__int64 *)a1) )
        {
          ParentAppId = -2147024809;
LABEL_24:
          if ( !v43 )
          {
            goto LABEL_32;
          }
LABEL_25:
          if ( a2 == 1 )
          {
            v16 = 1;
          }
          else if ( a2 == 2 )
          {
            v16 = 7;
          }
          else
          {
            v16 = a2 == 16;
          }
          if ( a6 >= v16 && a6 != -1 )
          {
LABEL_32:
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
            {
              dwOptions[0] = a2;
              WPP_SF_dd(
                WPP_GLOBAL_Control->Logger,
                0xDu,
                &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                a6,
                *(_QWORD *)dwOptions);
            }
            goto LABEL_89;
          }
          if ( a2 == 1 )
          {
            v17 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
          }
          else if ( a2 == 2 )
          {
            v17 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
          }
          else
          {
            v17 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
            if ( a2 != 16 )
            {
              v17 = L"BadKey";
            }
          }
          ParentAppId = StringCchPrintfW(SubKey, 260LL, L"%s\\%s", v42, v17);
          if ( ParentAppId < 0 )
          {
            goto LABEL_89;
          }
          hMem = 0LL;
          ParentAppId = CLockScreenApplicationManagerBase::_GetRegkeySD(v18, (const unsigned __int16 *)v42, &hMem);
          if ( ParentAppId < 0 )
          {
            goto LABEL_89;
          }
          *(_QWORD *)&SecurityAttributes.bInheritHandle = 0LL;
          SecurityAttributes.lpSecurityDescriptor = hMem;
          *(_QWORD *)&SecurityAttributes.nLength = 24LL;
          hKey = 0LL;
          v19 = RegCreateKeyExW(HKEY_USERS, SubKey, 0, 0LL, 0, 0x2001Fu, &SecurityAttributes, &hKey, 0LL);
          ParentAppId = v19;
          if ( v19 > 0 )
          {
            ParentAppId = (unsigned __int16)v19 | 0x80070000;
          }
          if ( ParentAppId < 0 )
          {
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
            {
              dwOptionsa[0] = ParentAppId;
              WPP_SF_Sd(
                WPP_GLOBAL_Control->Logger,
                0xCu,
                &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
                SubKey,
                *(_QWORD *)dwOptionsa);
            }
            goto LABEL_88;
          }
          pv = 0LL;
          v22 = 0LL;
          v41 = 0LL;
          v23 = 0LL;
          if ( a6 == -1 )
          {
            if ( !a7 )
            {
LABEL_51:
              if ( a2 != 2 || !v22 )
              {
LABEL_56:
                if ( ParentAppId != -2147023728 )
                {
                  if ( ParentAppId < 0 )
                  {
                    v28 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                      || (WPP_GLOBAL_Control->Flags[0] & 2) == 0 )
                    {
                      goto LABEL_66;
                    }
                    v29 = 10;
LABEL_65:
                    LODWORD(lpSecurityAttributes) = ParentAppId;
                    dwOptionsa[0] = a6;
                    WPP_SF_SdSd(v28->Logger, v29, v21, a4, *(_QWORD *)dwOptionsa, SubKey, lpSecurityAttributes);
                    goto LABEL_66;
                  }
LABEL_58:
                  if ( !a7 )
                  {
                    v26 = 0;
                    v40 = 0;
                    if ( a6 == -1 )
                    {
                      v27 = CLockScreenApplicationManagerBase::_AddAppAtFirstAvailableOrder(
                              v20,
                              hKey,
                              &SecurityAttributes,
                              a2,
                              a4,
                              v45,
                              v39);
                    }
                    else
                    {
                      v27 = CLockScreenApplicationManagerBase::_AddAppAtOrder(
                              v20,
                              hKey,
                              &SecurityAttributes,
                              a2,
                              a4,
                              v45,
                              a6,
                              v39,
                              &v40);
                      v26 = v40;
                    }
                    ParentAppId = v27;
                    if ( v27 < 0 )
                    {
                      v28 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
                        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0 )
                      {
                        goto LABEL_66;
                      }
                      v29 = 11;
                      goto LABEL_65;
                    }
                    if ( !v26 )
                    {
                      v23 = a4;
                    }
                  }
                  if ( !a8 && (v23 || v22) )
                  {
                    if ( v22 && CompareStringOrdinal(v22, -1, a4, -1, 1) == 2 )
                    {
                      v31 = v46;
                      v32 = v46;
                    }
                    else
                    {
                      v31 = v46;
                      v32 = 0LL;
                    }
                    if ( v23 != a4 )
                    {
                      v31 = 0LL;
                    }
                    v30 = v41;
                    ParentAppId = CLockScreenApplicationManagerBase::_BiUpdateLockScreenDelta(
                                    (__int64)v31,
                                    (__int64)v42,
                                    v21,
                                    v23,
                                    v31,
                                    v22,
                                    v32,
                                    (unsigned __int16 *)v41);
                    goto LABEL_67;
                  }
LABEL_66:
                  v30 = v41;
LABEL_67:
                  CoTaskMemFree_0(pv);
                  CoTaskMemFree_0(v30);
                  RegCloseKey(hKey);
LABEL_88:
                  LocalFree(hMem);
LABEL_89:
                  CoTaskMemFree_0(v45);
LABEL_90:
                  LocalFree(v42);
                  return (unsigned int)ParentAppId;
                }
LABEL_57:
                ParentAppId = 0;
                goto LABEL_58;
              }
              v25 = v46;
              LOBYTE(phkResult) = 1;
              LOBYTE(lpSecurityAttributes) = 1;
              ParentAppId = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                              v49,
                              1LL,
                              v42,
                              v22,
                              v46,
                              -1,
                              (_DWORD)lpSecurityAttributes,
                              phkResult);
              if ( ParentAppId >= 0 )
              {
                LOBYTE(phkResulta) = 1;
                LOBYTE(lpSecurityAttributes) = 1;
                ParentAppId = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                                v49,
                                16LL,
                                v42,
                                v22,
                                v25,
                                -1,
                                (_DWORD)lpSecurityAttributes,
                                phkResulta);
              }
LABEL_55:
              if ( ParentAppId == -2147024894 )
              {
                goto LABEL_57;
              }
              goto LABEL_56;
            }
            v24 = CLockScreenApplicationManagerBase::_RemoveAppByAppId(v20, hKey, a2, a4, &v41);
            v22 = a4;
          }
          else
          {
            v24 = CLockScreenApplicationManagerBase::_RemoveAppByOrder(v20, hKey, a2, a6, &pv, &v41);
            v22 = (const WCHAR *)pv;
          }
          ParentAppId = v24;
          if ( v24 < 0 )
          {
            goto LABEL_55;
          }
          goto LABEL_51;
        }
        ParentAppId = -2147023552;
LABEL_20:
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
        {
          dwOptions[0] = ParentAppId;
          WPP_SF_Sd(
            WPP_GLOBAL_Control->Logger,
            0xEu,
            &WPP_c5699028781f3cbf94631b7606dd9bdc_Traceguids,
            a4,
            *(_QWORD *)dwOptions);
        }
        goto LABEL_89;
      }
    }
    ParentAppId = -2147024809;
    if ( a7 )
    {
      goto LABEL_25;
    }
    goto LABEL_24;
  }
  return (unsigned int)ParentAppId;
}
