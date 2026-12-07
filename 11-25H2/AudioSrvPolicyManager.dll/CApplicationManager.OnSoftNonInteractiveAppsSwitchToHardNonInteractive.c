/*
 * XREFs of ?OnSoftNonInteractiveAppsSwitchToHardNonInteractive@CApplicationManager@@QEAAJK@Z
 * Callers:
 *     PbmSwitchSoftNonInteractiveAppsToHardNonInteractive
 * Callees:
 *     ?ProcessInteractivityNotification@CApplicationManager@@QEAAJPEBG_KW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0001@@K@Z
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CApplicationManager::OnSoftNonInteractiveAppsSwitchToHardNonInteractive(
        CApplicationManager *this,
        unsigned int a2)
{
  CApplicationManager *v3; // rsi
  _RTL_CRITICAL_SECTION *v4; // rdi
  _QWORD *v5; // rbx
  __int64 v6; // rdx

  v3 = g_ApplicationManager;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)g_ApplicationManager + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)g_ApplicationManager + 32));
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x36u, &WPP_59e035d602913b4e0b92a83edb8064c8_Traceguids, a2);
  }
  v5 = (_QWORD *)*((_QWORD *)v3 + 9);
  while ( v5 )
  {
    v6 = v5[2];
    v5 = (_QWORD *)*v5;
    if ( *(_DWORD *)(v6 + 212) == a2 && *(_DWORD *)(v6 + 652) && *(_QWORD *)(v6 + 600) )
    {
      CApplicationManager::ProcessInteractivityNotification(
        (__int64)v3,
        *(_WORD **)(v6 + 24),
        *(CApplication **)(v6 + 696),
        1,
        a2);
    }
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
  return 0LL;
}
