/*
 * XREFs of ?ComputeBounds@CIconOverlayAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800EE590
 * Callers:
 *     ?ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z @ 0x1800EE4A0 (-ComputeBounds@CThumbnailAdorner@@UEAAJPEAUtagRECT@@0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CIconOverlayAdorner::ComputeBounds(
        CIconOverlayAdorner *this,
        struct tagRECT *a2,
        struct tagRECT *a3)
{
  __int64 result; // rax

  result = 0LL;
  *(struct tagRECT *)((char *)this + 12) = *a3;
  *(struct tagRECT *)((char *)this + 28) = *a2;
  return result;
}
