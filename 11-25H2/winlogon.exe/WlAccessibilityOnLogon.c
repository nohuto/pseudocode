/*
 * XREFs of ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z
 *     ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z
 *     ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     ?WLAlloc@@YAPEAX_K@Z
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_dd
 */

__int64 __fastcall WlAccessibilityOnLogon(RTL_SRWLOCK **a1, int a2)
{
  int v2; // r12d
  BOOL v4; // r13d
  BOOL v5; // r14d
  int v6; // r15d
  int v7; // eax
  __int64 v8; // r8
  LSTATUS v9; // eax
  _WORD *v10; // rax
  _WORD *v11; // rbx
  CUser *v12; // rcx
  unsigned __int16 v13; // dx
  int v14; // r9d
  LSTATUS v15; // eax
  LSTATUS v16; // eax
  _WORD *v17; // rax
  _WORD *v18; // rbx
  CUser *v19; // r10
  unsigned __int16 v20; // dx
  int v21; // r9d
  LSTATUS v22; // eax
  LSTATUS v23; // eax
  DWORD v24; // ebx
  HANDLE ProcessHeap; // rax
  _WORD *v26; // rax
  _WORD *v27; // rbx
  unsigned __int16 v28; // dx
  int v29; // r9d
  LSTATUS v30; // eax
  RTL_SRWLOCK *v31; // rax
  unsigned __int32 v32; // eax
  LSTATUS v33; // r12d
  unsigned int v34; // ebx
  CUser *v35; // rcx
  unsigned int started; // eax
  unsigned __int16 v37; // dx
  int Ptr; // r9d
  HKEY v39; // rcx
  HKEY v40; // rcx
  PHKEY phkResult; // [rsp+20h] [rbp-D8h]
  HKEY hKey; // [rsp+58h] [rbp-A0h] BYREF
  HKEY v44; // [rsp+60h] [rbp-98h] BYREF
  HKEY v45; // [rsp+68h] [rbp-90h] BYREF
  DWORD v46; // [rsp+70h] [rbp-88h] BYREF
  HKEY v47; // [rsp+78h] [rbp-80h] BYREF
  void *v48; // [rsp+80h] [rbp-78h] BYREF
  void *v49; // [rsp+88h] [rbp-70h] BYREF
  void *v50; // [rsp+90h] [rbp-68h] BYREF
  HKEY v51; // [rsp+98h] [rbp-60h] BYREF
  int v52; // [rsp+A0h] [rbp-58h]
  BOOL v53; // [rsp+A4h] [rbp-54h]
  BOOL v54; // [rsp+A8h] [rbp-50h]
  LPCWSTR lpSubKey[9]; // [rsp+B0h] [rbp-48h] BYREF
  DWORD cbData; // [rsp+110h] [rbp+18h] BYREF
  DWORD lpcbData; // [rsp+118h] [rbp+20h] BYREF

  v2 = a2;
  v51 = 0LL;
  v45 = 0LL;
  v44 = 0LL;
  hKey = 0LL;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = CSession::TerminateAtJob(a1[2]);
  if ( v7
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x39u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v7);
  }
  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility\\OOBE",
         0,
         0xF003Fu,
         &hKey) )
  {
    goto LABEL_70;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Au, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids);
  }
  v48 = 0LL;
  cbData = 0;
  v9 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, 0LL, &cbData);
  if ( !cbData || v9 )
  {
    goto LABEL_34;
  }
  v10 = WLAlloc(cbData);
  v11 = v10;
  v48 = v10;
  if ( v10 )
  {
    v15 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, (LPBYTE)v10, &cbData);
    if ( !v15 )
    {
      if ( (unsigned int)_o__wcsnicmp((__int64)L" ", (__int64)v11, 2LL) && *v11 )
      {
        v6 = 1;
        v52 = 1;
        v47 = 0LL;
        if ( !RegCreateKeyExW(
                (HKEY)a1[4][29].Ptr,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                0,
                0LL,
                1u,
                0xF003Fu,
                0LL,
                &v47,
                0LL)
          && !(unsigned int)WlAccessibilitypCopyConfiguration(v47, hKey, L"SettingConfiguration") )
        {
          RegSetValueExW(hKey, L"SettingConfiguration", 0, 1u, L" ", 4u);
        }
        if ( v47 )
        {
          RegCloseKey(v47);
        }
      }
      else
      {
        v6 = 0;
        v52 = 0;
      }
      goto LABEL_32;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 60;
      v14 = v15;
      goto LABEL_18;
    }
  }
  else
  {
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 59;
      v14 = 14;
LABEL_18:
      WPP_SF_d(*((_QWORD *)v12 + 2), v13, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v14);
    }
  }
LABEL_32:
  if ( v11 )
  {
    UHHeapFree(&v48);
  }
LABEL_34:
  v49 = 0LL;
  lpcbData = 0;
  v16 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &lpcbData);
  if ( !lpcbData || v16 )
  {
LABEL_70:
    v19 = WPP_GLOBAL_Control;
    goto LABEL_55;
  }
  v17 = WLAlloc(lpcbData);
  v18 = v17;
  v49 = v17;
  if ( v17 )
  {
    v22 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, (LPBYTE)v17, &lpcbData);
    if ( !v22 )
    {
      v5 = (unsigned int)_o__wcsnicmp((__int64)L" ", (__int64)v18, 2LL) && *v18;
      v53 = v5;
      goto LABEL_52;
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v20 = 62;
      v21 = v22;
      goto LABEL_41;
    }
  }
  else
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v20 = 61;
      v21 = 14;
LABEL_41:
      WPP_SF_d(*((_QWORD *)v19 + 2), v20, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v21);
LABEL_52:
      v19 = WPP_GLOBAL_Control;
    }
  }
  if ( v18 )
  {
    UHHeapFree(&v49);
    v19 = WPP_GLOBAL_Control;
  }
LABEL_55:
  if ( v5 && v6 )
  {
    goto LABEL_132;
  }
  if ( RegOpenKeyExW(
         (HKEY)a1[4][29].Ptr,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
         0,
         1u,
         &v45) )
  {
    goto LABEL_84;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x3Fu, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids);
  }
  v50 = 0LL;
  v46 = 0;
  v23 = RegQueryValueExW(v45, L"Configuration", 0LL, 0LL, 0LL, &v46);
  if ( !v46 || v23 )
  {
    goto LABEL_84;
  }
  v24 = v46;
  ProcessHeap = GetProcessHeap();
  v26 = HeapAlloc(ProcessHeap, 8u, v24);
  v27 = v26;
  v50 = v26;
  if ( v26 )
  {
    v30 = RegQueryValueExW(v45, L"Configuration", 0LL, 0LL, (LPBYTE)v26, &v46);
    if ( !v30 )
    {
      v4 = (unsigned int)_o__wcsnicmp((__int64)L" ", (__int64)v27, 2LL) && *v27;
      v54 = v4;
      goto LABEL_81;
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_82;
    }
    v28 = 65;
    v29 = v30;
  }
  else
  {
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_82;
    }
    v28 = 64;
    v29 = 14;
  }
  WPP_SF_d(*((_QWORD *)v19 + 2), v28, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v29);
LABEL_81:
  v19 = WPP_GLOBAL_Control;
LABEL_82:
  if ( !v27 )
  {
    goto LABEL_85;
  }
  UHHeapFree(&v50);
LABEL_84:
  v19 = WPP_GLOBAL_Control;
LABEL_85:
  if ( !v4 )
  {
    if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v19 + 7) & 0x40000) != 0 && *((_BYTE *)v19 + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)v19 + 2), 0x42u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids);
    }
    v31 = a1[2];
    lpSubKey[0] = 0LL;
    v32 = WlAccessibilitypConstructSATKeyName((unsigned int)v31[11].Ptr, (unsigned __int16 **)lpSubKey);
    v33 = v32;
    if ( v32 )
    {
      v34 = v32;
    }
    else
    {
      v33 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0xF003Fu, &v44);
      UHHeapFree((void **)lpSubKey);
      v34 = v33;
    }
    if ( v33 == 2 )
    {
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x43u,
          (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids,
          (int)a1[2][11].Ptr);
        v35 = WPP_GLOBAL_Control;
      }
      v34 = 0;
      if ( !v5 && !v6 )
      {
        WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v44);
LABEL_169:
        v35 = WPP_GLOBAL_Control;
        goto LABEL_170;
      }
    }
    else
    {
      if ( !v33 && !v5 && !v6 )
      {
        if ( v44 )
        {
          RegCloseKey(v44);
        }
        WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v44);
      }
      v35 = WPP_GLOBAL_Control;
    }
    if ( v34 )
    {
      if ( v35 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v35 + 7) & 0x40000) != 0 && *((_BYTE *)v35 + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)v35 + 2), 0x44u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v34);
        v35 = WPP_GLOBAL_Control;
      }
      if ( !v5 && !v6 )
      {
        goto LABEL_170;
      }
    }
    started = RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                0,
                1u,
                &v51);
    v34 = started;
    if ( started )
    {
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v37 = 69;
LABEL_120:
        Ptr = started;
LABEL_121:
        WPP_SF_d(*((_QWORD *)v35 + 2), v37, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, Ptr);
        goto LABEL_169;
      }
      goto LABEL_170;
    }
    v34 = WlAccessibilitypCompareConfiguration(v51, v44);
    if ( !v34 )
    {
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v37 = v34 + 70;
        Ptr = (int)a1[2][11].Ptr;
        goto LABEL_121;
      }
      goto LABEL_170;
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(phkResult) = a1[2][11].Ptr;
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x47u,
        (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids,
        v34,
        phkResult);
      v19 = WPP_GLOBAL_Control;
    }
    v2 = a2;
  }
LABEL_132:
  v39 = v44;
  if ( !v44 )
  {
    v34 = WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v44);
    if ( v34 )
    {
      goto LABEL_169;
    }
    v39 = v44;
    v19 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    if ( v4 )
    {
      started = WlAccessibilitypCopyConfiguration(v39, v45, L"Configuration");
      v34 = started;
      if ( started )
      {
        v35 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v37 = 76;
          goto LABEL_120;
        }
        goto LABEL_170;
      }
    }
LABEL_163:
    started = WlAccessibilitypStartProcessInAtJob((struct _WLSM_GLOBAL_CONTEXT *)a1, (char *)L"atbroker.exe", v8, v2);
    v34 = started;
    if ( !started )
    {
      v34 = 0;
      goto LABEL_169;
    }
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v37 = 77;
      goto LABEL_120;
    }
    goto LABEL_170;
  }
  if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v19 + 7) & 0x40000) != 0 && *((_BYTE *)v19 + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)v19 + 2), 0x48u, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids);
    v39 = v44;
  }
  v34 = WlAccessibilitypCopyConfiguration(v39, hKey, L"Configuration");
  RegSetValueExW(hKey, L"Configuration", 0, 1u, L" ", 4u);
  if ( v34 )
  {
    v35 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v37 = 73;
      Ptr = v34;
      goto LABEL_121;
    }
    goto LABEL_170;
  }
  v40 = v45;
  if ( v45 )
  {
LABEL_152:
    v34 = WlAccessibilitypCopyConfigurationSettings(v40, hKey);
    RegDeleteTreeW(hKey, L"ATConfig");
    if ( v34 )
    {
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v37 = 75;
        Ptr = v34;
        goto LABEL_121;
      }
      goto LABEL_170;
    }
    goto LABEL_163;
  }
  started = RegCreateKeyExW(
              (HKEY)a1[4][29].Ptr,
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
              0,
              0LL,
              1u,
              0xF003Fu,
              0LL,
              &v45,
              0LL);
  v34 = started;
  if ( !started )
  {
    v40 = v45;
    goto LABEL_152;
  }
  v35 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v37 = 74;
    goto LABEL_120;
  }
LABEL_170:
  if ( v44 )
  {
    RegCloseKey(v44);
    v35 = WPP_GLOBAL_Control;
  }
  if ( v51 )
  {
    RegCloseKey(v51);
    v35 = WPP_GLOBAL_Control;
  }
  if ( v45 )
  {
    RegCloseKey(v45);
    v35 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v35 = WPP_GLOBAL_Control;
  }
  if ( v35 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v35 + 7) & 0x40000) != 0 && *((_BYTE *)v35 + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)v35 + 2), 0x4Eu, (__int64)&WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v34);
  }
  return v34;
}
