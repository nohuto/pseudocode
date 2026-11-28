/*
 * XREFs of ?ClearHistory@CTypeAheadFramework@@UEAAJXZ @ 0x180526EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromWin32FromStatus@@YAJJ@Z @ 0x180132408 (-ResultFromWin32FromStatus@@YAJJ@Z.c)
 *     ?CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z @ 0x1805262D0 (-CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTypeAheadFramework::ClearHistory(const unsigned __int16 **this)
{
  int v1; // ebx
  NTSTATUS v2; // eax
  HKEY v3; // rcx
  HKEY hkey; // [rsp+40h] [rbp+8h] BYREF

  hkey = 0LL;
  v1 = CreateHistoryKeyForPackageIfEnabled(this[18], this[15], this[21], 0xF003Fu, &hkey);
  if ( v1 >= 0 )
  {
    v2 = SHDeleteKeyW(hkey, 0LL);
    v1 = ResultFromWin32FromStatus(v2);
  }
  if ( v1 == -2147024893 || v1 == -2147024846 )
    v1 = 0;
  v3 = hkey;
  hkey = 0LL;
  if ( v3 )
    RegCloseKey(v3);
  return (unsigned int)v1;
}
