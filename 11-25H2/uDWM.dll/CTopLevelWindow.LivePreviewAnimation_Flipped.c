/*
 * XREFs of ?LivePreviewAnimation_Flipped@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?UpdateLivePreviewAnimation@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?StopLivePreviewAnimation@CTopLevelWindow@@QEAAXXZ
 */

__int64 __fastcall CTopLevelWindow::LivePreviewAnimation_Flipped(CTopLevelWindow *this)
{
  int v1; // eax
  unsigned __int32 v2; // ebx
  __int64 v4; // rax
  signed __int32 v6; // eax
  signed __int32 v7; // eax

  v1 = *((_DWORD *)this + 52);
  v2 = 0;
  if ( v1 == 1 )
  {
    v6 = CTopLevelWindow::ShowWindow(this, 0);
    v2 = v6;
    if ( v6 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x11C1u, 0LL);
      return v2;
    }
    goto LABEL_7;
  }
  if ( v1 == 2 )
  {
    v4 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 57);
    if ( v4 )
    {
      if ( *(_BYTE *)(*(_QWORD *)(v4 + 392) + 72LL) )
      {
        v7 = CTopLevelWindow::ShowWindow(this, 1);
        v2 = v7;
        if ( v7 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x11C9u, 0LL);
          return v2;
        }
LABEL_7:
        CTopLevelWindow::StopLivePreviewAnimation(this);
      }
    }
  }
  return v2;
}
