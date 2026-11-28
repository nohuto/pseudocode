/*
 * XREFs of ?_CanOpenRemotePrinters@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1804C40F0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetResourceDisplayType@CNetFolderUI@@QEAAIXZ @ 0x18048CE68 (-GetResourceDisplayType@CNetFolderUI@@QEAAIXZ.c)
 */

__int64 __fastcall CNetFolderViewCB::_CanOpenRemotePrinters(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  *a4 = 2;
  if ( (unsigned int)CNetFolderUI::GetResourceDisplayType((CNetFolderUI *)a1[11].lpVtbl) == 2 )
    *a4 = 0;
  return 0LL;
}
