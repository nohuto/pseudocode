/*
 * XREFs of ?s_DestroySearchResultAppletCB@CAppletAndTaskEnum@@CAHPEAUSEARCHRESULTAPPLET@1@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CControlPanelTaskEnum@@QEAAXXZ
 */

__int64 __fastcall CAppletAndTaskEnum::s_DestroySearchResultAppletCB(_QWORD *p, void *pData)
{
  struct _DSA **v2; // rcx

  if ( p )
  {
    v2 = (struct _DSA **)p[66];
    if ( v2 )
    {
      CControlPanelTaskEnum::Destroy(v2);
    }
  }
  return 1LL;
}
