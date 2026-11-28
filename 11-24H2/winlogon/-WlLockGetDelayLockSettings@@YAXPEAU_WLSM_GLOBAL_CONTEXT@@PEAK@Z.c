/*
 * XREFs of ?WlLockGetDelayLockSettings@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x1400122A8
 * Callers:
 *     ?WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z @ 0x140012820 (-WlLockGetDelayLockInterval@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@PEAK@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140006C40 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x140065C90 (__security_check_cookie.c)
 */

void __fastcall WlLockGetDelayLockSettings(struct _WLSM_GLOBAL_CONTEXT *a1, unsigned int *a2)
{
  int v3; // esi
  int v4; // ebx
  __int64 v5; // rcx
  HKEY v6; // rcx
  CUser *v7; // rcx
  LSTATUS v8; // eax
  DWORD cbData; // [rsp+30h] [rbp-258h] BYREF
  DWORD Type; // [rsp+34h] [rbp-254h] BYREF
  int v11; // [rsp+38h] [rbp-250h]
  HKEY phkResult; // [rsp+40h] [rbp-248h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-240h] BYREF
  BYTE Data[528]; // [rsp+50h] [rbp-238h] BYREF

  phkResult = 0LL;
  hKey = 0LL;
  v3 = 0;
  v11 = 0;
  v4 = -1;
  Type = 0;
  cbData = 0;
  v5 = *((_QWORD *)a1 + 4);
  if ( v5 )
  {
    v6 = *(HKEY *)(v5 + 232);
    phkResult = v6;
    goto LABEL_3;
  }
  v8 = RegOpenKeyExW(HKEY_USERS, L".DEFAULT", 0, 0x20019u, &phkResult);
  if ( !v8 )
  {
    v3 = 1;
    v11 = 1;
    v6 = phkResult;
LABEL_3:
    if ( !RegOpenKeyExW(v6, L"Control Panel\\Desktop", 0, 0x20019u, &hKey) )
    {
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"DelayLockInterval", 0LL, &Type, Data, &cbData) && Type == 4 )
        v4 = *(_DWORD *)Data;
      RegCloseKey(hKey);
    }
    goto LABEL_6;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xAu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids, v8);
LABEL_6:
    v7 = WPP_GLOBAL_Control;
  }
  if ( phkResult && v3 )
  {
    RegCloseKey(phkResult);
    v7 = WPP_GLOBAL_Control;
  }
  if ( v7 != (CUser *)&WPP_GLOBAL_Control && (*((_BYTE *)v7 + 28) & 1) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    WPP_SF_d(*((_QWORD *)v7 + 2), 0xBu, (__int64)&WPP_09b6aa1ab9b83da2f2b4d4011707008f_Traceguids, v4);
  *a2 = v4;
}
