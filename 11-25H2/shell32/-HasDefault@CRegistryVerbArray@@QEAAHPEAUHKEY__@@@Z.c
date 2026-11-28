/*
 * XREFs of ?HasDefault@CRegistryVerbArray@@QEAAHPEAUHKEY__@@@Z @ 0x1800D43E4
 * Callers:
 *     ?QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1800D1E30 (-QueryContextMenu@CRegistryVerbsContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

__int64 __fastcall CRegistryVerbArray::HasDefault(CRegistryVerbArray *this, HKEY a2)
{
  unsigned int v2; // edi
  HKEY v5; // rcx
  HKEY hKey; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  if ( !*((_DWORD *)this + 8) )
  {
    hKey = 0LL;
    if ( RegOpenKeyExW(a2, L"ShellFolder", 0, 0x20019u, &hKey) )
    {
      *((_DWORD *)this + 8) = 1;
    }
    else
    {
      v5 = hKey;
      *((_DWORD *)this + 8) = 2;
      RegCloseKey(v5);
    }
  }
  LOBYTE(v2) = *((_DWORD *)this + 8) == 1;
  return v2;
}
