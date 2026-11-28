/*
 * XREFs of ?SHDeleteProtectedValue@@YAKPEAUHKEY__@@PEBG1H@Z @ 0x18012B900
 * Callers:
 *     ?_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z @ 0x18012C028 (-_DeleteUserChoice@@YAXPEAUHKEY__@@PEBG_N2@Z.c)
 * Callees:
 *     ??1CShellProtectedRegLock@@QEAA@XZ @ 0x1801286B4 (--1CShellProtectedRegLock@@QEAA@XZ.c)
 *     ?Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z @ 0x18012AC08 (-Init@CShellProtectedRegLock@@QEAAKPEAUHKEY__@@PEBG_N@Z.c)
 *     ?Lock@CShellProtectedRegLock@@QEAAXXZ @ 0x18012ACA0 (-Lock@CShellProtectedRegLock@@QEAAXXZ.c)
 *     ?Unlock@CShellProtectedRegLock@@QEAAXXZ @ 0x18012BEE8 (-Unlock@CShellProtectedRegLock@@QEAAXXZ.c)
 */

__int64 __fastcall SHDeleteProtectedValue(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, int a4)
{
  unsigned __int32 v7; // edi
  LSTATUS v8; // eax
  BOOL v9; // ebx
  DWORD cValues; // [rsp+68h] [rbp+17h] BYREF
  HKEY hKey; // [rsp+70h] [rbp+1Fh] BYREF
  _OWORD v13[2]; // [rsp+78h] [rbp+27h] BYREF
  const unsigned __int16 *cSubKeys; // [rsp+C0h] [rbp+6Fh] BYREF

  cSubKeys = a2;
  memset(v13, 0, sizeof(v13));
  v7 = CShellProtectedRegLock::Init((HKEY *)v13, a1, a3);
  if ( !v7 )
  {
    CShellProtectedRegLock::Unlock((CShellProtectedRegLock *)v13);
    v8 = SHDeleteValueW(a1, L"UserChoice", (LPCWSTR)a3);
    v9 = 1;
    v7 = v8;
    if ( !a4 )
      goto LABEL_9;
    hKey = 0LL;
    if ( RegOpenKeyExW(a1, L"UserChoice", 0, 1u, &hKey) )
      goto LABEL_9;
    LODWORD(cSubKeys) = 0;
    cValues = 0;
    if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, (LPDWORD)&cSubKeys, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL)
      && !(_DWORD)cSubKeys
      && !cValues )
    {
      v9 = RegDeleteKeyExW(a1, L"UserChoice", 0, 0) != 0;
    }
    RegCloseKey(hKey);
    if ( v9 )
LABEL_9:
      CShellProtectedRegLock::Lock((CShellProtectedRegLock *)v13);
  }
  CShellProtectedRegLock::~CShellProtectedRegLock((CShellProtectedRegLock *)v13);
  return v7;
}
