/*
 * XREFs of ?GetSourceRect@CDesktopThumbnailCVIVisual@@QEAA?AUtagRECT@@XZ
 * Callers:
 *     ?QueryThumbnailSourceSize@CWindowList@@AEAAJKPEAUMILCMD_DWM_REDIRECTION_QUERYTHUMBNAILSOURCESIZE@@@Z
 * Callees:
 *     <none>
 */

struct tagRECT *__fastcall CDesktopThumbnailCVIVisual::GetSourceRect(
        CDesktopThumbnailCVIVisual *this,
        struct tagRECT *__return_ptr retstr)
{
  struct tagRECT *result; // rax

  result = retstr;
  *retstr = *(struct tagRECT *)((char *)this + 280);
  return result;
}
