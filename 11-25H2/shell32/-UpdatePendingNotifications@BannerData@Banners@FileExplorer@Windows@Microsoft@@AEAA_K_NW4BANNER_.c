/*
 * XREFs of ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x1801C8304
 * Callers:
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z @ 0x1805B48DC (-NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d73f276b31fde809f66b3b416f1338ea___::Run @ 0x1805B53E0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_d73f276b31fde809f66b3b416f1338ea___--Run.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180035C54 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardCompareHelper@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardMergeHelper@W4BANNER_NOTIFICATION_EVENT@@@@@@QEAAJ_K0@Z @ 0x18021915C (-_EnsureCapacity@-$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@W4.c)
 *     ?Remove@?$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardCompareHelper@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardMergeHelper@W4BANNER_NOTIFICATION_EVENT@@@@@@QEAAJAEBW4BANNER_NOTIFICATION_EVENT@@PEA_K@Z @ 0x18021DF24 (-Remove@-$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@W4BANNER_NO.c)
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z @ 0x180229790 (-UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EV.c)
 */

// Hidden C++ exception states: #wind=1
PVOID __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(
        RTL_SRWLOCK *a1,
        char a2,
        unsigned int a3)
{
  RTL_SRWLOCK *v6; // rsi
  int v7; // eax
  char *Ptr; // rdx
  PVOID v9; // rdx
  unsigned int *v10; // r8
  int updated; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  PVOID v14; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v17; // [rsp+60h] [rbp+18h] BYREF

  v17 = a3;
  v6 = a1 + 34;
  AcquireSRWLockExclusive(a1 + 34);
  if ( !a2 )
  {
    updated = CTSimpleArray<enum BANNER_NOTIFICATION_EVENT,4294967294,CTPolicyCoTaskMem<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardCompareHelper<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardMergeHelper<enum BANNER_NOTIFICATION_EVENT>>::Remove(
                &a1[35],
                &v17);
    v12 = retaddr;
    if ( updated >= 0 )
      goto LABEL_13;
    v13 = 857LL;
    goto LABEL_12;
  }
  v7 = 0;
  Ptr = (char *)a1[36].Ptr;
  if ( Ptr != a1[38].Ptr
    || (v7 = CTSimpleArray<enum BANNER_NOTIFICATION_EVENT,4294967294,CTPolicyCoTaskMem<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardCompareHelper<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardMergeHelper<enum BANNER_NOTIFICATION_EVENT>>::_EnsureCapacity(
               &a1[35],
               Ptr + 1),
        v7 >= 0) )
  {
    v9 = a1[36].Ptr;
    a1[36].Ptr = (char *)v9 + 1;
    v10 = (unsigned int *)((char *)a1[35].Ptr + 4 * (_QWORD)v9);
    if ( v10 )
      *v10 = a3;
  }
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x354,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v7);
  updated = Microsoft::Windows::FileExplorer::Banners::BannerData::UpdateSettings(a1, a3);
  v12 = retaddr;
  if ( updated < 0 )
  {
    v13 = 853LL;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      v12,
      (void *)v13,
      (int)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)updated);
  }
LABEL_13:
  v14 = a1[36].Ptr;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  return v14;
}
