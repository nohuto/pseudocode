/*
 * XREFs of ?OnIconUpdated@CWindowIconic@@QEAAJ_N@Z
 * Callers:
 *     ?IconChange@CWindowList@@AEAAJPEBUMILCMD_DWM_REDIRECTION_NOTIFYICONCHANGE@@@Z
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?LoadCentralImage@CWindowIconic@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnIconUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?RenderRecursive@CContainerVisual@@UEAAJXZ
 *     ?UpdateClientArea@CWindowIconic@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowIconic::OnIconUpdated(CWindowIconic *this, char a2)
{
  unsigned __int32 v2; // ebx
  signed __int32 CentralImage; // eax
  signed __int32 updated; // eax
  signed __int32 v7; // eax
  signed __int32 v8; // eax

  v2 = 0;
  *(_QWORD *)(*((_QWORD *)this + 10) + 152LL) = *(_QWORD *)(*((_QWORD *)this + 9) + 152LL);
  *(_QWORD *)(*((_QWORD *)this + 10) + 160LL) = *(_QWORD *)(*((_QWORD *)this + 9) + 160LL);
  if ( !a2 || *((_DWORD *)this + 4) )
  {
    goto LABEL_9;
  }
  CentralImage = CWindowIconic::LoadCentralImage(this);
  v2 = CentralImage;
  if ( CentralImage < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, CentralImage, 0x240u, 0LL);
    return v2;
  }
  updated = CWindowIconic::UpdateClientArea(this);
  v2 = updated;
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x243u, 0LL);
    return v2;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 48LL))(*((_QWORD *)this + 13));
  v2 = v7;
  if ( v7 >= 0 )
  {
LABEL_9:
    CTopLevelWindow::OnIconUpdated(*((CTopLevelWindow **)this + 11));
    if ( a2 )
    {
      v8 = CContainerVisual::RenderRecursive(*((CContainerVisual **)this + 11));
      v2 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x24Bu, 0LL);
      }
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0x244u, 0LL);
  }
  return v2;
}
