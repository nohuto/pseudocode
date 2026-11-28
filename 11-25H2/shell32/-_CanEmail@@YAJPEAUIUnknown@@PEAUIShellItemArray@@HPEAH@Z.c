/*
 * XREFs of ?_CanEmail@@YAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1802AB890
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall _CanEmail(struct IUnknown *a1, struct IShellItemArray *a2, __int64 a3, unsigned int *a4)
{
  HKEY phkResult; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v8; // [rsp+38h] [rbp-C8h] BYREF
  DWORD pcbData; // [rsp+3Ch] [rbp-C4h] BYREF
  _WORD pvData[264]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[288]; // [rsp+250h] [rbp+150h] BYREF

  pcbData = 520;
  v8 = 0;
  if ( !SHRegGetValueFromHKCUHKLM(L"Software\\Clients\\Mail", &pszStart, 2, 0LL, pvData, &pcbData) )
  {
    if ( pvData[0] )
    {
      if ( (int)StringCchPrintfW(SubKey, 283LL, L"%ws\\%ws", L"Software\\Clients\\Mail", pvData) >= 0 )
      {
        phkResult = 0LL;
        if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &phkResult)
          || !RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, &phkResult) )
        {
          if ( a2 )
            ((void (__fastcall *)(struct IShellItemArray *, __int64, __int64, unsigned int *))a2->lpVtbl->GetAttributes)(
              a2,
              3LL,
              0x40000000LL,
              &v8);
          RegCloseKey(phkResult);
        }
      }
    }
  }
  *a4 = ~(v8 >> 29) & 2;
  return 0LL;
}
