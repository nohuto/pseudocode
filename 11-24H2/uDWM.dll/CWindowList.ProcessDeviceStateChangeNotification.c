/*
 * XREFs of ?ProcessDeviceStateChangeNotification@CWindowList@@AEAAJW4Enum@MilCompositionDeviceState@@@Z
 * Callers:
 *     ?ProcessBackChannelMessage@CWindowList@@UEAAJPEBUMIL_MESSAGE@@@Z
 * Callees:
 *     ?ClearAllSnapshotRepresentations@CWindowList@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReleaseCVICache@CDesktopManager@@SAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ProcessDeviceStateChangeNotification(CWindowList *a1, int a2)
{
  unsigned __int32 v4; // edi
  signed __int32 v5; // eax

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v4 = 0;
  if ( a2 == 1 )
  {
    v5 = (unsigned int)CWindowList::ClearAllSnapshotRepresentations(a1);
    v4 = v5;
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x957u, 0LL);
    }
    else
    {
      CDesktopManager::ReleaseCVICache();
    }
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v4;
}
