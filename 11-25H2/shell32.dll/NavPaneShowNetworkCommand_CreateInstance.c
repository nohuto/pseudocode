/*
 * XREFs of NavPaneShowNetworkCommand_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstanceWithParams_CNavPaneOptionCommand_int___cdecl(void)_long___cdecl(int)_
 */

__int64 __fastcall NavPaneShowNetworkCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( a1 )
  {
    return 2147746064LL;
  }
  else
  {
    return CreateInstanceWithParams_CNavPaneOptionCommand_int___cdecl_void__long___cdecl_int__(
             (__int64)ShouldNavPaneContextMenuShowNetworkOption,
             (__int64)SetNavPaneContextMenuShowNetworkOption,
             a2,
             a3);
  }
}
