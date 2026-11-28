/*
 * XREFs of _lambda_d73f276b31fde809f66b3b416f1338ea_::_lambda_d73f276b31fde809f66b3b416f1338ea_ @ 0x1805B0790
 * Callers:
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1805B48DC (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_d73f276b31fde809f66b3b416f1338ea_::_lambda_d73f276b31fde809f66b3b416f1338ea_(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 8) = *a3;
  result = a1;
  *(_QWORD *)a1 = a2;
  return result;
}
