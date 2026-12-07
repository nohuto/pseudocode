/*
 * XREFs of CreateCopyHooks
 * Callers:
 *     CallCopyHooks
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_InsertPtr
 */

struct _DPA *__fastcall CreateCopyHooks(LPCWSTR lpSubKey)
{
  struct _DPA *v2; // rdi
  DWORD v3; // esi
  DWORD i; // edx
  void *v5; // rbx
  HKEY hkey; // [rsp+48h] [rbp-C0h] BYREF
  void *p; // [rsp+50h] [rbp-B8h] BYREF
  void *pdwType; // [rsp+58h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE pvData[256]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszSubKey[128]; // [rsp+168h] [rbp+60h] BYREF

  v2 = DPA_Create(4);
  if ( v2 )
  {
    hkey = 0LL;
    if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 9u, &hkey) )
    {
      v3 = 0;
      for ( i = 0; ; i = v3 )
      {
        if ( RegEnumKeyW(hkey, i, pszSubKey, 0x80u) )
        {
          RegCloseKey(hkey);
          return v2;
        }
        pcbData = 256;
        if ( !SHRegGetValueW(hkey, pszSubKey, 0LL, 2, 0LL, pvData, &pcbData) )
        {
          p = 0LL;
          if ( (int)SHExtCoCreateInstanceString(
                      (__int64)pvData,
                      0LL,
                      2LL,
                      (__int64)&GUID_000214fc_0000_0000_c000_000000000046,
                      (__int64)&p) < 0 )
          {
            pdwType = 0LL;
            if ( (int)SHExtCoCreateInstanceString(
                        (__int64)pvData,
                        0LL,
                        2LL,
                        (__int64)&GUID_000214ef_0000_0000_c000_000000000046,
                        (__int64)&pdwType) < 0 )
            {
              goto LABEL_12;
            }
            v5 = pdwType;
            pdwType = 0LL;
          }
          else
          {
            v5 = p;
            p = 0LL;
          }
          if ( !SHPinDllOfCLSIDStr((__int64)pvData) || DPA_InsertPtr(v2, 0x7FFFFFFF, v5) == -1 )
          {
            (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
          }
        }
LABEL_12:
        ++v3;
      }
    }
  }
  return v2;
}
