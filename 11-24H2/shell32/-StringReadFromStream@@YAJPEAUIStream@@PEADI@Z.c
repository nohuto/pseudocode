/*
 * XREFs of ?StringReadFromStream@@YAJPEAUIStream@@PEADI@Z @ 0x180462FCC
 * Callers:
 *     ?_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z @ 0x18046315C (-_CreatePackage@CFSDropTarget@@AEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall StringReadFromStream(struct IStream *a1, char *a2)
{
  unsigned int i; // edi

  for ( i = 0; i < 0x104; ++i )
  {
    *a2 = 0;
    ((void (__fastcall *)(struct IStream *, char *, __int64))a1->lpVtbl->Read)(a1, a2, 1LL);
    if ( !*a2 )
      return 0LL;
    ++a2;
  }
  *(a2 - 1) = 0;
  return 0LL;
}
