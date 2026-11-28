/*
 * XREFs of ?InitURLSearchHooks@@YAXXZ @ 0x1804444B0
 * Callers:
 *     ?IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z @ 0x180070F64 (-IURLQualifyWithContext@@YAJPEBGKKPEAGPEAH2PEAUISearchContext@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18003968C (DPA_DestroyCallback.c)
 *     DPA_Create @ 0x18003D5F8 (DPA_Create.c)
 *     DPA_InsertPtr @ 0x1800400A0 (DPA_InsertPtr.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void InitURLSearchHooks(void)
{
  struct _DPA *v0; // rdi
  DWORD v1; // ebx
  LSTATUS v2; // esi
  HKEY hkey; // [rsp+48h] [rbp-39h] BYREF
  void *p; // [rsp+50h] [rbp-31h] BYREF
  DWORD pcchValueName; // [rsp+58h] [rbp-29h] BYREF
  CLSID pclsid; // [rsp+60h] [rbp-21h] BYREF
  WCHAR pszValueName[40]; // [rsp+78h] [rbp-9h] BYREF

  hkey = 0LL;
  v0 = DPA_Create(4);
  if ( v0
    && (!RegOpenKeyExW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Internet Explorer\\URLSearchHooks", 0, 0x20019u, &hkey)
     || !RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Internet Explorer\\URLSearchHooks",
           0,
           0x20019u,
           &hkey)) )
  {
    v1 = 0;
    do
    {
      while ( 1 )
      {
        pcchValueName = 39;
        v2 = SHEnumValueW(hkey, v1, pszValueName, &pcchValueName, 0LL, 0LL, 0LL);
        if ( v2 )
          break;
        pclsid = 0LL;
        if ( SHCLSIDFromString(pszValueName, &pclsid) < 0 )
          break;
        p = 0LL;
        if ( (int)SHExtCoCreateInstance(
                    &pclsid,
                    0LL,
                    (unsigned int)(v2 + 1),
                    (unsigned int)(v2 + 2),
                    &GUID_ac60f6a0_0fd9_11d0_99cb_00c04fd64497,
                    &p) < 0
          || DPA_InsertPtr(v0, 0x7FFFFFFF, p) != -1 )
        {
          break;
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)p + 16LL))(p);
        ++v1;
      }
      ++v1;
    }
    while ( !v2 );
    RegCloseKey(hkey);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&g_hdpaHooks, (signed __int64)v0, 0LL) )
    DPA_DestroyCallback(v0, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
}
