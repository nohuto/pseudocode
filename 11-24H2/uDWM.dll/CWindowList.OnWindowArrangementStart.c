/*
 * XREFs of ?OnWindowArrangementStart@CWindowList@@AEAAJPEBUMILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION@@@Z
 * Callers:
 *     ?ProcessAsyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEBXI_N@Z
 * Callees:
 *     ??1?$CGuard@VCDwmCS@@@@QEAA@XZ
 *     ?AssertW@@YAXPEBG000K@Z
 *     ?EnsureAcrylicSheet@CWindowList@@AEAAJXZ
 *     ?EnsureWindowArrangementTransition@CWindowList@@AEAAJXZ
 *     ?FindWindowDataByHwnd@CWindowList@@QEAAPEAVCWindowData@@PEAUHWND__@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnWindowArrangementStart@CWindowArrangementTransition@@QEAAJPEAVCWindowData@@AEBUtagRECT@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::OnWindowArrangementStart(
        CWindowArrangementTransition **this,
        const struct MILCMD_DWM_WINDOWARRANGEMENTNOTIFICATION *a2)
{
  int v4; // ebx
  struct CWindowData *WindowDataByHwnd; // rax
  signed __int32 v6; // eax
  const struct std::nothrow_t *v7; // rdx
  signed __int32 v8; // eax
  signed __int32 v9; // eax
  _RTL_CRITICAL_SECTION *v11; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  v11 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  if ( this[90]
    || (WindowDataByHwnd = CWindowList::FindWindowDataByHwnd((CWindowList *)this, *((HWND *)a2 + 1)),
        (this[90] = WindowDataByHwnd) != 0LL) )
  {
    v6 = CWindowList::EnsureAcrylicSheet((CWindowList *)this);
    v4 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x2061u, 0LL);
    }
    else
    {
      v8 = CWindowList::EnsureWindowArrangementTransition((CWindowList *)this, v7);
      v4 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x2062u, 0LL);
      }
      else
      {
        v9 = CWindowArrangementTransition::OnWindowArrangementStart(this[70], this[90], (const struct tagRECT *)a2 + 1);
        v4 = v9;
        if ( v9 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0x2063u, 0LL);
        }
        else
        {
          *((_BYTE *)this[90] + 741) |= 0x40u;
        }
      }
    }
  }
  if ( this[90] && !this[71] )
  {
    if ( v4 >= 0 )
    {
      AssertW(
        0LL,
        L"(((HRESULT)(hr)) < 0)",
        L"CWindowList::OnWindowArrangementStart",
        L"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        0x206Au);
    }
    this[90] = 0LL;
  }
  CGuard<CDwmCS>::~CGuard<CDwmCS>(&v11);
  return (unsigned int)v4;
}
