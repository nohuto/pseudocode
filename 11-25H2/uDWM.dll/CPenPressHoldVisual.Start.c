/*
 * XREFs of ?Start@CPenPressHoldVisual@@QEAAJPEBUtagPOINT@@@Z
 * Callers:
 *     ?OnGesture@CContactManager@@QEAAJPEBUMILCMD_DWM_REDIRECTION_RENDERGESTURE@@@Z
 * Callees:
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?CreateBitmapsFromAtlasImageStrip@CTopLevelWindow@@SAJQEAXHIPEAU_MARGINS@@AEAV?$DynArray@PEAVCBitmapSource@@$0A@@@@Z
 *     ?GetTheme@CDesktopManager@@SAPEAXW4ThemeClassName@1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RegisterGlobalTimer@CTouchVisual@@IEAAJXZ
 *     ?SetBitmapSource@CImage@@QEAAXPEAVCBitmapSource@@@Z
 *     ?SetInsetFromParentLeft@CVisual@@QEAAXH@Z
 *     ?SetInsetFromParentTop@CVisual@@QEAAXH@Z
 *     ?SetOpacity@CVisual@@UEAAXN@Z
 *     ?SetSize@CVisual@@UEAAXPEBUtagSIZE@@@Z
 *     ?Stop@CPenPressHoldVisual@@UEAAXXZ
 *     McTemplateU0q_EtwEventWriteTransfer
 */

__int64 __fastcall CPenPressHoldVisual::Start(CPenPressHoldVisual *this, const struct tagPOINT *a2)
{
  struct CBitmapSource ***v4; // r14
  void *Theme; // rax
  signed __int32 BitmapsFromAtlasImageStrip; // ebx
  struct tagSIZE *v7; // rdx
  __int64 v8; // rax
  unsigned int v9; // ecx
  int v10; // eax
  int v11; // edi
  int v12; // ebx
  CBaseObject *v13; // rax
  _QWORD *v14; // rax
  unsigned int v15; // eax

  *((struct tagPOINT *)this + 32) = *a2;
  if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 2) != 0 )
  {
    McTemplateU0q_EtwEventWriteTransfer((__int64)this, &UdwmPenPressHoldVisual_Start, 0LL);
  }
  v4 = (struct CBitmapSource ***)((char *)this + 288);
  Theme = (void *)CDesktopManager::GetTheme(2);
  BitmapsFromAtlasImageStrip = CTopLevelWindow::CreateBitmapsFromAtlasImageStrip(
                                 Theme,
                                 2,
                                 0xCu,
                                 0LL,
                                 (__int64)this + 288);
  if ( BitmapsFromAtlasImageStrip < 0 )
  {
    v15 = 56;
    goto LABEL_16;
  }
  v7 = (struct tagSIZE *)((char *)this + 280);
  v8 = *((_QWORD *)**v4 + 3);
  *((_QWORD *)this + 35) = v8;
  v9 = v8;
  if ( (int)v8 < 1 )
  {
    v7->cx = 1;
    v9 = 1;
  }
  v10 = *((_DWORD *)this + 71);
  if ( v10 < 1 )
  {
    *((_DWORD *)this + 71) = 1;
    v10 = 1;
  }
  v11 = a2->x - (v9 >> 1);
  v12 = a2->y - ((unsigned int)v10 >> 1);
  CVisual::SetSize(*((CVisual **)this + 34), v7);
  CVisual::SetInsetFromParentLeft(*((CVisual **)this + 34), v11);
  CVisual::SetInsetFromParentTop(*((CVisual **)this + 34), v12);
  CImage::SetBitmapSource(*((CImage **)this + 34), **v4);
  CVisual::SetOpacity(this, 1.0);
  v13 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  if ( v13 )
  {
    v14 = CTimeline<float>::CTimeline<float>(v13, 0.300000011920929, 0.0, 1.0, 0);
  }
  else
  {
    v14 = 0LL;
  }
  *((_QWORD *)this + 33) = v14;
  if ( !v14 )
  {
    BitmapsFromAtlasImageStrip = -2147024882;
    v15 = 83;
LABEL_16:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, BitmapsFromAtlasImageStrip, v15, 0LL);
    CPenPressHoldVisual::Stop((CTimelineBase **)this);
    return (unsigned int)BitmapsFromAtlasImageStrip;
  }
  BitmapsFromAtlasImageStrip = CTouchVisual::RegisterGlobalTimer(this);
  if ( BitmapsFromAtlasImageStrip < 0 )
  {
    v15 = 85;
    goto LABEL_16;
  }
  return (unsigned int)BitmapsFromAtlasImageStrip;
}
