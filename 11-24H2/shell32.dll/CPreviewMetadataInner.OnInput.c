/*
 * XREFs of ?OnInput@CPreviewMetadataInner@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CancelEdits@CPreviewMetadataInner@@IEAAXXZ
 *     ?_Persist@CPreviewMetadataInner@@IEAAXXZ
 */

void __fastcall CPreviewMetadataInner::OnInput(CPreviewMetadataInner *this, struct DirectUI::InputEvent *a2)
{
  if ( *((_DWORD *)a2 + 4) == 1 )
  {
    if ( !*((_DWORD *)a2 + 5) && *((_WORD *)a2 + 16) == 27 && !*((_QWORD *)this + 32) )
    {
      CPreviewMetadataInner::_CancelEdits(this);
      *((_BYTE *)a2 + 8) = 1;
    }
    if ( *((_DWORD *)a2 + 5) == 1 && *((_WORD *)a2 + 16) == 13 )
    {
      CPreviewMetadataInner::_Persist(this);
      *((_BYTE *)a2 + 8) = 1;
    }
  }
  DirectUI::Element::OnInput((__int64)this, (__int64)a2);
}
