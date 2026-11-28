/*
 * XREFs of ?Remove@?$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardCompareHelper@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardMergeHelper@W4BANNER_NOTIFICATION_EVENT@@@@@@QEAAJAEBW4BANNER_NOTIFICATION_EVENT@@PEA_K@Z @ 0x180220CC4
 * Callers:
 *     ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1801CE334 (-UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_.c)
 * Callees:
 *     memmove_0 @ 0x1805E6FC0 (memmove_0.c)
 */

__int64 __fastcall CTSimpleArray<enum BANNER_NOTIFICATION_EVENT,4294967294,CTPolicyCoTaskMem<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardCompareHelper<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardMergeHelper<enum BANNER_NOTIFICATION_EVENT>>::Remove(
        _QWORD *a1,
        _DWORD *a2)
{
  unsigned __int64 v2; // r9
  unsigned int v3; // edi
  unsigned __int64 i; // r8
  _DWORD *v6; // rcx

  v2 = a1[1];
  v3 = 0;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= v2 )
      return (unsigned int)-2147319765;
    v6 = (_DWORD *)(*a1 + 4 * i);
    if ( *v6 == *a2 )
      break;
  }
  if ( i != v2 - 1 )
    memmove_0(v6, v6 + 1, 4 * (v2 - i) - 4);
  --a1[1];
  return v3;
}
