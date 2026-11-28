/*
 * XREFs of ??1CComDynamicUnkArray@ATL@@QEAA@XZ @ 0x1804E1490
 * Callers:
 *     ??1?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@QEAA@XZ @ 0x1804E13D0 (--1-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDy.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComDynamicUnkArray::~CComDynamicUnkArray(void **this)
{
  if ( *((int *)this + 2) > 1 )
    free(*this);
}
