/*
 * XREFs of ?Notify@CPreviewThumbnailInner@@UEAAJPEBG@Z @ 0x180061830
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x180062750 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800E5D30 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x180133BB4 (-IsPreviewPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::Notify(CPreviewThumbnailInner *this, const unsigned __int16 *a2)
{
  int v3; // eax

  if ( *((_DWORD *)this + 18) )
  {
    v3 = !StrCmpICW(a2, L"ReadingPaneSizer_Visible")
      && *((_DWORD *)this + 10)
      && (unsigned int)IsReadingPaneVisible(*((struct IUnknown **)this - 2));
  }
  else
  {
    if ( StrCmpICW(a2, L"PreviewPaneSizer_Visible") || !*((_DWORD *)this + 10) )
      return 0LL;
    v3 = IsPreviewPaneVisible(*((struct IUnknown **)this - 2));
  }
  if ( v3 )
  {
    CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)((char *)this - 232), 0, 1);
    *((_DWORD *)this + 10) = 0;
  }
  return 0LL;
}
