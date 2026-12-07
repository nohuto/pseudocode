/*
 * XREFs of ?end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ
 * Callers:
 *     ??1?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@QEAA@XZ
 *     ?Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z
 *     ?EnumConnections@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAPEAUIEnumConnections@@@Z
 * Callees:
 *     <none>
 */

struct IUnknown **__fastcall ATL::CComDynamicUnkArray::end(ATL::CComDynamicUnkArray *this)
{
  __int64 v1; // rax

  v1 = 8LL * *((int *)this + 2);
  if ( *((int *)this + 2) >= 2 )
  {
    this = *(ATL::CComDynamicUnkArray **)this;
  }
  return (struct IUnknown **)((char *)this + v1);
}
