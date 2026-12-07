/*
 * XREFs of ?UpdateThumbnailsForNewWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?NotifyOfDirtyDCompThumbnail@CTopLevelWindow@@QEAAXXZ
 *     ?OnSourceWindowVisualCreated@CThumbnailVisual@@QEAAXXZ
 *     ?OnThumbnailAdded@CTopLevelWindow@@QEAAJPEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CWindowList::UpdateThumbnailsForNewWindow(CWindowList *this, struct CWindowData *a2)
{
  unsigned __int32 v2; // edi
  __int64 i; // rsi
  __int64 j; // rsi
  __int64 v7; // r14
  signed __int32 v8; // eax
  CTopLevelWindow *v9; // rcx
  CThumbnailVisual *v10; // rcx
  signed __int32 v11; // eax

  v2 = 0;
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)a2 + 140); i = (unsigned int)(i + 1) )
  {
    v7 = *(_QWORD *)(*((_QWORD *)a2 + 67) + 8 * i);
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    v2 = v8;
    if ( v8 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0x1BE9u, 0LL);
      return v2;
    }
    v9 = (CTopLevelWindow *)*((_QWORD *)a2 + 55);
    if ( *(_BYTE *)(v7 + 34) )
    {
      CTopLevelWindow::NotifyOfDirtyDCompThumbnail(v9);
    }
    else
    {
      v11 = CTopLevelWindow::OnThumbnailAdded((CContainerVisual **)v9, *(CMILRefCountBase ****)(v7 + 88));
      v2 = v11;
      if ( v11 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0x1BF4u, 0LL);
        return v2;
      }
    }
  }
  for ( j = 0LL; (unsigned int)j < *((_DWORD *)a2 + 148); j = (unsigned int)(j + 1) )
  {
    v10 = *(CThumbnailVisual **)(*(_QWORD *)(*((_QWORD *)a2 + 71) + 8 * j) + 88LL);
    if ( v10 )
    {
      CThumbnailVisual::OnSourceWindowVisualCreated(v10);
    }
  }
  return v2;
}
