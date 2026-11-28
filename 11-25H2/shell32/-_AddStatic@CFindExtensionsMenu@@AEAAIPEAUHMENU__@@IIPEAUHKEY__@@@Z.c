/*
 * XREFs of ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x18030D62C
 * Callers:
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z @ 0x18030D290 (-Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_InsertItem @ 0x180065F98 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800660E8 (DSA_Create.c)
 *     IsEqualGUID @ 0x180076E10 (IsEqualGUID.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x180100C3C (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x18030D4D4 (-SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 *     ?Static_ExtractIcon@@YAHPEAUHKEY__@@@Z @ 0x18030D548 (-Static_ExtractIcon@@YAHPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CFindExtensionsMenu::_AddStatic(CFindExtensionsMenu *this, HMENU a2, UINT a3, UINT a4, HKEY hKey)
{
  UINT v6; // ebx
  CFindExtensionsMenu *v7; // r13
  struct _DSA *v8; // rsi
  DWORD v9; // r12d
  BOOL inserted; // r15d
  unsigned int v11; // r13d
  const unsigned __int16 *v12; // rdx
  int v13; // edi
  int Icon; // eax
  UINT v15; // edx
  DWORD v17; // [rsp+30h] [rbp-D0h]
  int v18; // [rsp+34h] [rbp-CCh]
  HKEY v21; // [rsp+48h] [rbp-B8h] BYREF
  HKEY v22; // [rsp+50h] [rbp-B0h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-A8h] BYREF
  MENUITEMINFOW mi; // [rsp+60h] [rbp-A0h] BYREF
  CLSID pclsid; // [rsp+B0h] [rbp-50h] BYREF
  CLSID rguid1[2]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR SubKey[32]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR Name[264]; // [rsp+120h] [rbp+20h] BYREF
  WCHAR psz[264]; // [rsp+330h] [rbp+230h] BYREF
  WCHAR v30[264]; // [rsp+540h] [rbp+440h] BYREF
  unsigned __int16 v31[264]; // [rsp+750h] [rbp+650h] BYREF

  v6 = a3;
  v7 = this;
  if ( a3 <= a4 )
  {
    v8 = DSA_Create(36, 1);
    if ( v8 )
    {
      phkResult = 0LL;
      if ( !RegOpenKeyExW(hKey, L"Static", 0, 0x2000000u, &phkResult) )
      {
        v9 = 0;
        v17 = 0;
        inserted = 0;
        if ( !RegEnumKeyW(phkResult, 0, Name, 0x104u) )
        {
          do
          {
            v22 = 0LL;
            if ( !RegOpenKeyExW(phkResult, Name, 0, 0x2000000u, &v22) )
            {
              v18 = StrCmpICW(Name, L"WebSearch");
              if ( SHRegGetStringEx(v22, 0LL, 0LL, 2u, psz, 0x104u) >= 0 )
              {
                v21 = 0LL;
                v11 = 0;
                StringCchPrintfW(SubKey, 32LL, L"%d", 0LL);
                if ( !RegOpenKeyExW(v22, SubKey, 0, 0x2000000u, &v21) )
                {
                  while ( 1 )
                  {
                    if ( (int)SHLoadLegacyRegUIStringW(v21, v12, v31) >= 0 )
                    {
                      pclsid = 0LL;
                      memset(rguid1, 0, 20);
                      SHCLSIDFromString(psz, &pclsid);
                      rguid1[0].Data1 = v11;
                      if ( SHRegGetStringEx(v21, L"SearchGUID", 0LL, 2u, v30, 0x104u) < 0 )
                        *(GUID *)&rguid1[0].Data2 = GUID_NULL;
                      else
                        SHCLSIDFromString(v30, (CLSID *)&rguid1[0].Data2);
                      if ( IsEqualGUID((const GUID *)&rguid1[0].Data2, &SRCID_SFindComputer)
                        && !SHRestricted(REST_HASFINDCOMPUTERS) )
                      {
                        goto LABEL_26;
                      }
                      v13 = IsEqualGUID((const GUID *)&rguid1[0].Data2, &GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13);
                      if ( v13 )
                      {
                        if ( SHRestricted(REST_NOFIND) )
                          goto LABEL_26;
                      }
                      if ( IsEqualGUID((const GUID *)&rguid1[0].Data2, &SRCID_SFindPrinter) )
                        goto LABEL_26;
                      if ( DSA_InsertItem(v8, 0x7FFFFFFF, &pclsid) != -1 )
                      {
                        memset_0(&mi, 0, sizeof(mi));
                        mi.fType = 0;
                        mi.cbSize = 80;
                        mi.fMask = 354;
                        mi.wID = v6;
                        Icon = Static_ExtractIcon(v21);
                        mi.dwTypeData = v31;
                        mi.dwItemData = Icon;
                        if ( inserted || !v13 )
                        {
                          v15 = 0x7FFFFFFF;
                          if ( !v18 )
                            v15 = inserted;
                          InsertMenuItemW(a2, v15, 1, &mi);
                        }
                        else
                        {
                          inserted = InsertMenuItemW(a2, 0, 1, &mi);
                        }
                        if ( ++v6 > a4 )
                        {
LABEL_27:
                          v9 = v17;
                          break;
                        }
                      }
                    }
                    RegCloseKey(v21);
LABEL_26:
                    StringCchPrintfW(SubKey, 32LL, L"%d", ++v11);
                    if ( RegOpenKeyExW(v22, SubKey, 0, 0x2000000u, &v21) )
                      goto LABEL_27;
                  }
                }
              }
              RegCloseKey(v22);
            }
            v17 = ++v9;
          }
          while ( !RegEnumKeyW(phkResult, v9, Name, 0x104u) );
          v7 = this;
        }
        RegCloseKey(phkResult);
      }
      *((_QWORD *)v7 + 4) = v8;
    }
  }
  return v6;
}
