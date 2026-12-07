/*
 * XREFs of ?_StageCloneRelative@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@_NPEAVCVisual@@22PEA_N@Z
 * Callers:
 *     ?_SetupHighZOrderStaticWindows@CTransitionVisualController@@IEAAJXZ
 *     ?_StageClone@CTransitionVisualController@@IEAAJPEAVCTopLevelWindow@@PEAVCContainerVisual@@_N2PEA_N@Z
 * Callees:
 *     ?_MoveWindowOffscreen@CTransitionVisualController@@KAXPEAVCTopLevelWindow@@_N@Z
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?AddRef@CMILRefCountBase@@UEAAKXZ
 *     ?AllowSnapshotForSWR@CTransitionVisualController@@SA_NPEAUHWND__@@@Z
 *     ?CloneVisualTreeForLivePreview@CTopLevelWindow@@QEAAJ_NPEAPEAV1@@Z
 *     ?GetWindowData@CTopLevelWindow@@QEBAPEAVCWindowData@@XZ
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?InsertChildBefore@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?SetHitTestVisibility@CVisual@@QEAAJ_N@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 */

__int64 __fastcall CTransitionVisualController::_StageCloneRelative(
        CTransitionVisualController *this,
        struct tagPOINT *a2,
        struct CContainerVisual *a3,
        char a4,
        CMILRefCountBase ***a5,
        bool a6,
        bool a7,
        bool *a8)
{
  signed __int32 v8; // r14d
  DWORD v10; // ebx
  CTopLevelWindow *v14; // rcx
  int v15; // eax
  struct tagPOINT *v16; // r15
  struct CWindowData *WindowData; // rax
  LONG v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // r8
  int inserted; // eax
  unsigned int v22; // eax
  CTopLevelWindow *v23; // rcx
  struct CWindowData *v24; // rax
  char v25; // al
  __int64 v26; // rax
  unsigned int v27; // edx
  unsigned int v28; // eax
  __int64 v29; // rcx
  __int64 v30; // rax
  struct tagPOINT v32; // [rsp+30h] [rbp-30h] BYREF
  CVisual *v33; // [rsp+38h] [rbp-28h] BYREF
  __int128 v34; // [rsp+40h] [rbp-20h] BYREF
  __int64 v35; // [rsp+50h] [rbp-10h]

  v8 = 0;
  v33 = 0LL;
  v10 = 0;
  v32 = 0LL;
  if ( (*((_BYTE *)CTopLevelWindow::GetWindowData((CTopLevelWindow *)a2) + 736) & 4) != 0 )
  {
    return v10;
  }
  v15 = CTopLevelWindow::CloneVisualTreeForLivePreview(v14, 0, &v33);
  v16 = (struct tagPOINT *)v33;
  v10 = v15;
  if ( v15 < 0 )
  {
    v8 = v15;
    v22 = 136;
  }
  else
  {
    WindowData = CTopLevelWindow::GetWindowData((CTopLevelWindow *)a2);
    if ( WindowData )
    {
      v18 = *((_DWORD *)WindowData + 12);
      v32.y = *((_DWORD *)WindowData + 13);
      v32.x = v18;
    }
    else
    {
      v32 = a2[8];
    }
    CVisual::SetOffset(v16, &v32);
    if ( a4 )
    {
      CVisual::SetHitTestVisibility((CVisual *)v16, v19, v20);
    }
    if ( a6 )
    {
      inserted = CContainerVisual::InsertChildAfter(a3, (CMILRefCountBase ***)v16, a5);
      v10 = inserted;
      if ( inserted < 0 )
      {
        v8 = inserted;
        v22 = 158;
        goto LABEL_32;
      }
LABEL_13:
      if ( a7
        && (!CTopLevelWindow::GetWindowData((CTopLevelWindow *)a2)
         || (*((_DWORD *)CTopLevelWindow::GetWindowData(v23) + 186) & 0x20000000) == 0) )
      {
        CTransitionVisualController::_MoveWindowOffscreen((struct CTopLevelWindow *)a2, 1);
      }
      *(_QWORD *)&v34 = a2;
      *((_QWORD *)&v34 + 1) = v16;
      LOBYTE(v35) = a4;
      *(_WORD *)((char *)&v35 + 1) = 257;
      if ( a8 )
      {
        if ( *a8 )
        {
          v24 = CTopLevelWindow::GetWindowData((CTopLevelWindow *)a2);
          v25 = CTransitionVisualController::AllowSnapshotForSWR(*((HWND *)v24 + 5));
        }
        else
        {
          v25 = 0;
        }
        *a8 = v25;
        BYTE2(v35) = v25;
      }
      v26 = *((unsigned int *)this + 12);
      v27 = v26 + 1;
      if ( (int)v26 + 1 < (unsigned int)v26 )
      {
        v10 = -2147024362;
        v28 = 179;
        v8 = -2147024362;
LABEL_29:
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, v28, 0LL);
        v22 = 180;
        goto LABEL_32;
      }
      if ( v27 > *((_DWORD *)this + 11) )
      {
        v8 = DynArrayImpl<0>::AddMultipleAndSet((__int64)this + 24, 0x18u, 1, &v34);
        v10 = v8;
        if ( v8 < 0 )
        {
          v28 = 190;
          goto LABEL_29;
        }
      }
      else
      {
        v29 = 3 * v26;
        v30 = *((_QWORD *)this + 3);
        *(_OWORD *)(v30 + 8 * v29) = v34;
        *(_QWORD *)(v30 + 8 * v29 + 16) = v35;
        *((_DWORD *)this + 12) = v27;
      }
      v10 = v8;
      CMILRefCountBase::AddRef((CMILRefCountBase *)a2);
      return v10;
    }
    v10 = CContainerVisual::InsertChildBefore(a3, (CMILRefCountBase ***)v16, a5);
    v8 = v10;
    if ( (v10 & 0x80000000) == 0 )
    {
      v8 = 0;
      goto LABEL_13;
    }
    v22 = 162;
  }
LABEL_32:
  MilInstrumentationCheckHR_MaybeFailFast(
    20,
    &CTransitionVisualController::MILINSTRUMENTATIONHRESULTLIST,
    2LL,
    v8,
    v22,
    0LL);
  if ( v16 )
  {
    CTransitionVisualController::_MoveWindowOffscreen((struct CTopLevelWindow *)a2, 0);
    CContainerVisual::RemoveChild(a3, (struct CVisualProxy **)v16);
    CBaseObject::Release((CBaseObject *)v16);
  }
  return v10;
}
