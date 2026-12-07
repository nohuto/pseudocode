/*
 * XREFs of ?InvalidateIconicBitmaps@CWindowList@@AEAAJKPEBUMILCMD_DWM_REDIRECTION_INVALIDATEICONICBITMAPS@@@Z
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ?GetSyncedWindowDataByHwnd@CWindowList@@QEAAXPEAUHWND__@@PEAPEAVCWindowData@@@Z
 *     ?InvalidateBitmaps@CIconicBitmapRegistry@@QEAAJPEAVCWindowData@@K@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     McTemplateU0p_EtwEventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::InvalidateIconicBitmaps(
        CWindowList *this,
        int a2,
        const struct MILCMD_DWM_REDIRECTION_INVALIDATEICONICBITMAPS *a3)
{
  __int64 v6; // rcx
  HWND v7; // rdi
  unsigned int v8; // ebx
  __int64 v9; // rcx
  HWND *v10; // rsi
  CWindowData *v12; // [rsp+50h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+58h] [rbp+20h]

  v13 = &CDesktopManager::s_csDwmInstance;
  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v7 = *(HWND *)((char *)a3 + 4);
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0p_EtwEventWriteTransfer(v6, &UdwmProcessInvalidateIconicBitmaps_Start, *(_QWORD *)((char *)a3 + 4));
  }
  v8 = 0;
  v12 = 0LL;
  CWindowList::GetSyncedWindowDataByHwnd(this, v7, &v12);
  v10 = (HWND *)v12;
  if ( v12 && !CWindowData::IsImmersiveWindow(v12) )
  {
    v8 = CIconicBitmapRegistry::InvalidateBitmaps(
           *((CIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance + 28),
           v10,
           a2);
  }
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    McTemplateU0p_EtwEventWriteTransfer(v9, &UdwmProcessInvalidateIconicBitmaps_Stop, (__int64)v7);
  }
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v8;
}
