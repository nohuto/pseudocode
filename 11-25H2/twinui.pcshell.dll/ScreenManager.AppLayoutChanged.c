/*
 * XREFs of ?AppLayoutChanged@ScreenManager@@UEAAJPEAUIImmersiveMonitor@@PEAUIAppLayoutOperation@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?HandleAppToAppLayoutChange@ScreenManager@@AEAAJPEAUIAppLayoutOperation@@PEA_N@Z
 *     ?HandleInPlaceCacheUpdateForLayoutChange@ScreenManager@@AEAAJPEAUIAppLayoutOperation@@PEA_N@Z
 *     ?RemoveAll@?$CTSimpleArray@UCacheEntry@ScreenManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardCompareHelper@UCacheEntry@ScreenManager@@@@V?$CSimpleArrayStandardMergeHelper@UCacheEntry@ScreenManager@@@@@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall ScreenManager::AppLayoutChanged(
        __int64 **this,
        struct IImmersiveMonitor *a2,
        struct IAppLayoutOperation *a3)
{
  char v5; // al
  int v6; // ebx
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v10; // [rsp+40h] [rbp+18h] BYREF

  v5 = (*(__int64 (__fastcall **)(struct IAppLayoutOperation *, struct IImmersiveMonitor *))(*(_QWORD *)a3 + 80LL))(
         a3,
         a2);
  if ( (v5 & 0x10) != 0 )
  {
    v10 = 0;
    v6 = ScreenManager::HandleAppToAppLayoutChange(this - 2, a3, &v10);
    if ( v6 < 0 )
    {
      v7 = 201LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"pcshell\\twinui\\tabletmode\\lib\\screenmanager.cpp",
        (const char *)(unsigned int)v6);
      return (unsigned int)v6;
    }
LABEL_8:
    if ( !v10 )
    {
      CTSimpleArray<ScreenManager::CacheEntry,4294967294,CTPolicyCoTaskMem<ScreenManager::CacheEntry>,CSimpleArrayStandardCompareHelper<ScreenManager::CacheEntry>,CSimpleArrayStandardMergeHelper<ScreenManager::CacheEntry>>::RemoveAll((__int64)(this + 37));
    }
    return 0LL;
  }
  if ( v5 >= 0 )
  {
    v10 = 0;
    v6 = ScreenManager::HandleInPlaceCacheUpdateForLayoutChange((ScreenManager *)(this - 2), a3, &v10);
    if ( v6 < 0 )
    {
      v7 = 217LL;
      goto LABEL_7;
    }
    goto LABEL_8;
  }
  return 0LL;
}
