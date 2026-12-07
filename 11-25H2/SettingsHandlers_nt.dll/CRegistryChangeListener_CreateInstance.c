/*
 * XREFs of ?CRegistryChangeListener_CreateInstance@@YAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3PEAPEAUIRegistryChangeListener@@@Z
 * Callers:
 *     ?OnSingletonInit@CAccRegistryWatcher@DataModel@SystemSettings@@MEAAJXZ
 *     ?OnSingletonInit@CSlideshowSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??0CRegistryChangeListener@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z
 *     ?Release@CRegistryChangeListener@@UEAAKXZ
 *     ?Shutdown@CRegistryChangeListener@@UEAAJXZ
 */

__int64 __fastcall CRegistryChangeListener_CreateInstance(
        HKEY a1,
        const WCHAR *a2,
        int a3,
        void *a4,
        __int64 a5,
        void **ppv)
{
  CRegistryChangeListener *v10; // rax
  CRegistryChangeListener *v11; // rax
  CRegistryChangeListener *v12; // rdi
  int v13; // ebx

  *ppv = 0LL;
  v10 = (CRegistryChangeListener *)operator new(96LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v10 && (v11 = CRegistryChangeListener::CRegistryChangeListener(v10), (v12 = v11) != 0LL) )
  {
    v13 = CRegistryChangeListener::_Initialize((__int64)v11, a1, a2, a3, a4, a5);
    if ( v13 < 0
      || (v13 = QISearch(
                  v12,
                  &`CRegistryChangeListener::QueryInterface'::`2'::qit,
                  &GUID_077b0abd_69ee_4ce7_aa79_a3044499881e,
                  ppv),
          v13 < 0) )
    {
      CRegistryChangeListener::Shutdown((CRegistryChangeListener *)((char *)v12 + 8));
    }
    CRegistryChangeListener::Release(v12);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v13;
}
