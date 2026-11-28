/*
 * XREFs of ?AddToProcessPackageGraphFailed@DesktopStoreRemediationHandler@@UEAAJJPEBGPEAUIServiceProvider@@@Z @ 0x180131770
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023648 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AttemptStoreDownloadedPackageRepair@@YAJPEBG@Z @ 0x180145D30 (-AttemptStoreDownloadedPackageRepair@@YAJPEBG@Z.c)
 */

__int64 __fastcall DesktopStoreRemediationHandler::AddToProcessPackageGraphFailed(
        DesktopStoreRemediationHandler *this,
        int a2,
        const unsigned __int16 *a3,
        struct IServiceProvider *a4)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 == -2147009284 )
  {
    v4 = AttemptStoreDownloadedPackageRepair(a3);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x23B,
        (__int64)"shell\\twinui\\activationerrorpopup\\lib\\desktopstoreremediationhandler.cpp",
        (const char *)(unsigned int)v4);
  }
  return 0LL;
}
