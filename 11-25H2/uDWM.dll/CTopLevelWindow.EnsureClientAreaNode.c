/*
 * XREFs of ?EnsureClientAreaNode@CTopLevelWindow@@QEAAJXZ
 * Callers:
 *     ?ForceConnectClientNode@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?UpdateClientAreaBounds@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateWindowVisuals@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ?Create@CClientArea@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?InsertChildAfter@CContainerVisual@@QEAAJPEAVCVisual@@0@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetInsetFromParent@CVisual@@QEAAXAEBU_MARGINS@@@Z
 *     ?UpdateClientAreaMaximizedClip@CTopLevelWindow@@AEAAJXZ
 */

__int64 __fastcall CTopLevelWindow::EnsureClientAreaNode(CTopLevelWindow *this)
{
  unsigned __int32 v1; // ebx
  struct CClientArea **v2; // rsi
  __int64 v5; // rcx
  signed __int32 v6; // eax
  signed __int32 inserted; // eax
  struct CClientArea *v8; // rcx
  signed __int32 updated; // eax
  struct _MARGINS v10; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  v2 = (struct CClientArea **)((char *)this + 480);
  if ( !*((_QWORD *)this + 60) )
  {
    v5 = *((_QWORD *)this + 89);
    if ( *(_QWORD *)(v5 + 144) )
    {
      v6 = CClientArea::Create((struct CVisualProxy **)v5, v2);
      v1 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v6, 0x8E0u, 0LL);
      }
      else
      {
        inserted = CContainerVisual::InsertChildAfter(*((CContainerVisual **)this + 68), (CMILRefCountBase ***)*v2, 0LL);
        v1 = inserted;
        if ( inserted < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, inserted, 0x8E3u, 0LL);
        }
        else
        {
          v8 = *v2;
          v10 = 0LL;
          CVisual::SetInsetFromParent((struct _MARGINS *)v8, &v10);
          if ( (*((_BYTE *)this + 200) & 4) != 0 )
          {
            updated = CTopLevelWindow::UpdateClientAreaMaximizedClip(this);
            v1 = updated;
            if ( updated < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x8EAu, 0LL);
            }
          }
        }
      }
    }
  }
  return v1;
}
