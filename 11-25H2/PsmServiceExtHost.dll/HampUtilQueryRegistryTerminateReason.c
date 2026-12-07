/*
 * XREFs of ?HampUtilQueryRegistryTerminateReason@@YAJPEBGPEAXPEAW4_HAM_TERMINATE_REASON@@@Z
 * Callers:
 *     ?HampAppQueryTerminateReason@@YAJPEAU_HAM_APPLICATION@@PEAW4_HAM_TERMINATE_REASON@@@Z
 *     ?HamSrvGetApplicationStateForPsmKey@@YAJPEAU_HAM_CLIENT_CONTEXT@@PEBGPEAEKPEAW4_HAM_APPLICATION_EXECUTION_STATE@@PEAW4_HAM_TERMINATE_REASON@@@Z
 * Callees:
 *     ?HampUtilCreateVolatileUserRegKey@@YAJPEAXKPEAPEAUHKEY__@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall HampUtilQueryRegistryTerminateReason(
        const unsigned __int16 *a1,
        void *a2,
        enum _HAM_TERMINATE_REASON *a3)
{
  signed int v5; // ebx
  LSTATUS v6; // eax
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  BYTE Data[4]; // [rsp+34h] [rbp-CCh] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  int v11[4]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR ValueName[136]; // [rsp+50h] [rbp-B0h] BYREF

  cbData = 0;
  *(_DWORD *)Data = 0;
  hKey = 0LL;
  v11[0] = 130;
  PsmGetAumidFromKey((__int64)a1, (__int64)v11, (__int64)ValueName);
  v5 = HampUtilCreateVolatileUserRegKey(a2, 1u, &hKey);
  if ( v5 >= 0 )
  {
    cbData = 4;
    v6 = RegQueryValueExW(hKey, ValueName, 0LL, 0LL, Data, &cbData);
    v5 = v6;
    if ( v6 > 0 )
    {
      v5 = (unsigned __int16)v6 | 0xC0070000;
    }
    if ( v5 < 0 )
    {
      if ( v5 != -1073283070 )
      {
        goto LABEL_8;
      }
      *(_DWORD *)a3 = 0;
      goto LABEL_7;
    }
    if ( *(_DWORD *)Data <= 0x1AFFu && cbData == 4 )
    {
      *(_DWORD *)a3 = *(_DWORD *)Data;
LABEL_7:
      v5 = 0;
      goto LABEL_8;
    }
    v5 = -1073739509;
  }
LABEL_8:
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  return (unsigned int)v5;
}
