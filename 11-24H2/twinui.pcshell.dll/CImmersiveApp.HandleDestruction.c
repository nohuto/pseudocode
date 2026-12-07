/*
 * XREFs of ?HandleDestruction@CImmersiveApp@@UEAA?AW4WINDOW_DESTROYED_RESULT@@AEBVCTaskWindowFinder@@PEAPEAUITaskWindow@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearForegroundBoostHintedProcess@CImmersiveApp@@AEAAXXZ
 *     ?_PersistFlagsToPresentationLayer@CloakType@CImmersiveApp@@AEAAXPEAUIApplicationPresentationLayer@@@Z
 *     ?_RemoveFromChain@CImmersiveApp@@AEAAXXZ
 *     ?_ScheduleApplicationNotification@CImmersiveApp@@AEAAXW4IMM_APP_CHANGED@@PEAUHWND__@@@Z
 *     ?_UpdateAppStateAndSendNotifications@CImmersiveApp@@AEAAXXZ
 *     ?DeleteOrphanedWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAA_NAEBVCTaskWindowFinder@@@Z
 *     ?DeleteWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJAEBVCTaskWindowFinder@@PEA_NPEAPEAUITaskWindow@@@Z
 *     ?IsApplicationWindowVisible@CImmersiveWindowCollection@CImmersiveApp@@QEBA_NXZ
 */

__int64 __fastcall CImmersiveApp::HandleDestruction(
        __int64 a1,
        const struct CTaskWindowFinder *a2,
        struct ITaskWindow **a3)
{
  CImmersiveApp::CImmersiveWindowCollection *v3; // rsi
  unsigned int v7; // ebx
  int v8; // ebp
  bool v9; // si
  char v10; // bl
  struct IApplicationPresentationLayer *v11; // rdx
  bool v13; // [rsp+40h] [rbp+8h] BYREF

  *a3 = 0LL;
  v3 = (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176);
  v7 = 0;
  if ( CImmersiveApp::CImmersiveWindowCollection::DeleteOrphanedWindow(
         (CImmersiveApp::CImmersiveWindowCollection *)(a1 + 176),
         a2,
         (__int64)a3) )
  {
    return 7;
  }
  else
  {
    v13 = 0;
    if ( (int)CImmersiveApp::CImmersiveWindowCollection::DeleteWindow(v3, a2, &v13, a3) >= 0 )
    {
      v7 = 2;
      v8 = *(_DWORD *)(a1 + 456) & 2;
      v9 = (*(_DWORD *)(a1 + 456) & 4) != 0
        && !CImmersiveApp::CImmersiveWindowCollection::IsApplicationWindowVisible(v3);
      CImmersiveApp::_UpdateAppStateAndSendNotifications((CImmersiveApp *)(a1 - 112));
      if ( *(_QWORD *)(a1 + 344) )
      {
        if ( v9 )
        {
          GetSystemTimeAsFileTime((LPFILETIME)(a1 + 588));
          if ( v8 )
          {
            *(_QWORD *)(a1 + 572) = *(_QWORD *)(a1 + 588);
          }
          else
          {
            v7 = 1;
          }
          *(_DWORD *)(a1 + 456) &= ~2u;
          v11 = *(struct IApplicationPresentationLayer **)(a1 + 320);
          *(_DWORD *)(a1 + 504) |= 1u;
          CImmersiveApp::CloakType::_PersistFlagsToPresentationLayer((LPCWSTR *)(a1 + 504), v11);
        }
        else if ( v13 && v8 )
        {
          *(_DWORD *)(a1 + 456) &= ~2u;
          v7 = 4;
        }
        else
        {
          v7 = 3;
        }
      }
      else
      {
        v10 = *(_BYTE *)(a1 + 608);
        *(_DWORD *)(a1 + 456) = 0;
        *(_DWORD *)(a1 + 544) = 0;
        CImmersiveApp::_ClearForegroundBoostHintedProcess((void **)(a1 - 112));
        *(_DWORD *)(a1 + 684) = 1;
        *(_OWORD *)(a1 + 548) = 0LL;
        *(_OWORD *)(a1 + 564) = 0LL;
        *(_OWORD *)(a1 + 580) = 0LL;
        GetSystemTimeAsFileTime((LPFILETIME)(a1 + 556));
        CImmersiveApp::_RemoveFromChain((CImmersiveApp *)(a1 - 112));
        v7 = (v10 != 0) + 5;
      }
      if ( !*(_BYTE *)(a1 + 608) && v7 == 5 )
      {
        CImmersiveApp::_ScheduleApplicationNotification((CImmersiveApp *)(a1 - 112), 6, 0LL);
      }
    }
  }
  return v7;
}
