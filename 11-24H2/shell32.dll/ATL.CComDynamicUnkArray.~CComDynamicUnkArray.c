/*
 * XREFs of ??1CComDynamicUnkArray@ATL@@QEAA@XZ
 * Callers:
 *     ??1?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@QEAA@XZ
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComDynamicUnkArray::~CComDynamicUnkArray(void **this)
{
  if ( *((int *)this + 2) > 1 )
  {
    free(*this);
  }
}
