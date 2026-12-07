/*
 * XREFs of CNavPaneShowAllFoldersCommand_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstanceWithParams_CNavPaneOptionCommand_int___cdecl(void)_long___cdecl(int)_
 */

__int64 __fastcall CNavPaneShowAllFoldersCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( a1 )
  {
    return 2147746064LL;
  }
  else
  {
    return CreateInstanceWithParams_CNavPaneOptionCommand_int___cdecl_void__long___cdecl_int__(
             (__int64)ShouldNavPaneContextMenuShowAllFoldersOption,
             (__int64)SetNavPaneContextMenuShowAllFoldersOption,
             a2,
             a3);
  }
}
