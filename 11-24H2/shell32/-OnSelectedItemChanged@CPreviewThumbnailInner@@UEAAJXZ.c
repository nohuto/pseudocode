/*
 * XREFs of ?OnSelectedItemChanged@CPreviewThumbnailInner@@UEAAJXZ @ 0x1802357C0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z @ 0x1800971A0 (-IsReadingPaneVisible@@YAHPEAUIUnknown@@@Z.c)
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x1801AF6C0 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CPreviewThumbnailInner::OnSelectedItemChanged(struct IUnknown **this)
{
  __int64 v2; // rcx
  struct CThumbnailControlHost *v4; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 16) )
  {
    if ( !(unsigned int)IsReadingPaneVisible(*(this - 3)) )
    {
      v4 = 0LL;
      if ( (int)CPreviewThumbnailInner::_GetThumbnailControlHost((CPreviewThumbnailInner *)(this - 30), &v4) >= 0 )
      {
        v2 = *((_QWORD *)v4 + 25);
        if ( v2 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 80LL))(v2);
      }
    }
  }
  return CPreviewThumbnailInner::_UpdateItems((CPreviewThumbnailInner *)(this - 30), 1, 0);
}
