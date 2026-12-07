/*
 * XREFs of _anonymous_namespace_::IsAppInBlackList
 * Callers:
 *     ?IsQualifiedDisplayItem@RecentAppsCache@Discover@PenWorkspace@@AEAA_NV?$shared_ptr@UAppUsageData@Discover@PenWorkspace@@@std@@@Z
 *     ?LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Windows@@@Z
 * Callees:
 *     <none>
 */

char __fastcall anonymous_namespace_::IsAppInBlackList(char *a1)
{
  const PCWSTR *i; // r8
  PCWSTR v3; // rdx
  __int64 v4; // rax
  char *v5; // r9
  __int64 v6; // rcx
  signed __int64 v7; // r9

  for ( i = (const PCWSTR *)off_180773D70; ; ++i )
  {
    if ( i == &off_180773D88 )
    {
      return 0;
    }
    v3 = *i;
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( v3[v4] );
    v5 = a1;
    v6 = *((_QWORD *)a1 + 2);
    if ( *((_QWORD *)a1 + 3) > 7uLL )
    {
      v5 = *(char **)a1;
    }
    if ( v6 == v4 )
    {
      break;
    }
LABEL_13:
    ;
  }
  v7 = v5 - (char *)v3;
  while ( v6 )
  {
    if ( *(PCWSTR)((char *)v3 + v7) != *v3 )
    {
      goto LABEL_13;
    }
    --v6;
    ++v3;
  }
  return 1;
}
