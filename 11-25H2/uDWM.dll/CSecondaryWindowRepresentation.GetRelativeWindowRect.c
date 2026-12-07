/*
 * XREFs of ?GetRelativeWindowRect@CSecondaryWindowRepresentation@@QEBA?AUtagRECT@@XZ
 * Callers:
 *     ?CreateCVIForAnimation@CSecondaryWindowRepresentation@@QEAAPEAVCCachedVisualImageProxy@@_N@Z
 *     ?CreateTransformMatrix@CTopLevelWindow3D@@AEAAXPEAUD2DMatrix@@AEBUD2D_POINT_3F@@1111@Z
 *     ?EnsureRenderData@CTopLevelWindow3D@@AEAAJXZ
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 *     ?QueryThumbnailSourceSize@CWindowList@@AEAAJKPEAUMILCMD_DWM_REDIRECTION_QUERYTHUMBNAILSOURCESIZE@@@Z
 *     ?QueryWindowThumbnailSourceSize@CWindowList@@AEAAJPEAUMILCMD_DWM_REDIRECTION_QUERYWINDOWTHUMBNAILSOURCESIZE@@@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     ?UpdateAnimatedResources@CTopLevelWindow3D@@AEAAJXZ
 *     ?UpdateSourceRect@CThumbnailVisual@@QEAAJXZ
 * Callees:
 *     ?s_GetRelativeWindowRect@CSecondaryWindowRepresentation@@CA?AUtagRECT@@AEBUtagSIZE@@AEBU_MARGINS@@@Z
 */

struct tagRECT *__fastcall CSecondaryWindowRepresentation::GetRelativeWindowRect(
        CSecondaryWindowRepresentation *this,
        struct tagRECT *__return_ptr retstr)
{
  struct tagRECT v2; // xmm0
  struct tagRECT *v3; // r9
  struct tagRECT *result; // rax
  struct tagRECT v5; // [rsp+20h] [rbp-18h] BYREF

  v2 = *CSecondaryWindowRepresentation::s_GetRelativeWindowRect(
          &v5,
          (const struct tagSIZE *)this + 10,
          (const struct _MARGINS *)((char *)this + 88));
  result = v3;
  *v3 = v2;
  return result;
}
