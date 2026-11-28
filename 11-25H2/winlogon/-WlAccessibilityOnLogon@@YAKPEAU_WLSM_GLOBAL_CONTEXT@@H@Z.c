/*
 * XREFs of ?WlAccessibilityOnLogon@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@H@Z @ 0x140004B60
 * Callers:
 *     ?WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140032E40 (-WLGeneric_NotifyStartShell_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?TerminateAtJob@CSession@@QEAAKXZ @ 0x14000580C (-TerminateAtJob@CSession@@QEAAKXZ.c)
 *     ?WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z @ 0x140005918 (-WlAccessibilityCreateSessionKeyWithPermissions@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAPEAUHKEY__@@@Z.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x140005A90 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z @ 0x140005CC0 (-WlAccessibilitypConstructSATKeyName@@YAKKPEAPEAG@Z.c)
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z @ 0x140006DF0 (-WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z.c)
 *     UHHeapFree @ 0x140031830 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140042D64 (WPP_SF_.c)
 *     WPP_SF_dd @ 0x140064B90 (WPP_SF_dd.c)
 *     ?WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z @ 0x14006FB40 (-WlAccessibilitypCompareConfiguration@@YAKPEAUHKEY__@@0@Z.c)
 *     ?WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z @ 0x14006FDD8 (-WlAccessibilitypCopyConfiguration@@YAKPEAUHKEY__@@0PEBG@Z.c)
 *     ?WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z @ 0x14006FF78 (-WlAccessibilitypCopyConfigurationSettings@@YAKPEAUHKEY__@@0_N@Z.c)
 */

__int64 __fastcall WlAccessibilityOnLogon(CSession **a1, int a2)
{
  int v2; // r12d
  BOOL v4; // r13d
  BOOL v5; // r14d
  int v6; // r15d
  unsigned int v7; // eax
  unsigned int v8; // r8d
  LSTATUS v9; // eax
  BYTE *v10; // rax
  BYTE *v11; // rbx
  CUser *v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // r9
  unsigned __int32 v15; // eax
  LSTATUS v16; // eax
  BYTE *v17; // rax
  BYTE *v18; // rbx
  CUser *v19; // r10
  __int64 v20; // rdx
  __int64 v21; // r9
  unsigned __int32 v22; // eax
  LSTATUS v23; // eax
  DWORD v24; // ebx
  HANDLE ProcessHeap; // rax
  BYTE *v26; // rax
  BYTE *v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // r9
  unsigned __int32 v30; // eax
  CSession *v31; // rax
  unsigned int v32; // eax
  LSTATUS v33; // r12d
  unsigned int v34; // ebx
  CUser *v35; // rcx
  unsigned __int32 started; // eax
  __int64 v37; // rdx
  __int64 v38; // r9
  HKEY v39; // rcx
  bool v40; // r8
  HKEY v41; // rcx
  void **phkResult; // [rsp+20h] [rbp-D8h]
  HKEY hKey; // [rsp+58h] [rbp-A0h] BYREF
  HKEY v45; // [rsp+60h] [rbp-98h] BYREF
  HKEY v46; // [rsp+68h] [rbp-90h] BYREF
  DWORD v47; // [rsp+70h] [rbp-88h] BYREF
  HKEY v48; // [rsp+78h] [rbp-80h] BYREF
  BYTE *v49; // [rsp+80h] [rbp-78h] BYREF
  BYTE *v50; // [rsp+88h] [rbp-70h] BYREF
  BYTE *v51; // [rsp+90h] [rbp-68h] BYREF
  HKEY v52; // [rsp+98h] [rbp-60h] BYREF
  int v53; // [rsp+A0h] [rbp-58h]
  BOOL v54; // [rsp+A4h] [rbp-54h]
  BOOL v55; // [rsp+A8h] [rbp-50h]
  LPCWSTR lpSubKey[9]; // [rsp+B0h] [rbp-48h] BYREF
  DWORD cbData; // [rsp+110h] [rbp+18h] BYREF
  DWORD lpcbData; // [rsp+118h] [rbp+20h] BYREF

  v2 = a2;
  v52 = 0LL;
  v46 = 0LL;
  v45 = 0LL;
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
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 57LL, &WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v7);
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 58LL, &WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids);
  }
  v49 = 0LL;
  cbData = 0;
  v9 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, 0LL, &cbData);
  if ( !cbData || v9 )
    goto LABEL_34;
  v10 = (BYTE *)WLAlloc(cbData);
  v11 = v10;
  v49 = v10;
  if ( v10 )
  {
    v15 = RegQueryValueExW(hKey, L"SettingConfiguration", 0LL, 0LL, v10, &cbData);
    if ( !v15 )
    {
      if ( (unsigned int)_o__wcsnicmp(L" ", v11, 2LL) && *(_WORD *)v11 )
      {
        v6 = 1;
        v53 = 1;
        v48 = 0LL;
        if ( !RegCreateKeyExW(
                *((HKEY *)a1[4] + 29),
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                0,
                0LL,
                1u,
                0xF003Fu,
                0LL,
                &v48,
                0LL)
          && !WlAccessibilitypCopyConfiguration(v48, hKey, L"SettingConfiguration") )
        {
          RegSetValueExW(hKey, L"SettingConfiguration", 0, 1u, L" ", 4u);
        }
        if ( v48 )
          RegCloseKey(v48);
      }
      else
      {
        v6 = 0;
        v53 = 0;
      }
      goto LABEL_32;
    }
    v12 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v13 = 60LL;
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
      v13 = 59LL;
      v14 = 14LL;
LABEL_18:
      WPP_SF_d(*((_QWORD *)v12 + 2), v13, &WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v14);
    }
  }
LABEL_32:
  if ( v11 )
    UHHeapFree(&v49);
LABEL_34:
  v50 = 0LL;
  lpcbData = 0;
  v16 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &lpcbData);
  if ( !lpcbData || v16 )
  {
LABEL_70:
    v19 = WPP_GLOBAL_Control;
    goto LABEL_55;
  }
  v17 = (BYTE *)WLAlloc(lpcbData);
  v18 = v17;
  v50 = v17;
  if ( v17 )
  {
    v22 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, v17, &lpcbData);
    if ( !v22 )
    {
      v5 = (unsigned int)_o__wcsnicmp(L" ", v18, 2LL) && *(_WORD *)v18;
      v54 = v5;
      goto LABEL_52;
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v20 = 62LL;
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
      v20 = 61LL;
      v21 = 14LL;
LABEL_41:
      WPP_SF_d(*((_QWORD *)v19 + 2), v20, &WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v21);
LABEL_52:
      v19 = WPP_GLOBAL_Control;
    }
  }
  if ( v18 )
  {
    UHHeapFree(&v50);
    v19 = WPP_GLOBAL_Control;
  }
LABEL_55:
  if ( v5 && v6 )
    goto LABEL_132;
  if ( RegOpenKeyExW(
         *((HKEY *)a1[4] + 29),
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
         0,
         1u,
         &v46) )
  {
    goto LABEL_84;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 63LL, &WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids);
  }
  v51 = 0LL;
  v47 = 0;
  v23 = RegQueryValueExW(v46, L"Configuration", 0LL, 0LL, 0LL, &v47);
  if ( !v47 || v23 )
    goto LABEL_84;
  v24 = v47;
  ProcessHeap = GetProcessHeap();
  v26 = (BYTE *)HeapAlloc(ProcessHeap, 8u, v24);
  v27 = v26;
  v51 = v26;
  if ( v26 )
  {
    v30 = RegQueryValueExW(v46, L"Configuration", 0LL, 0LL, v26, &v47);
    if ( !v30 )
    {
      v4 = (unsigned int)_o__wcsnicmp(L" ", v27, 2LL) && *(_WORD *)v27;
      v55 = v4;
      goto LABEL_81;
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      goto LABEL_82;
    }
    v28 = 65LL;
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
    v28 = 64LL;
    v29 = 14LL;
  }
  WPP_SF_d(*((_QWORD *)v19 + 2), v28, &WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v29);
LABEL_81:
  v19 = WPP_GLOBAL_Control;
LABEL_82:
  if ( !v27 )
    goto LABEL_85;
  UHHeapFree(&v51);
LABEL_84:
  v19 = WPP_GLOBAL_Control;
LABEL_85:
  if ( !v4 )
  {
    if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v19 + 7) & 0x40000) != 0 && *((_BYTE *)v19 + 25) >= 4u )
      WPP_SF_(*((_QWORD *)v19 + 2), 66LL, &WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids);
    v31 = a1[2];
    lpSubKey[0] = 0LL;
    v32 = WlAccessibilitypConstructSATKeyName(*((_DWORD *)v31 + 22), (unsigned __int16 **)lpSubKey);
    v33 = v32;
    if ( v32 )
    {
      v34 = v32;
    }
    else
    {
      v33 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0xF003Fu, &v45);
      UHHeapFree(lpSubKey);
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
          67LL,
          &WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids,
          *((unsigned int *)a1[2] + 22));
        v35 = WPP_GLOBAL_Control;
      }
      v34 = 0;
      if ( !v5 && !v6 )
      {
        WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v45);
LABEL_169:
        v35 = WPP_GLOBAL_Control;
        goto LABEL_170;
      }
    }
    else
    {
      if ( !v33 && !v5 && !v6 )
      {
        if ( v45 )
          RegCloseKey(v45);
        WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v45);
      }
      v35 = WPP_GLOBAL_Control;
    }
    if ( v34 )
    {
      if ( v35 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v35 + 7) & 0x40000) != 0 && *((_BYTE *)v35 + 25) >= 2u )
      {
        WPP_SF_d(*((_QWORD *)v35 + 2), 68LL, &WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v34);
        v35 = WPP_GLOBAL_Control;
      }
      if ( !v5 && !v6 )
        goto LABEL_170;
    }
    started = RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
                0,
                1u,
                &v52);
    v34 = started;
    if ( started )
    {
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v37 = 69LL;
LABEL_120:
        v38 = started;
LABEL_121:
        WPP_SF_d(*((_QWORD *)v35 + 2), v37, &WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v38);
        goto LABEL_169;
      }
      goto LABEL_170;
    }
    v34 = WlAccessibilitypCompareConfiguration(v52, v45);
    if ( !v34 )
    {
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        v37 = v34 + 70;
        v38 = *((unsigned int *)a1[2] + 22);
        goto LABEL_121;
      }
      goto LABEL_170;
    }
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(phkResult) = *((_DWORD *)a1[2] + 22);
      WPP_SF_dd(*((_QWORD *)WPP_GLOBAL_Control + 2), 71LL, &WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v34);
      v19 = WPP_GLOBAL_Control;
    }
    v2 = a2;
  }
LABEL_132:
  v39 = v45;
  if ( !v45 )
  {
    v34 = WlAccessibilityCreateSessionKeyWithPermissions((struct _WLSM_GLOBAL_CONTEXT *)a1, &v45);
    if ( v34 )
      goto LABEL_169;
    v39 = v45;
    v19 = WPP_GLOBAL_Control;
  }
  if ( !v5 )
  {
    if ( v4 )
    {
      started = WlAccessibilitypCopyConfiguration(v39, v46, L"Configuration");
      v34 = started;
      if ( started )
      {
        v35 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v37 = 76LL;
          goto LABEL_120;
        }
        goto LABEL_170;
      }
    }
LABEL_163:
    started = WlAccessibilitypStartProcessInAtJob((struct _WLSM_GLOBAL_CONTEXT *)a1, L"atbroker.exe", v8, v2, phkResult);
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
      v37 = 77LL;
      goto LABEL_120;
    }
    goto LABEL_170;
  }
  if ( v19 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v19 + 7) & 0x40000) != 0 && *((_BYTE *)v19 + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)v19 + 2), 72LL, &WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids);
    v39 = v45;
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
      v37 = 73LL;
      v38 = v34;
      goto LABEL_121;
    }
    goto LABEL_170;
  }
  v41 = v46;
  if ( v46 )
  {
LABEL_152:
    v34 = WlAccessibilitypCopyConfigurationSettings(v41, hKey, v40);
    RegDeleteTreeW(hKey, L"ATConfig");
    if ( v34 )
    {
      v35 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v37 = 75LL;
        v38 = v34;
        goto LABEL_121;
      }
      goto LABEL_170;
    }
    goto LABEL_163;
  }
  started = RegCreateKeyExW(
              *((HKEY *)a1[4] + 29),
              L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
              0,
              0LL,
              1u,
              0xF003Fu,
              0LL,
              &v46,
              0LL);
  v34 = started;
  if ( !started )
  {
    v41 = v46;
    goto LABEL_152;
  }
  v35 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v37 = 74LL;
    goto LABEL_120;
  }
LABEL_170:
  if ( v45 )
  {
    RegCloseKey(v45);
    v35 = WPP_GLOBAL_Control;
  }
  if ( v52 )
  {
    RegCloseKey(v52);
    v35 = WPP_GLOBAL_Control;
  }
  if ( v46 )
  {
    RegCloseKey(v46);
    v35 = WPP_GLOBAL_Control;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v35 = WPP_GLOBAL_Control;
  }
  if ( v35 != (CUser *)&WPP_GLOBAL_Control && (*((_DWORD *)v35 + 7) & 0x40000) != 0 && *((_BYTE *)v35 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v35 + 2), 78LL, &WPP_2d3d423c4cde33b404e7eac433d862bb_Traceguids, v34);
  return v34;
}
