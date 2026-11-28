/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z @ 0x180222860
 * Callers:
 *     ?OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ @ 0x180093410 (-OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x18019C700 (-OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801A3860 (-OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800111BC (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     DllAddRef @ 0x18001D03C (DllAddRef.c)
 *     ?Release@CRegistryChangeListener@@UEAAKXZ @ 0x180222A50 (-Release@CRegistryChangeListener@@UEAAKXZ.c)
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ @ 0x180222AA0 (-Shutdown@CRegistryChangeListener@@UEAAJXZ.c)
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x180222B90 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 */

__int64 __fastcall CRegistryChangeListener_CreateInstance(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        void **ppv)
{
  char *v10; // rax
  char *v11; // rbx
  HRESULT v12; // edi

  *ppv = 0LL;
  v10 = (char *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 4) = 1;
    *(_QWORD *)v10 = &CRegistryChangeListener::`vftable'{for `IOleCommandTarget'};
    *((_QWORD *)v10 + 1) = &CRegistryChangeListener::`vftable'{for `IRegistryChangeListener'};
    *((_QWORD *)v10 + 3) = 0LL;
    *((_QWORD *)v10 + 4) = 0LL;
    *((_QWORD *)v10 + 5) = 0LL;
    *((_DWORD *)v10 + 12) = 0;
    *((_QWORD *)v10 + 8) = 0LL;
    *((_QWORD *)v10 + 10) = 0LL;
    *((_DWORD *)v10 + 22) = 0;
    DllAddRef();
    v12 = CRegistryChangeListener::_Initialize(v11, a1, a2, a3, a4, a5);
    if ( v12 < 0
      || (v12 = QISearch(
                  v11,
                  &`CRegistryChangeListener::QueryInterface'::`2'::qit,
                  &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
                  ppv),
          v12 < 0) )
    {
      CRegistryChangeListener::Shutdown((CRegistryChangeListener *)(v11 + 8));
    }
    CRegistryChangeListener::Release((CRegistryChangeListener *)v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
