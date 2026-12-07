/*
 * XREFs of ?SetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@@Z
 * Callers:
 *     ?_SetApplicationWindowSynch@CImmersiveApp@@AEAAJPEAUHWND__@@W4SET_APP_WINDOW_SYNC_OPTION@1@W4APP_TRANSITION_TYPE@@@Z
 *     ?HideVisibleAppWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAXW4PROCESS_HIDE_OPTION_HOW@2@@Z
 *     ?OnViewReadinessChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAXPEAUHWND__@@_N@Z
 *     ?SetPendingApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUHWND__@@W4APP_TRANSITION_TYPE@@@Z
 * Callees:
 *     ?_CleanupPendingPresentedWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAXXZ
 *     ?_FindWindow@CImmersiveWindowCollection@CImmersiveApp@@AEBAJPEAUHWND__@@PEA_K@Z
 *     ?_SetApplicationWindow@CImmersiveWindowCollection@CImmersiveApp@@AEAAJ_K@Z
 *     WPP_SF_Sdqd
 */

__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::SetApplicationWindow(
        CImmersiveApp::CImmersiveWindowCollection *this,
        HWND a2)
{
  __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // r9
  int v10; // [rsp+20h] [rbp-28h]
  unsigned int v11; // [rsp+30h] [rbp-18h]
  unsigned __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = 0LL;
  CImmersiveApp::CImmersiveWindowCollection::_FindWindow(this, a2, &v12);
  v5 = v12;
  v6 = 0;
  if ( v12 )
  {
    v7 = CImmersiveApp::CImmersiveWindowCollection::_SetApplicationWindow(this, v12);
    v6 = v7;
    if ( *((_QWORD *)this + 16) )
    {
      if ( v7 >= 0 )
      {
        CImmersiveApp::CImmersiveWindowCollection::_CleanupPendingPresentedWindow(this);
      }
    }
  }
  if ( (*(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 28LL) & 1) != 0
    && *(_BYTE *)(*(_QWORD *)&WPP_GLOBAL_Control + 25LL) >= 4u )
  {
    v8 = *((_QWORD *)this + 19);
    v11 = v6;
    v10 = *(_DWORD *)(v8 + 584);
    WPP_SF_Sdqd(*(_QWORD *)(*(_QWORD *)&WPP_GLOBAL_Control + 16LL), v5, v4, *(const wchar_t **)(v8 + 576), v10, a2, v11);
  }
  return v6;
}
