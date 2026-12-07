/*
 * XREFs of ?ReportMoveSizeCompletionToShell@@YAXPEBUMOVESIZEDATA@@@Z
 * Callers:
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 * Callees:
 *     ?ArrangementCompleted@NotifyShell@@YAXPEBUtagWND@@_JW4ARRANGEMENT_COMPLETED_RESULT@@@Z
 *     ?DragSizeInfo@NotifyShell@@YAXPEBUtagWND@@W4DRAG_SIZE_STAGE@@W4tagINPUT_MESSAGE_DEVICE_TYPE@@@Z
 *     ?IsArranged@@YA_NPEBUtagWND@@@Z
 *     ?IsShellParticipatesInSizing@@YA_NPEBUtagWND@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?WindowSizingCompleted@NotifyShell@@YAXPEAUtagWND@@KW4ARRANGED_WINDOW_SIZE_RESULT@@@Z
 */

void __fastcall ReportMoveSizeCompletionToShell(const struct MOVESIZEDATA *a1, __int64 a2)
{
  int v2; // eax
  char v4; // bp
  unsigned __int8 v5; // si
  __int64 v6; // rdx
  __int64 v7; // r14
  int v8; // edx

  v2 = *((_DWORD *)a1 + 50);
  if ( (v2 & 0x800000) == 0 )
  {
    v4 = 1;
LABEL_3:
    v5 = 0;
    goto LABEL_4;
  }
  v4 = 0;
  if ( (v2 & 0x8000) != 0 )
  {
    goto LABEL_3;
  }
  v5 = 1;
LABEL_4:
  v7 = *(_QWORD *)(*((_QWORD *)PtiCurrent((__int64)a1, a2) + 62) + 5472LL);
  if ( v7 )
  {
    if ( IsShellParticipatesInSizing(*((const struct tagWND **)a1 + 2), v6) )
    {
      if ( (*((_DWORD *)a1 + 95) & 2) != 0 )
      {
        NotifyShell::WindowSizingCompleted(*((__int64 **)a1 + 2), *((_DWORD *)a1 + 94), v5);
      }
    }
    else if ( !v4 && !v5 )
    {
      if ( IsArranged(*((const struct tagWND **)a1 + 2)) )
      {
        NotifyShell::ArrangementCompleted(*((const struct tagWND **)a1 + 2), *((unsigned int *)a1 + 94), 1);
        LastWokenThread::Set(*(_QWORD *)(v7 + 16), 1LL, 0LL);
      }
      else if ( (*((_DWORD *)a1 + 50) & 0x20000000) != 0 )
      {
        NotifyShell::ArrangementCompleted(*((const struct tagWND **)a1 + 2), *((unsigned int *)a1 + 94), 2);
      }
    }
    v8 = 3;
    if ( *((_DWORD *)a1 + 44) != 9 )
    {
      v8 = 1;
    }
    NotifyShell::DragSizeInfo(*((const struct tagWND **)a1 + 2), v8, 0);
  }
}
