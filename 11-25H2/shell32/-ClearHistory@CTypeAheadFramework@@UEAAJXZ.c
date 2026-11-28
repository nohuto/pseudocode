/*
 * XREFs of ?ClearHistory@CTypeAheadFramework@@UEAAJXZ @ 0x180537470
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromWin32FromStatus@@YAJJ@Z @ 0x18012B818 (-ResultFromWin32FromStatus@@YAJJ@Z.c)
 *     ?CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z @ 0x180536890 (-CreateHistoryKeyForPackageIfEnabled@@YAJPEBG00KPEAPEAUHKEY__@@@Z.c)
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
