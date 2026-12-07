/*
 * XREFs of ?UpdateClientAreaBounds@CTopLevelWindow@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?EnsureClientAreaNode@CTopLevelWindow@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SendBoundsToSwapchainTarget@CTopLevelWindow@@AEAAJXZ
 *     ?SetBounds@CClientArea@@QEAAJXZ
 *     ?SetSize@CVisualProxy@@QEAAJNN@Z
 *     ?UpdateHolographicSlateBounds@CTopLevelWindow@@AEAAJXZ
 *     ?UpdateRemoteAppRenderTargetBounds@CTopLevelWindow@@QEAAJXZ
 *     ?UpdateWindowTarget@CTopLevelWindow@@QEAAJXZ
 */

__int64 __fastcall CTopLevelWindow::UpdateClientAreaBounds(CClientArea **this)
{
  signed __int32 updated; // ebx
  CClientArea *v3; // rcx

  updated = CTopLevelWindow::EnsureClientAreaNode((CTopLevelWindow *)this);
  if ( updated < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x1503u, 0LL);
  }
  else
  {
    v3 = this[60];
    if ( v3 )
    {
      updated = CClientArea::SetBounds(v3);
      if ( updated < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x1508u, 0LL);
      }
      else
      {
        updated = CTopLevelWindow::UpdateRemoteAppRenderTargetBounds((CTopLevelWindow *)this);
        if ( updated < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x150Au, 0LL);
        }
        else
        {
          updated = CVisualProxy::SetSize(
                      *((CVisualProxy **)this[60] + 2),
                      (double)(*((_DWORD *)this[89] + 61) - *((_DWORD *)this[89] + 59)),
                      (double)(*((_DWORD *)this[89] + 62) - *((_DWORD *)this[89] + 60)));
          if ( updated < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x150Fu, 0LL);
          }
          else
          {
            updated = CTopLevelWindow::SendBoundsToSwapchainTarget(this);
            if ( updated < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x1512u, 0LL);
            }
            else
            {
              updated = CTopLevelWindow::UpdateHolographicSlateBounds((CTopLevelWindow *)this);
              if ( updated < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x1514u, 0LL);
              }
              else
              {
                updated = CTopLevelWindow::UpdateWindowTarget((CTopLevelWindow *)this);
                if ( updated < 0 )
                {
                  MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, updated, 0x1516u, 0LL);
                }
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)updated;
}
