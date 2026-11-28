/*
 * XREFs of ?SetCamCxhOnlyUser@@YAJHPEBG@Z @ 0x140081F14
 * Callers:
 *     ?WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14004EDB0 (-WLGeneric_Authenticating_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SetCamCxhOnlyUser(int a1, const WCHAR *a2)
{
  LSTATUS v3; // eax
  signed int v4; // ebx
  LSTATUS v5; // eax
  LSTATUS v6; // eax
  int Data; // [rsp+60h] [rbp+8h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  Data = a1;
  hKey = 0LL;
  v3 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"SOFTWARE\\Microsoft\\Windows NT\\CurrentVersion\\CandidateAccountManager",
         0,
         0LL,
         1u,
         0x2001Fu,
         0LL,
         &hKey,
         0LL);
  v4 = v3;
  if ( v3 > 0 )
    v4 = (unsigned __int16)v3 | 0x80070000;
  if ( v4 >= 0 )
  {
    phkResult = 0LL;
    v5 = RegCreateKeyExW(hKey, a2, 0, 0LL, 1u, 0x2001Fu, 0LL, &phkResult, 0LL);
    v4 = v5;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    if ( v4 >= 0 )
    {
      Data = 1;
      v6 = RegSetValueExW(phkResult, L"CxhOnlyUse", 0, 4u, (const BYTE *)&Data, 4u);
      v4 = v6;
      if ( v6 > 0 )
        v4 = (unsigned __int16)v6 | 0x80070000;
      RegCloseKey(phkResult);
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)v4;
}
