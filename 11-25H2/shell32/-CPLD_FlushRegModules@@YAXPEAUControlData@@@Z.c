/*
 * XREFs of ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1803A4CC0
 * Callers:
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x180063158 (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1803B4B1C (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x18006DB7C (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     DPA_GetPtr @ 0x18006F24C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memmove_0 @ 0x1805FD9E0 (memmove_0.c)
 */

void __fastcall CPLD_FlushRegModules(HDPA *a1)
{
  __int64 v2; // rbp
  BYTE *v3; // r12
  const WCHAR *v4; // rax
  BYTE *v5; // r15
  unsigned int v6; // edi
  const WCHAR *Ptr; // r13
  unsigned int i; // ebx
  const WCHAR *v9; // r14
  const WCHAR *v10; // rax
  INT_PTR v11; // r14
  __int64 v12; // r13
  unsigned int *v13; // rax
  __int64 v14; // rax
  const WCHAR *v15; // [rsp+50h] [rbp-58h]
  const WCHAR *v16; // [rsp+58h] [rbp-50h]
  HKEY hKey; // [rsp+60h] [rbp-48h] BYREF
  BYTE Data[8]; // [rsp+68h] [rbp-40h] BYREF

  if ( *((_DWORD *)a1 + 9) )
  {
    v2 = *(unsigned int *)a1[3];
    if ( (unsigned __int64)(2100 * v2) <= 0xFFFFFFFF )
    {
      v3 = (BYTE *)LocalAlloc(0x40u, (unsigned int)(2100 * v2));
      if ( v3 )
      {
        *(_DWORD *)Data = IsOS_OS_WOW6432();
        v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder (Wow64)";
        v5 = v3;
        if ( !*(_DWORD *)Data )
          v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder";
        v6 = 0;
        v16 = v4;
        if ( (_DWORD)v2 )
        {
          do
          {
            Ptr = (const WCHAR *)DPA_GetPtr(a1[3], v6);
            v15 = Ptr;
            for ( i = v6; i < (unsigned int)v2; ++i )
            {
              v9 = (const WCHAR *)DPA_GetPtr(a1[3], i);
              if ( lstrcmpW(Ptr + 18, v9 + 18) )
                break;
              if ( !*((_DWORD *)v9 + 6) && !*(_DWORD *)Data )
              {
                do
                {
                  if ( ++i >= (unsigned int)v2 )
                    break;
                  v10 = (const WCHAR *)DPA_GetPtr(a1[3], i);
                }
                while ( !lstrcmpW(Ptr + 18, v10 + 18) );
                v6 = i;
                goto LABEL_21;
              }
              Ptr = v15;
            }
            if ( v6 < i )
            {
              v11 = v6;
              v12 = i - v6;
              v6 = i;
              do
              {
                v13 = (unsigned int *)DPA_GetPtr(a1[3], v11);
                if ( v13 )
                {
                  memmove_0(v5, v13, *v13);
                  v14 = *(unsigned int *)v5;
                  *((_DWORD *)v5 + 1) |= 2u;
                  v5 += v14;
                }
                ++v11;
                --v12;
              }
              while ( v12 );
            }
LABEL_21:
            ;
          }
          while ( v6 < (unsigned int)v2 );
          v4 = v16;
        }
        hKey = 0LL;
        if ( !RegCreateKeyExW(HKEY_CURRENT_USER, v4, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL) )
        {
          *(_DWORD *)Data = GetUserDefaultUILanguage();
          RegSetValueExW(hKey, L"Presentation LCID", 0, 4u, Data, 4u);
          RegSetValueExW(hKey, L"Presentation Cache", 0, 3u, v3, (_DWORD)v5 - (_DWORD)v3);
          RegCloseKey(hKey);
        }
        LocalFree(v3);
        *((_DWORD *)a1 + 9) = 0;
      }
    }
  }
}
