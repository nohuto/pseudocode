/*
 * XREFs of ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z
 * Callers:
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z
 *     ?_ExitMenuMode@CMenuBand@@AEAAXH@Z
 *     ?_OnActivate@CMenuBand@@AEAAXPEAUtagMSG@@@Z
 *     ?Popup@CTrackShellMenu@@UEAAJPEAUHWND__@@PEAU_POINTL@@PEAU_RECTL@@H@Z
 *     ?ShowDW@CMenuBand@@UEAAJH@Z
 * Callees:
 *     ?_GetTopPtr@CMBMsgFilter@@QEAAPEAVCMenuBand@@XZ
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ
 *     ?Pop@CMBMsgFilter@@QEAAHPEAX@Z
 *     ?Release@CQuickLinks@@UEAAKXZ
 */

void __fastcall CMBMsgFilter::SetContext(CMBMsgFilter *this, void *a2, int a3)
{
  void *v5; // rax
  struct CMenuBand *TopPtr; // rax
  CQuickLinks *v7; // rdi
  __int64 v8; // rcx
  CMBMsgFilter *MessageFilter; // rbx

  if ( (*((_BYTE *)this + 520) & 0x20) == 0 )
  {
    v5 = (void *)*((_QWORD *)this + 69);
    if ( a3 )
    {
      *((_QWORD *)this + 69) = a2;
      if ( a2 == v5 )
      {
        return;
      }
    }
    else if ( a2 != v5 )
    {
      return;
    }
    TopPtr = CMBMsgFilter::_GetTopPtr(this);
    v7 = TopPtr;
    if ( TopPtr )
    {
      v8 = *((_QWORD *)TopPtr + 34);
      if ( v8 )
      {
        PostMessageW(*(HWND *)(v8 + 32), g_nMBFullCancel, 0LL, 0LL);
        if ( *((_DWORD *)this + 4) )
        {
          MessageFilter = GetMessageFilter();
          while ( (unsigned int)CMBMsgFilter::Pop(MessageFilter, a2) )
          {
            ;
          }
        }
      }
      CQuickLinks::Release(v7);
    }
  }
}
