/*
 * XREFs of ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?Create@CWindowIconic@@SAJPEAVCWindowData@@PEAPEAV1@_N@Z
 * Callees:
 *     ??0CWindowData@@QEAA@XZ
 *     ?AddChild@CContainerVisual@@QEAAJPEAVCVisual@@_N@Z
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?Create@CCanvasVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CContainerVisual@@SAJPEAPEAV1@@Z
 *     ?Create@CImage@@SAJPEAPEAV1@@Z
 *     ?Create@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?LoadCentralImage@CWindowIconic@@AEAAJXZ
 *     ?MakeIconicRepresentation@CTopLevelWindow@@QEAAXXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?OnAlphaUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnColorizationUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnIconUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnTitleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?OnWindowStyleUpdated@CWindowIconic@@QEAAJ_N@Z
 *     ?RegisterIconicRepresentation@CIconicBitmapRegistry@@QEAAJPEAVCWindowIconic@@PEAW4IconicRepresentationType@@@Z
 *     ?SetBitmap@CWindowIconic@@QEAAJPEAVCBitmapSource@@_N1@Z
 *     ?SetRepresentationType@CWindowIconic@@QEAAJW4IconicRepresentationType@@_N@Z
 *     ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateSizeOrMargins@CWindowIconic@@AEAAJ_N@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowIconic::Initialize(CWindowIconic *this, struct CWindowData *a2)
{
  CWindowData *v4; // rax
  struct CWindowData *v5; // rax
  signed __int32 CentralImage; // eax
  unsigned int v7; // ebx
  __int64 v8; // rax
  __int64 v9; // rcx
  CContainerVisual **v10; // r14
  CContainerVisual **v11; // rsi
  __int64 v12; // r9
  unsigned int v14; // [rsp+20h] [rbp-28h]
  CWindowData *v15; // [rsp+50h] [rbp+8h] BYREF

  *((_QWORD *)this + 9) = a2;
  *((_DWORD *)this + 4) = 5;
  v4 = (CWindowData *)DefaultHeap::AllocClear(0x3A8uLL);
  v15 = v4;
  if ( v4 )
  {
    v5 = CWindowData::CWindowData(v4);
  }
  else
  {
    v5 = 0LL;
  }
  *((_QWORD *)this + 10) = v5;
  if ( !v5 )
  {
    v7 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, 0x8007000E, 0x64u, 0LL);
    return v7;
  }
  CentralImage = CTopLevelWindow::Create(v5, (CBaseObject ***)this + 11);
  v7 = CentralImage;
  if ( CentralImage < 0 )
  {
    v14 = 105;
LABEL_22:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, CentralImage, v14, 0LL);
    return v7;
  }
  *(_QWORD *)(*((_QWORD *)this + 10) + 488LL) = this;
  CTopLevelWindow::MakeIconicRepresentation(*((CTopLevelWindow **)this + 11));
  *(_QWORD *)(*((_QWORD *)this + 10) + 40LL) = *(_QWORD *)(*((_QWORD *)this + 9) + 40LL);
  *(_QWORD *)(*((_QWORD *)this + 10) + 32LL) = *(_QWORD *)(*((_QWORD *)this + 9) + 32LL);
  *(_QWORD *)(*((_QWORD *)this + 10) + 928LL) = *((_QWORD *)a2 + 116);
  v8 = *((_QWORD *)this + 9);
  v9 = *((_QWORD *)this + 10);
  *(_OWORD *)(v9 + 336) = *(_OWORD *)(v8 + 336);
  *(_OWORD *)(v9 + 352) = *(_OWORD *)(v8 + 352);
  *(_OWORD *)(v9 + 368) = *(_OWORD *)(v8 + 368);
  *(_OWORD *)(v9 + 384) = *(_OWORD *)(v8 + 384);
  *(_QWORD *)(v9 + 400) = *(_QWORD *)(v8 + 400);
  *(_BYTE *)(*((_QWORD *)this + 10) + 737LL) |= 0x10u;
  v10 = (CContainerVisual **)((char *)this + 104);
  CentralImage = CCanvasVisual::Create((CBaseObject ***)this + 13);
  v7 = CentralImage;
  if ( CentralImage < 0 )
  {
    v14 = 133;
    goto LABEL_22;
  }
  CentralImage = CImage::Create((struct CImage **)this + 12);
  v7 = CentralImage;
  if ( CentralImage < 0 )
  {
    v14 = 134;
    goto LABEL_22;
  }
  CentralImage = CContainerVisual::AddChild(*v10, *((CMILRefCountBase ****)this + 12));
  v7 = CentralImage;
  if ( CentralImage < 0 )
  {
    v14 = 135;
    goto LABEL_22;
  }
  v11 = (CContainerVisual **)((char *)this + 112);
  CentralImage = CContainerVisual::Create((CBaseObject ***)this + 14);
  v7 = CentralImage;
  if ( CentralImage < 0 )
  {
    v14 = 136;
    goto LABEL_22;
  }
  CentralImage = CContainerVisual::AddChild(*v11, (CMILRefCountBase ***)*v10);
  v7 = CentralImage;
  if ( CentralImage < 0 )
  {
    v14 = 137;
    goto LABEL_22;
  }
  *(_QWORD *)(*((_QWORD *)this + 10) + 144LL) = *((_QWORD *)*v11 + 2);
  LODWORD(v15) = 0;
  CIconicBitmapRegistry::RegisterIconicRepresentation(
    *((CIconicBitmapRegistry **)CDesktopManager::s_pDesktopManagerInstance + 28),
    this,
    (enum IconicRepresentationType *)&v15,
    v12);
  CentralImage = CWindowIconic::SetRepresentationType((__int64)this, (int)v15, 0);
  v7 = CentralImage;
  if ( CentralImage < 0 )
  {
    v14 = 145;
    goto LABEL_22;
  }
  CentralImage = CWindowIconic::OnColorizationUpdated(this, 0);
  v7 = CentralImage;
  if ( CentralImage < 0 )
  {
    v14 = 146;
    goto LABEL_22;
  }
  CentralImage = CWindowIconic::OnAlphaUpdated(this, 0);
  v7 = CentralImage;
  if ( CentralImage < 0 )
  {
    v14 = 147;
    goto LABEL_22;
  }
  CentralImage = CWindowIconic::OnTitleUpdated(this, 0);
  v7 = CentralImage;
  if ( CentralImage < 0 )
  {
    v14 = 148;
    goto LABEL_22;
  }
  CentralImage = CWindowIconic::OnIconUpdated(this, 0);
  v7 = CentralImage;
  if ( CentralImage < 0 )
  {
    v14 = 149;
    goto LABEL_22;
  }
  if ( !*((_BYTE *)this + 20) )
  {
    CentralImage = CWindowIconic::SetBitmap(
                     this,
                     *(struct CBitmapSource **)(*((_QWORD *)this + 9) + 432LL),
                     (*(_BYTE *)(*((_QWORD *)this + 9) + 738LL) & 4) != 0,
                     0);
    v7 = CentralImage;
    if ( CentralImage < 0 )
    {
      v14 = 152;
      goto LABEL_22;
    }
  }
  CentralImage = CWindowIconic::LoadCentralImage(this);
  v7 = CentralImage;
  if ( CentralImage < 0 )
  {
    v14 = 154;
    goto LABEL_22;
  }
  CentralImage = CWindowIconic::OnWindowStyleUpdated(this, 0);
  v7 = CentralImage;
  if ( CentralImage < 0 )
  {
    v14 = 155;
    goto LABEL_22;
  }
  CentralImage = CWindowIconic::UpdateSizeOrMargins(this, 0);
  v7 = CentralImage;
  if ( CentralImage < 0 )
  {
    v14 = 156;
    goto LABEL_22;
  }
  if ( *((_BYTE *)this + 20) )
  {
    CTopLevelWindow::ShowWindow(*((CTopLevelWindow **)this + 11), 1);
  }
  return v7;
}
