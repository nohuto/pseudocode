/*
 * XREFs of ?TransitionBitmap@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_TRANSITIONBITMAP@@PEBU_REMOTE_PORT_VIEW@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?GetCurrent@TransitionManager@Transitions@Udwm@winrt@@SAPEAV1234@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterTransitionBitmap@CTransitionVisualController@@QEAAJPEAUHWND__@@W4DWMTRANSITION_TARGET@@PEBUtagRECT@@22PEAX_K@Z
 *     ?RegisterTransitionBitmap@TransitionManager@Transitions@Udwm@winrt@@QEAAJPEAUHWND__@@AEBUtagRECT@@PEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::TransitionBitmap(
        CWindowList *this,
        const struct MILCMD_DWM_REDIRECTION_TRANSITIONBITMAP *a2,
        const struct _REMOTE_PORT_VIEW *a3)
{
  unsigned int v5; // ebx
  const struct std::nothrow_t *v6; // rdx
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  PVOID ViewBase; // r11
  int v11; // r8d
  signed __int32 v12; // eax
  winrt::Udwm::Transitions::TransitionManager *Current; // rax
  signed __int32 v14; // eax
  _RTL_CRITICAL_SECTION *v16; // [rsp+50h] [rbp+8h] BYREF

  v16 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v5 = -2147467259;
  v6 = *(const struct std::nothrow_t **)((char *)a2 + 4);
  if ( v6 )
  {
    v7 = 0;
    if ( *((_DWORD *)a2 + 14) - *((_DWORD *)a2 + 12) >= 0 )
    {
      v7 = *((_DWORD *)a2 + 14) - *((_DWORD *)a2 + 12);
    }
    if ( v7 > 0 )
    {
      v8 = (unsigned int)(*((_DWORD *)a2 + 15) - *((_DWORD *)a2 + 13));
      v9 = 0;
      if ( (int)v8 >= 0 )
      {
        v9 = *((_DWORD *)a2 + 15) - *((_DWORD *)a2 + 13);
      }
      if ( v9 > 0 )
      {
        if ( a3->ViewSize )
        {
          ViewBase = a3->ViewBase;
          if ( ViewBase )
          {
            v11 = *((_DWORD *)a2 + 3);
            if ( (unsigned int)(v11 - 95) <= 7 )
            {
              Current = winrt::Udwm::Transitions::TransitionManager::GetCurrent(v8, v6);
              v14 = winrt::Udwm::Transitions::TransitionManager::RegisterTransitionBitmap(
                      Current,
                      *(HWND *)((char *)a2 + 4),
                      (const struct tagRECT *)a2 + 3,
                      a3->ViewBase,
                      a3->ViewSize);
              v5 = v14;
              if ( v14 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x16BBu, 0LL);
              }
            }
            else
            {
              v12 = CTransitionVisualController::RegisterTransitionBitmap(
                      *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 24),
                      (__int64)v6,
                      v11,
                      (_DWORD *)a2 + 12,
                      (_OWORD *)a2 + 1,
                      (__int128 *)a2 + 2,
                      ViewBase,
                      a3->ViewSize);
              v5 = v12;
              if ( v12 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v12, 0x16C7u, 0LL);
              }
            }
          }
        }
      }
    }
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v16);
  return v5;
}
