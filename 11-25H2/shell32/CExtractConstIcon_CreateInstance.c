/*
 * XREFs of CExtractConstIcon_CreateInstance @ 0x1805476E0
 * Callers:
 *     <none>
 * Callees:
 *     ?allocate@heap_allocator@details@wil@@SAPEAX_K@Z @ 0x1800EDCF8 (-allocate@heap_allocator@details@wil@@SAPEAX_K@Z.c)
 *     ?QueryInterface@CExtractConstIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180547350 (-QueryInterface@CExtractConstIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CExtractConstIcon@@UEAAKXZ @ 0x180547450 (-Release@CExtractConstIcon@@UEAAKXZ.c)
 */

__int64 __fastcall CExtractConstIcon_CreateInstance(__int64 a1, IID *a2, void **a3)
{
  LPVOID v5; // rax
  IUnknown *v6; // rbx
  unsigned int Interface; // edi

  *a3 = 0LL;
  v5 = wil::details::heap_allocator::allocate(0x488uLL);
  v6 = (IUnknown *)v5;
  if ( v5 )
  {
    *((_QWORD *)v5 + 138) = 0LL;
    *((_QWORD *)v5 + 139) = 0LL;
    *(_QWORD *)v5 = &CExtractConstIcon::`vftable'{for `IExtractIconW'};
    *((_QWORD *)v5 + 1) = &CExtractConstIcon::`vftable'{for `IInitializeWithItem'};
    *((_QWORD *)v5 + 2) = &CExtractConstIcon::`vftable'{for `IPersistPropertyBag'};
    *((_QWORD *)v5 + 3) = &CExtractConstIcon::`vftable'{for `IPersistIDList'};
    *((_QWORD *)v5 + 4) = &CExtractConstIcon::`vftable'{for `IOplockConsumer'};
    *((_QWORD *)v5 + 5) = &CExtractConstIcon::`vftable'{for `IDefaultExtractIconInit'};
    *((_DWORD *)v5 + 12) = 1;
    InitializeCriticalSection((LPCRITICAL_SECTION)v5 + 28);
    Interface = CExtractConstIcon::QueryInterface(v6, a2, a3);
    CExtractConstIcon::Release((CExtractConstIcon *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
