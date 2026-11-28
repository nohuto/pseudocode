/*
 * XREFs of ?SetLockScreenInputDesktop@LockAppHelpers@@YAKPEBG@Z @ 0x1400416A0
 * Callers:
 *     ?CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ @ 0x14008F218 (-CaptureInputDesktopForLockScreen@CSession@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LockAppHelpers::SetLockScreenInputDesktop(_WORD *lpData, const unsigned __int16 *a2)
{
  unsigned __int32 v3; // ebx
  __int64 v4; // rax
  HKEY hKey; // [rsp+68h] [rbp+10h] BYREF

  hKey = 0LL;
  v3 = RegCreateKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Lock Screen\\VolatileData",
         0,
         0LL,
         1u,
         0x20006u,
         0LL,
         &hKey,
         0LL);
  if ( !v3 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( lpData[v4] );
    v3 = RegSetKeyValueW(hKey, 0LL, L"LockScreenInputDesktopName", 1u, lpData, 2 * v4 + 2);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v3;
}
