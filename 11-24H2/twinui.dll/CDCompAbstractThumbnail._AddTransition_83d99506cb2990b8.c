/*
 * XREFs of ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z
 * Callers:
 *     ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z
 *     ?SetClip@CDCompAbstractThumbnail@@MEAAJPEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?SetOpacity@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?SetTilt@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callees:
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJIIPEAUTA_TIMINGFUNCTION@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDCompAbstractThumbnail::_AddTransition(
        CDCompAbstractThumbnail *a1,
        __int64 a2,
        __int64 a3,
        struct IUIAnimationStoryboard2 *a4,
        struct IUIAnimationVariable2 *a5,
        double *a6,
        unsigned int a7)
{
  int v9; // ebx
  int v10; // edi
  struct TA_TIMINGFUNCTION *v12; // [rsp+50h] [rbp-18h] BYREF
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  v13 = 0LL;
  v12 = 0LL;
  v9 = 0;
  v10 = 0;
  if ( (*(int (__fastcall **)(_QWORD *, __int64, __int64, __int64 *, struct TA_TIMINGFUNCTION **))(**((_QWORD **)a1 + 57)
                                                                                                 + 72LL))(
         *((_QWORD **)a1 + 57),
         a2,
         a3,
         &v13,
         &v12) >= 0 )
  {
    v9 = *(_DWORD *)(v13 + 8);
    v10 = *(_DWORD *)(v13 + 12);
  }
  return CDCompAbstractThumbnail::_AddTransition(a1, v9, v10, v12, a4, a5, a6, a7, 0);
}
