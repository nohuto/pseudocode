/*
 * XREFs of ?_OnInvokeCommand@CRecentDocsContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CRecentDocsContextMenu::_OnInvokeCommand(
        CRecentDocsContextMenu *this,
        int a2,
        struct _CMINVOKECOMMANDINFO *a3)
{
  if ( a2 )
  {
    return 2147500037LL;
  }
  else
  {
    return _CleanRecentDocs(this);
  }
}
