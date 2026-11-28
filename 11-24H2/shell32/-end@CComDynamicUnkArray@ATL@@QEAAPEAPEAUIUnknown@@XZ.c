/*
 * XREFs of ?end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ @ 0x1804DB62C
 * Callers:
 *     ??1?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@QEAA@XZ @ 0x1804D57F0 (--1-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDy.c)
 *     ?Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z @ 0x1804D5A14 (-Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z.c)
 *     ?EnumConnections@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z @ 0x1804D7810 (-EnumConnections@-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents@@3U_.c)
 * Callees:
 *     <none>
 */

struct IUnknown **__fastcall ATL::CComDynamicUnkArray::end(ATL::CComDynamicUnkArray *this)
{
  __int64 v1; // rax

  v1 = 8LL * *((int *)this + 2);
  if ( *((int *)this + 2) >= 2 )
    this = *(ATL::CComDynamicUnkArray **)this;
  return (struct IUnknown **)((char *)this + v1);
}
