/*
 * XREFs of ?ShowWindow@CTopLevelWindow@@QEAAJ_N@Z
 * Callers:
 *     ?Initialize@CWindowIconic@@IEAAJPEAVCWindowData@@@Z
 *     ?LivePreviewAnimation_Flipped@CTopLevelWindow@@AEAAJXZ
 *     ?OnWindowStyleUpdated@CTopLevelWindow3D@@QEAAJXZ
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?SetHolographic@CTopLevelWindow@@QEAAJ_N@Z
 *     ?ShowWindow@CTopLevelWindow3D@@QEAAJ_N0@Z
 *     ?StartDelayHideAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?StopAnimation@CTopLevelWindow3D@@QEAAJXZ
 *     ?ValidateVisual@CTopLevelWindow3D@@UEAAJXZ
 * Callees:
 *     ?ConnectToParent@CVisual@@QEAAJ_N@Z
 *     ?Hide@CVisual@@QEAAXXZ
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?ShouldHitTest@CTopLevelWindow@@AEBA_NXZ
 *     ?Show@CProjectionBorderVisualShim@@QEAAX_N@Z
 *     ?Unhide@CVisual@@QEAAXXZ
 */

__int64 __fastcall CTopLevelWindow::ShowWindow(CTopLevelWindow *this, char a2)
{
  char *v2; // rsi
  bool ShouldHitTest; // al
  CVisual *v6; // r8
  CVisual *v7; // rcx
  char v8; // dl
  unsigned int v9; // r14d
  CCaptureBorderVisual **v10; // rcx
  __int64 result; // rax
  char v12; // dl
  struct CVisual *v13; // rdx
  CContainerVisual *v14; // rcx

  v2 = (char *)this + 712;
  if ( *((char *)this + 200) < 0 )
  {
    a2 = 1;
  }
  else if ( (*(_BYTE *)(*(_QWORD *)v2 + 740LL) & 1) != 0 || (*((_BYTE *)this + 201) & 2) != 0 )
  {
    a2 = 0;
  }
  if ( a2 )
  {
    v7 = (CVisual *)*((_QWORD *)this + 28);
    v8 = 1;
LABEL_8:
    v9 = CVisual::ConnectToParent(v7, v8);
    if ( (*((_BYTE *)this + 200) & 1) != 0 )
    {
      CVisual::Unhide(this);
      *((_BYTE *)this + 200) &= ~1u;
    }
    goto LABEL_10;
  }
  ShouldHitTest = CTopLevelWindow::ShouldHitTest(this);
  v7 = v6;
  if ( !ShouldHitTest )
  {
    v8 = 0;
    goto LABEL_8;
  }
  v9 = CVisual::ConnectToParent(v6, 1);
  if ( (*((_BYTE *)this + 200) & 1) == 0 )
  {
    CVisual::Hide(this);
    *((_BYTE *)this + 200) |= 1u;
  }
LABEL_10:
  v10 = *(CCaptureBorderVisual ***)(*(_QWORD *)v2 + 464LL);
  if ( v10 )
  {
    v12 = a2 && (*((_BYTE *)this + 201) & 1) == 0;
    CProjectionBorderVisualShim::Show(v10, v12);
    v13 = *(struct CVisual **)(*(_QWORD *)v2 + 464LL);
    v14 = (CContainerVisual *)*((_QWORD *)v13 + 3);
    if ( v14 )
    {
      CContainerVisual::InsertChildAfter(v14, v13, this);
    }
  }
  result = v9;
  *((_BYTE *)this + 816) = 1;
  return result;
}
