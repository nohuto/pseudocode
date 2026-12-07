/*
 * XREFs of ?OnInput@CPreviewThumbnailInner@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InvokeDefaultVerb@CPreviewThumbnailInner@@AEAAJXZ
 *     ?_LaunchContextMenu@CPreviewThumbnailInner@@AEAAJPEBUMouseEvent@DirectUI@@@Z
 */

void __fastcall CPreviewThumbnailInner::OnInput(IUnknown **this, struct DirectUI::InputEvent *a2)
{
  int v4; // eax

  if ( !*(_QWORD *)((char *)a2 + 12) )
  {
    if ( *((_DWORD *)a2 + 5) == 2 )
    {
      if ( *((_BYTE *)a2 + 40) == 2 )
      {
        v4 = CPreviewThumbnailInner::_LaunchContextMenu(this, a2);
LABEL_9:
        *((_BYTE *)a2 + 8) = v4 >= 0;
      }
    }
    else if ( *((_DWORD *)a2 + 5) == 1 && *((_BYTE *)a2 + 40) == 1 && *((_DWORD *)a2 + 12) == 1 )
    {
      v4 = CPreviewThumbnailInner::_InvokeDefaultVerb(this);
      goto LABEL_9;
    }
  }
  DirectUI::Element::OnInput((__int64)this, (__int64)a2);
}
