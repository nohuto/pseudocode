/*
 * XREFs of ?_CanSearchActiveDirectory@CNetFolderViewCB@@SAJPEAUIUnknown@@PEAUIShellItemArray@@HPEAH@Z @ 0x1804C4120
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_DOMAINMEMBER@@YAHXZ @ 0x1803D46B0 (-IsOS_OS_DOMAINMEMBER@@YAHXZ.c)
 */

__int64 __fastcall CNetFolderViewCB::_CanSearchActiveDirectory(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        __int64 a3,
        int *a4)
{
  *a4 = 2;
  if ( (unsigned int)IsOS_OS_DOMAINMEMBER() && GetEnvironmentVariableW(L"USERDNSDOMAIN", 0LL, 0) )
    *a4 = 0;
  return 0LL;
}
