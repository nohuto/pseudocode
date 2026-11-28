/*
 * XREFs of ?GetPidlFromCanonicalName@@YAJPEBGPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B18B0
 * Callers:
 *     ?ParseDisplayName@CControlPanelFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803B2400 (-ParseDisplayName@CControlPanelFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001D9E0 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180100C3C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180126D94 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B1E80 (-IDControlCreate@@YAJPEBGH00_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall GetPidlFromCanonicalName(char *a1, struct _ITEMID_CHILD **a2)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  int v10; // eax
  int v11; // ebx
  HKEY hKey; // [rsp+38h] [rbp-D0h] BYREF
  unsigned int v14; // [rsp+40h] [rbp-C8h] BYREF
  _OWORD SubKey[9]; // [rsp+48h] [rbp-C0h] BYREF
  int v16; // [rsp+D8h] [rbp-30h]
  wchar_t v17; // [rsp+DCh] [rbp-2Ch]
  _BYTE v18[378]; // [rsp+DEh] [rbp-2Ah] BYREF
  unsigned __int16 v19[264]; // [rsp+258h] [rbp+150h] BYREF
  unsigned __int16 v20[264]; // [rsp+468h] [rbp+360h] BYREF
  unsigned __int16 v21[512]; // [rsp+678h] [rbp+570h] BYREF

  *a2 = 0LL;
  v4 = *(_OWORD *)L"\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\";
  SubKey[0] = *(_OWORD *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\";
  v5 = *(_OWORD *)L"ft\\Windows\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\";
  SubKey[1] = v4;
  v6 = *(_OWORD *)L"ws\\CurrentVersion\\Explorer\\ControlPanel\\NameSpace\\";
  SubKey[2] = v5;
  v7 = *(_OWORD *)L"ntVersion\\Explorer\\ControlPanel\\NameSpace\\";
  SubKey[3] = v6;
  v8 = *(_OWORD *)L"n\\Explorer\\ControlPanel\\NameSpace\\";
  SubKey[4] = v7;
  v9 = *(_OWORD *)L"er\\ControlPanel\\NameSpace\\";
  SubKey[5] = v8;
  SubKey[6] = v9;
  SubKey[7] = *(_OWORD *)L"olPanel\\NameSpace\\";
  v10 = *(_DWORD *)L"e\\";
  SubKey[8] = *(_OWORD *)L"NameSpace\\";
  v16 = v10;
  v17 = aSoftwareMicros_168[74];
  memset_0(v18, 0, 0x172uLL);
  v11 = StringCchCatW((unsigned __int16 *)SubKey, 260LL, a1);
  if ( v11 >= 0 )
  {
    hKey = 0LL;
    v11 = -2147467259;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, (LPCWSTR)SubKey, 0, 0x20019u, &hKey) )
    {
      v14 = 0;
      if ( SHRegGetStringEx(hKey, 0LL, L"Module", 2u, v20, 0x104u) >= 0 )
      {
        if ( SHRegGetDWORD(hKey, 0LL, L"IconIndex", &v14) < 0 )
          v14 = 0;
        if ( SHRegGetStringEx(hKey, 0LL, L"Name", 2u, v19, 0x104u) < 0 )
          v19[0] = 0;
        if ( SHRegGetStringEx(hKey, 0LL, L"Info", 2u, v21, 0x200u) < 0 )
          v21[0] = 0;
        v11 = IDControlCreate(v20, -v14, v19, v21, 0, a2);
      }
      RegCloseKey(hKey);
    }
  }
  return (unsigned int)v11;
}
