/*
 * XREFs of ?UpdatePendingNotifications@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAA_K_NW4BANNER_NOTIFICATION_EVENT@@@Z
 * Callers:
 *     ?NotifyEvent@BannerData@Banners@FileExplorer@Windows@Microsoft@@QEAAJW4BANNER_NOTIFICATION_EVENT@@_N@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d73f276b31fde809f66b3b416f1338ea___::Run
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardCompareHelper@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardMergeHelper@W4BANNER_NOTIFICATION_EVENT@@@@@@QEAAJ_K0@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Remove@?$CTSimpleArray@W4BANNER_NOTIFICATION_EVENT@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardCompareHelper@W4BANNER_NOTIFICATION_EVENT@@@@V?$CSimpleArrayStandardMergeHelper@W4BANNER_NOTIFICATION_EVENT@@@@@@QEAAJAEBW4BANNER_NOTIFICATION_EVENT@@PEA_K@Z
 *     ?UpdateSettings@BannerData@Banners@FileExplorer@Windows@Microsoft@@AEAAJW4BANNER_NOTIFICATION_EVENT@@@Z
 */

// Hidden C++ exception states: #wind=1
PVOID __fastcall Microsoft::Windows::FileExplorer::Banners::BannerData::UpdatePendingNotifications(
        RTL_SRWLOCK *a1,
        char a2,
        int a3)
{
  RTL_SRWLOCK *v6; // rsi
  unsigned __int64 v7; // r8
  int v8; // eax
  PVOID Ptr; // rdx
  PVOID v10; // rdx
  int *v11; // r8
  int updated; // eax
  wil::details::in1diag3 *v13; // rcx
  __int64 v14; // rdx
  PVOID v15; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v18; // [rsp+60h] [rbp+18h] BYREF

  v18 = a3;
  v6 = a1 + 34;
  AcquireSRWLockExclusive(a1 + 34);
  if ( !a2 )
  {
    updated = CTSimpleArray<enum BANNER_NOTIFICATION_EVENT,4294967294,CTPolicyCoTaskMem<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardCompareHelper<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardMergeHelper<enum BANNER_NOTIFICATION_EVENT>>::Remove(
                &a1[35].Ptr,
                &v18);
    v13 = retaddr;
    if ( updated >= 0 )
    {
      goto LABEL_13;
    }
    v14 = 857LL;
    goto LABEL_12;
  }
  v8 = 0;
  Ptr = a1[36].Ptr;
  if ( Ptr != a1[38].Ptr
    || (v8 = CTSimpleArray<enum BANNER_NOTIFICATION_EVENT,4294967294,CTPolicyCoTaskMem<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardCompareHelper<enum BANNER_NOTIFICATION_EVENT>,CSimpleArrayStandardMergeHelper<enum BANNER_NOTIFICATION_EVENT>>::_EnsureCapacity(
               &a1[35].Ptr,
               (unsigned __int64)Ptr + 1,
               v7),
        v8 >= 0) )
  {
    v10 = a1[36].Ptr;
    a1[36].Ptr = (char *)v10 + 1;
    v11 = (int *)((char *)a1[35].Ptr + 4 * (_QWORD)v10);
    if ( v11 )
    {
      *v11 = a3;
    }
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      852LL,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)v8);
  }
  updated = Microsoft::Windows::FileExplorer::Banners::BannerData::UpdateSettings((__int64)a1, a3);
  v13 = retaddr;
  if ( updated < 0 )
  {
    v14 = 853LL;
LABEL_12:
    wil::details::in1diag3::_Log_Hr(
      v13,
      v14,
      (__int64)"shell\\shell32\\banners\\datamodel.cpp",
      (const char *)(unsigned int)updated);
  }
LABEL_13:
  v15 = a1[36].Ptr;
  if ( v6 )
  {
    ReleaseSRWLockExclusive(v6);
  }
  return v15;
}
