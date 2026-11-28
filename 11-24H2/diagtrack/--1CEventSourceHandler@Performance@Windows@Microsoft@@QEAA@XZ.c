/*
 * XREFs of ??1CEventSourceHandler@Performance@Windows@Microsoft@@QEAA@XZ @ 0x1802BD624
 * Callers:
 *     ??1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802BD9C8 (--1TdhFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::TdhFacade::TdhFacade_::_1_::dtor$4 @ 0x18037EA2F (_Microsoft--Diagnostics--TdhFacade--TdhFacade_--_1_--dtor$4.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18019A6D0 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall Microsoft::Windows::Performance::CEventSourceHandler::~CEventSourceHandler(
        char **this,
        const struct std::nothrow_t *a2)
{
  char *j; // rbx
  char **v4; // rax
  char *i; // rax
  char *v6; // rcx

  j = *(char **)*this;
  while ( j != *this )
  {
    operator delete(*((void **)j + 10), a2);
    v4 = (char **)*((_QWORD *)j + 2);
    if ( *((_BYTE *)v4 + 25) )
    {
      for ( i = (char *)*((_QWORD *)j + 1); !i[25] && j == *((char **)i + 2); i = (char *)*((_QWORD *)i + 1) )
        j = i;
      j = i;
    }
    else
    {
      v6 = *v4;
      for ( j = (char *)*((_QWORD *)j + 2); !v6[25]; v6 = *(char **)v6 )
        j = v6;
    }
  }
  std::_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>::~_Tree<std::_Tmap_traits<_GUID,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState,Performance::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Windows::Performance::CEventSourceHandler::CProviderState>>,0>>(this);
}
