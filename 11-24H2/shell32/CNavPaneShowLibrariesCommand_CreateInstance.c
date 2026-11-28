/*
 * XREFs of CNavPaneShowLibrariesCommand_CreateInstance @ 0x180455B70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CNavPaneShowLibrariesCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( a1 )
    return 2147746064LL;
  else
    return CreateInstanceWithParams_CNavPaneOptionCommand_int___cdecl_void__long___cdecl_int__(
             (__int64)ShouldNavPaneContextMenuShowLibrariesOption,
             (__int64)SetNavPaneContextMenuShowLibrariesOption,
             a2,
             a3);
}
