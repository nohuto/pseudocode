/*
 * XREFs of McTemplateU0z_EventWriteTransfer @ 0x18054DC20
 * Callers:
 *     ?_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x1801238F4 (-_ShellExecuteRegAppWorker@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z @ 0x18054D430 (-OnSearchTextNotify@CWordWheel@@UEAAJPEBG0W4SHELLSEARCHNOTIFY@@@Z.c)
 *     LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x180554064 (LogAppDefaultMessage__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x180557DB0 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?LogAppDefaultInfoNoFail@@YAXPEBGZZ @ 0x180557E58 (-LogAppDefaultInfoNoFail@@YAXPEBGZZ.c)
 *     ?_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z @ 0x180594F30 (-_ShellExecuteRegAppWithJobObject@@YAJPEBGW4RRA_FLAGS@@PEAUIUnknown@@@Z.c)
 *     ?NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ @ 0x18059E620 (-NotifyChange@CCacheEntry@SyncStatus@Shell@Windows@@UEAAXXZ.c)
 *     LogAppDefaultMessage__lambda_af052e65ce160c2a258bf5324723babd___ @ 0x1805EB4A8 (LogAppDefaultMessage__lambda_af052e65ce160c2a258bf5324723babd___.c)
 *     ?LogAppDefaultMigrationInfo@@YAJPEBGZZ @ 0x1805F8160 (-LogAppDefaultMigrationInfo@@YAJPEBGZZ.c)
 *     AppDefaults::HashRotationV2::_anonymous_namespace_::LogMigrationMessage @ 0x1805F8210 (AppDefaults--HashRotationV2--_anonymous_namespace_--LogMigrationMessage.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x18008BEB8 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

ULONG __fastcall McTemplateU0z_EventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, const wchar_t *a3)
{
  __int64 v3; // rax
  int v4; // eax
  _BYTE v6[16]; // [rsp+30h] [rbp-38h] BYREF
  const wchar_t *v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  int v9; // [rsp+4Ch] [rbp-1Ch]

  if ( a3 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a3[v3] );
    v4 = 2 * v3 + 2;
  }
  else
  {
    v4 = 10;
  }
  v8 = v4;
  v9 = 0;
  if ( !a3 )
    a3 = L"NULL";
  v7 = a3;
  return McGenEventWrite_EventWriteTransfer((__int64)L"NULL", a2, (__int64)a3, 2u, (PEVENT_DATA_DESCRIPTOR)v6);
}
