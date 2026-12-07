/*
 * XREFs of ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z
 *     ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ
 * Callees:
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z
 *     ?SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z
 */

__int64 __fastcall CPreviewThumbnailInner::_SetAndFetch(
        struct tagSIZE *this,
        struct IShellItemArray *a2,
        int a3,
        int a4,
        int a5)
{
  __int64 result; // rax
  LONG cx; // ecx
  int v11; // eax
  int v12; // r8d
  struct CThumbnailControlHost *v13; // [rsp+20h] [rbp-18h] BYREF

  v13 = 0LL;
  result = CPreviewThumbnailInner::_GetThumbnailControlHost((CPreviewThumbnailInner *)this, &v13);
  if ( (int)result >= 0 )
  {
    cx = this[38].cx;
    if ( !cx || this[35].cy )
    {
      v11 = 0;
    }
    else
    {
      v11 = 8;
    }
    v12 = v11 | 0x10;
    if ( !cx )
    {
      v12 = v11;
    }
    result = CThumbnailControlHost::SetItems(v13, (__int64)a2, (a4 != 0 ? 2 : 0) | (a3 != 0) | (unsigned int)v12);
    if ( a5 && (_DWORD)result == 1 || !(_DWORD)result )
    {
      return CPreviewThumbnailInner::_FetchThumbnail((struct IUnknown **)this, v13, this[37]);
    }
  }
  return result;
}
