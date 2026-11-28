/*
 * XREFs of ?_GetRegistryPathForLocation@CDUIViewFrame@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@_NPEBGPEAGI@Z @ 0x18042453C
 * Callers:
 *     ?_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z @ 0x1804241F8 (-_GetPerFolderPersistStream@CDUIViewFrame@@AEAAJPEBG00KPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180020D90 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ResultFromLastError @ 0x180223E78 (ResultFromLastError.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDUIViewFrame::_GetRegistryPathForLocation(
        CDUIViewFrame *this,
        const struct _ITEMIDLIST_ABSOLUTE *a2,
        char a3,
        char *a4,
        unsigned __int16 *pszSubKey)
{
  int Error; // ebx
  unsigned int v9; // r10d
  HKEY v10; // rbx
  __int64 (__fastcall *v11)(LPVOID, __int64, HKEY, const wchar_t *); // r15
  LSTATUS v12; // eax
  __int64 v13; // rdx
  LSTATUS v14; // eax
  LPVOID *ppv; // [rsp+20h] [rbp-E0h]
  LPVOID v17; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int pvData; // [rsp+60h] [rbp-A0h] BYREF
  DWORD pcbData; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD dwDisposition; // [rsp+68h] [rbp-98h] BYREF
  int v22; // [rsp+6Ch] [rbp-94h] BYREF
  WCHAR SubKey[264]; // [rsp+70h] [rbp-90h] BYREF

  *pszSubKey = 0;
  Error = StringCchCopyW((char *)SubKey, 260LL, a4);
  if ( Error >= 0 )
  {
    Error = StringCchCatW(SubKey, v9, (char *)L"\\PerFolderSettings");
    if ( Error >= 0 )
    {
      v17 = 0LL;
      Error = CoCreateInstance(&CLSID_MruPidlList, 0LL, 1u, &GUID_2fb499a3_cfce_480f_a5f3_2453db7a2b7a, &v17);
      if ( Error >= 0 )
      {
        hKey = 0LL;
        dwDisposition = 0;
        if ( RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Fu, 0LL, &hKey, &dwDisposition) )
        {
          Error = ResultFromLastError();
        }
        else
        {
          v10 = hKey;
          pvData = 0;
          pcbData = 4;
          v11 = *(__int64 (__fastcall **)(LPVOID, __int64, HKEY, const wchar_t *))(*(_QWORD *)v17 + 24LL);
          v12 = SHGetValueW(HKEY_LOCAL_MACHINE, (LPCWSTR)a4, L"ModuleMRUSize", 0LL, &pvData, &pcbData);
          v13 = 500LL;
          if ( !v12 )
            v13 = pvData;
          Error = v11(v17, v13, v10, L"Slots");
          if ( Error >= 0 )
          {
            v22 = 0;
            pvData = 0;
            if ( !(*(unsigned int (__fastcall **)(LPVOID, const struct _ITEMIDLIST_ABSOLUTE *, __int64, unsigned int *, int *))(*(_QWORD *)v17 + 40LL))(
                    v17,
                    a2,
                    1LL,
                    &pvData,
                    &v22)
              || a3 )
            {
              pcbData = 0;
              Error = (*(__int64 (__fastcall **)(LPVOID, const struct _ITEMIDLIST_ABSOLUTE *, unsigned int *, DWORD *))(*(_QWORD *)v17 + 32LL))(
                        v17,
                        a2,
                        &pvData,
                        &pcbData);
              if ( Error >= 0 )
              {
                LODWORD(ppv) = pvData;
                Error = StringCchPrintfW(pszSubKey, 260LL, L"%ws\\%d", SubKey, ppv);
                if ( Error >= 0 )
                {
                  if ( pcbData )
                  {
                    v14 = SHDeleteKeyW(HKEY_CURRENT_USER, pszSubKey);
                    Error = v14;
                    if ( v14 > 0 )
                      Error = (unsigned __int16)v14 | 0x80070000;
                  }
                }
              }
            }
            else
            {
              Error = -2147467259;
            }
          }
          RegCloseKey(hKey);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v17 + 16LL))(v17);
      }
    }
  }
  return (unsigned int)Error;
}
