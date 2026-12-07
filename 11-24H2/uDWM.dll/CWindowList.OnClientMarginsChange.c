/*
 * XREFs of ?OnClientMarginsChange@CWindowList@@AEAAXPEAVCWindowData@@@Z
 * Callers:
 *     ?ClientMarginsChange@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?UpdateWindowScale@CWindowList@@QEAAJPEAVCWindowData@@H@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?OnClientMarginsUpdated@CTopLevelWindow@@QEAAXXZ
 *     ?OnDestinationClientRectChanged@CThumbnailVisual@@QEAAXXZ
 *     ?OnSourceWindowClientMarginsChanged@CThumbnailVisual@@QEAAXXZ
 *     ?OnWindowSizeUpdated@CWindowIconic@@QEAAJXZ
 *     ?OnWindowTransformUpdated@CCaptureManager@@UEAAJPEAVCWindowData@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _o_ceilf_0
 */

void __fastcall CWindowList::OnClientMarginsChange(CWindowList *this, struct CWindowData *a2)
{
  float v3; // xmm6_4
  int v4; // ebp
  int v5; // r14d
  int v6; // esi
  int v7; // eax
  CTopLevelWindow *v8; // rcx
  CWindowIconic *v9; // rcx
  __int64 i; // rbx
  __int64 j; // rbx
  CCaptureManager *v12; // rcx
  __int64 (__fastcall *v13)(CCaptureManager *, struct CWindowData *); // rax
  int v14; // eax
  CThumbnailVisual *v15; // rcx
  CThumbnailVisual *v16; // rcx
  int v17[4]; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v3 = *((float *)a2 + 83);
  v17[0] = (int)o_ceilf_0((float)*((int *)a2 + 67) * v3);
  v4 = (int)o_ceilf_0((float)*((int *)a2 + 68) * v3);
  v17[1] = v4;
  v5 = (int)o_ceilf_0((float)*((int *)a2 + 69) * v3);
  v17[2] = v5;
  v6 = (int)o_ceilf_0((float)*((int *)a2 + 70) * v3);
  v17[3] = v6;
  v7 = (int)o_ceilf_0((float)*((int *)a2 + 75) * v3);
  if ( *((_QWORD *)a2 + 8) != __PAIR64__(v4, v17[0])
    || *((_DWORD *)a2 + 18) != v5
    || *((_DWORD *)a2 + 19) != v6
    || *((_DWORD *)a2 + 28) != v7 )
  {
    v8 = (CTopLevelWindow *)*((_QWORD *)a2 + 55);
    *((_DWORD *)a2 + 28) = v7;
    *((_OWORD *)a2 + 4) = *(_OWORD *)v17;
    if ( v8 )
    {
      CTopLevelWindow::OnClientMarginsUpdated(v8);
    }
    v9 = (CWindowIconic *)*((_QWORD *)a2 + 61);
    if ( v9 )
    {
      CWindowIconic::OnWindowSizeUpdated(v9);
    }
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)a2 + 148); i = (unsigned int)(i + 1) )
    {
      v15 = *(CThumbnailVisual **)(*(_QWORD *)(*((_QWORD *)a2 + 71) + 8 * i) + 88LL);
      if ( v15 )
      {
        CThumbnailVisual::OnSourceWindowClientMarginsChanged(v15);
      }
    }
    for ( j = 0LL; (unsigned int)j < *((_DWORD *)a2 + 140); j = (unsigned int)(j + 1) )
    {
      v16 = *(CThumbnailVisual **)(*(_QWORD *)(*((_QWORD *)a2 + 67) + 8 * j) + 88LL);
      if ( v16 )
      {
        CThumbnailVisual::OnDestinationClientRectChanged(v16);
      }
    }
    v12 = (CCaptureManager *)*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 59);
    v13 = *(__int64 (__fastcall **)(CCaptureManager *, struct CWindowData *))(*(_QWORD *)v12 + 104LL);
    if ( v13 == CCaptureManager::OnWindowTransformUpdated )
    {
      v14 = CCaptureManager::OnWindowTransformUpdated(v12, a2);
    }
    else
    {
      v14 = v13(v12, a2);
    }
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4626LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        (const char *)(unsigned int)v14);
    }
  }
}
