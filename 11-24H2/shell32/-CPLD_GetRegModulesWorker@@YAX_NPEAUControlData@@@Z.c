/*
 * XREFs of ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x1801CE614
 * Callers:
 *     ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z @ 0x18039D524 (-CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z.c)
 * Callees:
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x18003F01C (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall CPLD_GetRegModulesWorker(char a1, struct ControlData *a2)
{
  DWORD v2; // edi
  const WCHAR *v3; // rbx
  HLOCAL v6; // rax
  char *v7; // rax
  char *v8; // rcx
  DWORD v9; // edx
  int v10; // r8d
  HDPA v11; // rax
  _DWORD *v12; // rbx
  DWORD pcbData; // [rsp+30h] [rbp-20h] BYREF
  HKEY hkey; // [rsp+38h] [rbp-18h] BYREF
  int pvData; // [rsp+40h] [rbp-10h] BYREF

  v2 = 0;
  v3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder";
  if ( a1 || (unsigned int)IsOS_OS_WOW6432() )
    v3 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder (Wow64)";
  hkey = 0LL;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, v3, 0, 0x20019u, &hkey) )
  {
    pvData = 0;
    pcbData = 4;
    if ( !SHQueryValueExW(hkey, L"Presentation LCID", 0LL, 0LL, &pvData, &pcbData)
      && pvData == GetUserDefaultUILanguage()
      && !SHQueryValueExW(hkey, L"Presentation Cache", 0LL, 0LL, 0LL, &pcbData) )
    {
      if ( pcbData )
      {
        v6 = LocalAlloc(0x40u, pcbData);
        *((_QWORD *)a2 + 2) = v6;
        if ( v6 )
        {
          if ( !SHQueryValueExW(hkey, L"Presentation Cache", 0LL, 0LL, v6, &pcbData) )
          {
            v7 = (char *)*((_QWORD *)a2 + 2);
            v8 = v7;
            if ( a1 || (v7[4] & 2) != 0 )
            {
              v9 = 0;
              while ( v9 < pcbData )
              {
                v10 = *(_DWORD *)&v8[v9];
                if ( (unsigned int)(v10 - 36) > 0x810 )
                  goto LABEL_13;
                v9 += v10;
                if ( v9 > pcbData )
                  goto LABEL_13;
                v7 = (char *)*((_QWORD *)a2 + 2);
              }
              if ( v7 )
              {
                v11 = DPA_Create(32);
                *((_QWORD *)a2 + 3) = v11;
                if ( v11 )
                {
                  if ( pcbData )
                  {
                    do
                    {
                      v12 = (_DWORD *)(*((_QWORD *)a2 + 2) + v2);
                      v12[1] |= 1u;
                      DPA_InsertPtr(*((HDPA *)a2 + 3), 0x7FFFFFFF, v12);
                      v2 += *v12;
                    }
                    while ( v2 < pcbData );
                  }
                  *((_DWORD *)a2 + 8) = **((_DWORD **)a2 + 3);
                }
              }
            }
            else
            {
LABEL_13:
              LocalFree(v8);
              *((_QWORD *)a2 + 2) = 0LL;
            }
          }
        }
      }
    }
    RegCloseKey(hkey);
  }
}
