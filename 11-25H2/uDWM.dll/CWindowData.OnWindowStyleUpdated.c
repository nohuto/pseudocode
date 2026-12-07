/*
 * XREFs of ?OnWindowStyleUpdated@CWindowData@@QEAAJXZ
 * Callers:
 *     ?ActivationChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?Initialize@CWindowSnapshot@@IEAAJPEAVCTopLevelWindow@@@Z
 *     ?SetThemeAttributesAttribute@CWindowList@@AEAAJPEAUHWND__@@K@Z
 *     ?StyleChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnWindowStyleChanged@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     ?OnWindowStyleUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?OnWindowStyleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowData::OnWindowStyleUpdated(CWindowData *this)
{
  CTopLevelWindow *v2; // rcx
  CWindowIconic *v3; // rcx
  CCaptureManager *v4; // rcx
  __int64 (__fastcall *v5)(CCaptureManager *, struct CWindowData *); // rax
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // eax
  DWORD v10; // r9d
  unsigned int v11; // [rsp+20h] [rbp-18h]

  v2 = (CTopLevelWindow *)*((_QWORD *)this + 55);
  if ( v2 )
  {
    v9 = CTopLevelWindow::OnWindowStyleUpdated(v2);
    v7 = v9;
    if ( v9 < 0 )
    {
      v11 = 788;
LABEL_9:
      v10 = v9;
LABEL_14:
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, v11, 0LL);
      return v7;
    }
  }
  v3 = (CWindowIconic *)*((_QWORD *)this + 61);
  if ( v3 )
  {
    v9 = CWindowIconic::OnWindowStyleUpdated(v3, 1);
    v7 = v9;
    if ( v9 < 0 )
    {
      v11 = 793;
      goto LABEL_9;
    }
  }
  v4 = (CCaptureManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
  v5 = *(__int64 (__fastcall **)(CCaptureManager *, struct CWindowData *))(*(_QWORD *)v4 + 224LL);
  if ( v5 == CCaptureManager::OnWindowStyleChanged )
  {
    v6 = CCaptureManager::OnWindowStyleChanged(v4, this);
  }
  else
  {
    v6 = v5(v4, this);
  }
  v7 = v6;
  if ( v6 < 0 )
  {
    v10 = v6;
    v11 = 796;
    goto LABEL_14;
  }
  return v7;
}
