/*
 * XREFs of ??1?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@QEAA@XZ @ 0x1804E13D0
 * Callers:
 *     ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804E14D8 (--1CShellFolderViewOC@@IEAA@XZ.c)
 * Callees:
 *     ?end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ @ 0x1804E720C (-end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall ATL::IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>::~IConnectionPointImpl<CShellFolderViewOC,&_GUID const DIID_DShellFolderViewEvents,ATL::CComDynamicUnkArray>(
        __int64 a1)
{
  ATL::CComDynamicUnkArray *v1; // rbx
  struct IUnknown **v2; // rdi

  v1 = (ATL::CComDynamicUnkArray *)(a1 + 8);
  v2 = (struct IUnknown **)(a1 + 8);
  if ( *(int *)(a1 + 16) >= 2 )
    v2 = *(struct IUnknown ***)v1;
  while ( v2 < ATL::CComDynamicUnkArray::end(v1) )
  {
    if ( *v2 )
      ((void (__fastcall *)(struct IUnknown *))(*v2)->lpVtbl->Release)(*v2);
    ++v2;
  }
  ATL::CComDynamicUnkArray::~CComDynamicUnkArray(v1);
}
