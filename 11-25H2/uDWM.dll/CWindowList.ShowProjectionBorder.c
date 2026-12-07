/*
 * XREFs of ?ShowProjectionBorder@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callers:
 *     ?_SetProjectionBorderForWindow@CCaptureManager@@AEAAJPEAUHWND__@@_N@Z
 *     ?ImmediateDestroyWindow@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?OnHostWindowDying@CWindowList@@AEAAXPEAVCWindowData@@@Z
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?Create@CProjectionBorderVisualShim@@SAJPEAPEAV1@@Z
 *     ?GetRootVisualForDesktop@CWindowList@@QEAAPEAVCRenderDataVisual@@_K@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?ReevaluateAutoParenting@CWindowList@@AEAAJPEAVCWindowData@@_N@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveSelfFromParent@CVisual@@QEAAJXZ
 *     ?Show@CProjectionBorderVisualShim@@QEAAX_N@Z
 *     ?UpdateRectFromWindow@CProjectionBorderVisualShim@@QEAAXPEAVCWindowData@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::ShowProjectionBorder(CWindowList *this, struct CWindowData *a2, char a3)
{
  unsigned __int32 v6; // edi
  CMILRefCountBase ****v7; // r14
  CContainerVisual **v8; // rcx
  signed __int32 v10; // eax
  signed __int32 v11; // eax
  CContainerVisual *RootVisualForDesktop; // rax
  signed __int32 inserted; // eax
  signed __int32 v14; // eax

  EnterCriticalSection(&CDesktopManager::s_csDwmInstance);
  v6 = 0;
  v7 = (CMILRefCountBase ****)((char *)a2 + 464);
  v8 = (CContainerVisual **)*((_QWORD *)a2 + 58);
  if ( a3 )
  {
    if ( v8
      || (v10 = CProjectionBorderVisualShim::Create((struct CProjectionBorderVisualShim **)a2 + 58), v6 = v10, v10 >= 0) )
    {
      if ( (*((_BYTE *)a2 + 742) & 0x10) != 0 )
      {
        v11 = CWindowList::ReevaluateAutoParenting(this, a2, 0);
        v6 = v11;
        if ( v11 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x21A2u, 0LL);
          goto LABEL_3;
        }
      }
      else
      {
        RootVisualForDesktop = CWindowList::GetRootVisualForDesktop(this, *((_QWORD *)a2 + 17));
        inserted = CContainerVisual::InsertChildAfter(RootVisualForDesktop, *v7, *((CMILRefCountBase ****)a2 + 55));
        v6 = inserted;
        if ( inserted < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x21A6u, 0LL);
          goto LABEL_3;
        }
      }
      CProjectionBorderVisualShim::Show((CCaptureBorderVisual **)*v7, (*((_BYTE *)a2 + 740) & 1) == 0);
      CProjectionBorderVisualShim::UpdateRectFromWindow((CProjectionBorderVisualShim *)*v7, a2);
      goto LABEL_3;
    }
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v10, 0x219Au, 0LL);
  }
  else if ( v8 )
  {
    CVisual::RemoveSelfFromParent(v8);
    if ( *v7 )
    {
      CBaseObject::Release((CBaseObject *)*v7);
      *v7 = 0LL;
    }
    v14 = CWindowList::ReevaluateAutoParenting(this, a2, 0);
    v6 = v14;
    if ( v14 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0x21B2u, 0LL);
    }
  }
LABEL_3:
  LeaveCriticalSection(&CDesktopManager::s_csDwmInstance);
  return v6;
}
