/*
 * XREFs of ?_ToggleColorFiltering@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802299AC
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180011700 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800239D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A4FE8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AB468 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z @ 0x1800BE1F0 (-SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     memset_0 @ 0x180111CBC (memset_0.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ToggleColorFiltering(CImmersiveHotkeyNotification *this)
{
  int v1; // ebx
  __int64 v2; // rdx
  unsigned int v4; // eax
  unsigned int v5; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v6[3]; // [rsp+3Ch] [rbp-CCh] BYREF
  unsigned __int16 v7[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v8; // [rsp+4Ch] [rbp-BCh]
  int v9; // [rsp+50h] [rbp-B8h]
  int v10; // [rsp+54h] [rbp-B4h]
  int v11; // [rsp+58h] [rbp-B0h]
  int v12; // [rsp+5Ch] [rbp-ACh]
  int v13; // [rsp+60h] [rbp-A8h]
  int v14; // [rsp+64h] [rbp-A4h]
  int v15; // [rsp+68h] [rbp-A0h]
  int v16; // [rsp+6Ch] [rbp-9Ch]
  int v17; // [rsp+70h] [rbp-98h]
  int v18; // [rsp+74h] [rbp-94h]
  int v19; // [rsp+78h] [rbp-90h]
  int v20; // [rsp+7Ch] [rbp-8Ch]
  int v21; // [rsp+80h] [rbp-88h]
  int v22; // [rsp+84h] [rbp-84h]
  int v23; // [rsp+88h] [rbp-80h]
  WCHAR Parameters[21]; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v25[86]; // [rsp+C2h] [rbp-46h] BYREF
  WCHAR File; // [rsp+118h] [rbp+10h] BYREF
  _BYTE v27[526]; // [rsp+11Ah] [rbp+12h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  wcscpy((wchar_t *)Parameters, L"/colorfiltershortcut");
  v5 = 0;
  v6[0] = 0;
  *(_DWORD *)v7 = 7274579;
  v8 = 7602278;
  v9 = 6357111;
  v10 = 6619250;
  v11 = 5046364;
  v12 = 6488169;
  v13 = 7274610;
  v14 = 7274611;
  v15 = 7602278;
  v16 = 4391004;
  v17 = 7077999;
  v18 = 7471215;
  v19 = 6881350;
  v20 = 7602284;
  v21 = 7471205;
  v22 = 7209065;
  v23 = 103;
  memset_0(v25, 0, sizeof(v25));
  if ( SHRegGetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v7, (const WCHAR *)L"HotkeyEnabled", v6) >= 0 )
  {
    v4 = v6[0];
  }
  else
  {
    v1 = SHRegSetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v7, (const WCHAR *)L"HotkeyEnabled", 0);
    if ( v1 < 0 )
    {
      v2 = 1000LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v2,
        (__int64)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)v1);
      return (unsigned int)v1;
    }
    v4 = 0;
    v6[0] = 0;
  }
  if ( v4 )
  {
    if ( SHRegGetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v7, L"Active", &v5) >= 0 )
    {
      v5 = v5 == 0;
      v1 = SHRegSetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v7, L"Active", v5);
      if ( v1 < 0 )
      {
        v2 = 1022LL;
        goto LABEL_4;
      }
      if ( !v5 )
        StringCchCatW((unsigned __int16 *)Parameters, 64LL, L" /resettransferkeys");
    }
    else
    {
      v1 = SHRegSetDWORD(HKEY_CURRENT_USER, (const WCHAR *)v7, L"Active", 1);
      if ( v1 < 0 )
      {
        v2 = 1016LL;
        goto LABEL_4;
      }
    }
    File = 0;
    memset_0(v27, 0, 0x206uLL);
    v1 = SHGetFolderPathW(0LL, 37, 0LL, 0, &File);
    if ( v1 < 0 )
    {
      v2 = 1031LL;
      goto LABEL_4;
    }
    StringCchCatW((unsigned __int16 *)&File, 260LL, L"\\atbroker.exe");
    ShellExecuteW(0LL, 0LL, &File, Parameters, 0LL, 1);
  }
  return 0LL;
}
