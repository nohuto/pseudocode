/*
 * XREFs of ??1CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ @ 0x1802E8990
 * Callers:
 *     ??1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E8CD0 (--1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::TdhFacade::TdhFacade_::_1_::dtor$4 @ 0x18038D5A1 (_Microsoft--Diagnostics--TdhFacade--TdhFacade_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1801FE9B8 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::Windows::Performance::CEventSourceHandler::~CEventSourceHandler(
        void **this,
        const struct std::nothrow_t *a2)
{
  __int64 *v3; // rbx
  __int64 **v4; // rcx
  __int64 *i; // rax
  __int64 *j; // rcx

  v3 = *(__int64 **)*this;
  while ( v3 != *this )
  {
    operator delete((void *)v3[10], a2);
    v4 = (__int64 **)v3[2];
    if ( *((_BYTE *)v4 + 25) )
    {
      for ( i = (__int64 *)v3[1]; !*((_BYTE *)i + 25) && v3 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v3 = i;
      v3 = i;
    }
    else
    {
      v3 = (__int64 *)v3[2];
      for ( j = *v4; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v3 = j;
    }
  }
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>(this);
}
