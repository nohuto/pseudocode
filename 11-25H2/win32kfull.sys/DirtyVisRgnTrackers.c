/*
 * XREFs of DirtyVisRgnTrackers
 * Callers:
 *     ?ComposeWindowIfNeeded@@YAJPEAUtagWND@@H@Z
 *     ?DecomposeWindowIfNeeded@@YAJPEAUtagWND@@@Z
 *     ?DwmNotifyChildrenCreateDestroy@@YAXPEBUtagDESKTOP@@H@Z
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 *     CreateVisRgnTracker
 *     InternalInvalidate3
 *     LinkWindow
 *     OffsetChildren
 *     SelectWindowRgn
 *     SetOrClrWF
 *     UnlinkWindow
 *     xxxBeginPaint
 *     xxxCreateWindowEx
 *     xxxDoPaint
 *     xxxEndPaint
 *     xxxInternalDoSyncPaint
 *     xxxSendEraseBkgnd
 *     xxxSetWindowStyle
 *     xxxSimpleDoSyncPaint
 *     zzzUpdateLayeredWindow
 * Callees:
 *     ??$GetProp@VCVisRgnTrackerProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVCVisRgnTrackerProp@@@Z
 *     ?MarkDirty@CVisRgnTrackerProp@@QEAAXXZ
 *     ?MarkDirtyWorker@@YAXPEAUtagWND@@@Z
 *     _GetDesktopWindow
 *     _IsTopLevelWindow
 */

void __fastcall DirtyVisRgnTrackers(struct tagWND *a1, __int64 a2)
{
  struct tagWND *v2; // rbx
  _QWORD *CurrentThreadWin32Thread; // rax
  __int64 v4; // rax
  char v5; // si
  __int64 *v6; // rdi
  __int64 *i; // rcx
  __int64 v8; // rdx
  char v9; // al
  __int64 v10; // rdx
  __int64 v11; // rdx
  CVisRgnTrackerProp *v12; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = a1;
    CurrentThreadWin32Thread = (_QWORD *)PsGetCurrentThreadWin32Thread(a1, a2);
    if ( CurrentThreadWin32Thread )
    {
      CurrentThreadWin32Thread = (_QWORD *)*CurrentThreadWin32Thread;
    }
    v4 = CurrentThreadWin32Thread[62];
    if ( v4 )
    {
      v5 = 1;
      if ( (*(_DWORD *)(**(_QWORD **)(v4 + 8) + 64LL) & 1) != 0 && (*((_DWORD *)v2 + 95) & 0x2000000) != 0 )
      {
        v6 = (__int64 *)*((_QWORD *)v2 + 13);
        for ( i = v6; i; i = (__int64 *)i[13] )
        {
          v8 = i[5];
          v9 = *(_BYTE *)(v8 + 31);
          if ( (v9 & 0x10) == 0 || (v9 & 0x20) != 0 && i != v6 )
          {
            return;
          }
          if ( (*(_WORD *)(v8 + 42) & 0x2FFF) == 0x29D )
          {
            break;
          }
        }
        EtwTraceDwmVisRgnDirty(*(_QWORD *)v2, *v6);
        if ( !IsTopLevelWindow((__int64)v2) )
        {
          v5 = 0;
          if ( v2 != (struct tagWND *)GetDesktopWindow((__int64)v2) && (*(_BYTE *)(v6[5] + 31) & 2) != 0 )
          {
            v12 = 0LL;
            if ( (unsigned int)CWindowProp::GetProp<CVisRgnTrackerProp>((__int64)v6, (__int64 *)&v12) )
            {
              CVisRgnTrackerProp::MarkDirty(v12, v10);
            }
          }
        }
        MarkDirtyWorker(v2, v10);
        if ( !v5 )
        {
          while ( 1 )
          {
            v2 = (struct tagWND *)*((_QWORD *)v2 + 11);
            if ( !v2 )
            {
              break;
            }
            if ( (*(_BYTE *)(*((_QWORD *)v2 + 5) + 31LL) & 0x14) == 0x14 )
            {
              MarkDirtyWorker(v2, v11);
            }
          }
        }
      }
    }
  }
}
