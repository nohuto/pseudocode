/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z
 * Callers:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z
 *     ?Release@CRegistryChangeListener@@UEAAKXZ
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ
 */

__int64 __fastcall CRegistryChangeListener_CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        void **ppv)
{
  char *v6; // rax
  __int64 v7; // rdx
  void *v8; // r8
  __int64 v9; // r9
  char *v10; // rbx
  int v11; // edi
  __int64 v13; // [rsp+20h] [rbp-18h]

  *ppv = 0LL;
  v6 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 3) = 0LL;
    *((_QWORD *)v6 + 4) = 0LL;
    *((_QWORD *)v6 + 5) = 0LL;
    *((_DWORD *)v6 + 12) = 0;
    *((_QWORD *)v6 + 8) = 0LL;
    *((_QWORD *)v6 + 10) = 0LL;
    *((_DWORD *)v6 + 22) = 0;
    *(_QWORD *)v6 = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
    *((_QWORD *)v6 + 1) = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
    *((_DWORD *)v6 + 4) = 1;
    v11 = CRegistryChangeListener::_Initialize((__int64)v6, v7, v8, v9, v13, a5);
    if ( v11 < 0
      || (v11 = QISearch(
                  v10,
                  &`CRegistryChangeListener::QueryInterface'::`2'::qit,
                  &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
                  ppv),
          v11 < 0) )
    {
      CRegistryChangeListener::Shutdown((CRegistryChangeListener *)(v10 + 8));
    }
    CRegistryChangeListener::Release((CRegistryChangeListener *)v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
