/*
 * XREFs of ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z
 *     ?_InitializeCenterTransform@CDCompAbstractThumbnail@@IEAAJXZ
 *     ?_SetBorderBackgroundScale@CDCompAbstractThumbnail@@IEAAJXZ
 *     ?_SetBorderVisualOffset@CDCompAbstractThumbnail@@IEAAJPEAUIDCompositionVisual@@@Z
 *     ?_SetFrameSize@CDCompAbstractThumbnail@@IEAAXXZ
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDCompWindowThumbnail::SourceSizeChanged(
        _QWORD *a1,
        __int64 a2,
        const struct tagSIZE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 result; // rax
  CDCompAbstractThumbnail *v10; // rbx
  struct IDCompositionVisual *v11; // rdx

  result = 0LL;
  if ( a2 == a1[74] )
  {
    v10 = (CDCompAbstractThumbnail *)(a1 - 3);
    result = CDCompWindowThumbnail::_CreateChildVisual((CDCompWindowThumbnail *)(a1 - 3), a3, 0LL);
    if ( (int)result >= 0 )
    {
      a1[3] = *a3;
      result = CDCompAbstractThumbnail::_InitializeCenterTransform(v10);
      if ( (int)result >= 0 )
      {
        v11 = (struct IDCompositionVisual *)*((_QWORD *)v10 + 21);
        if ( !v11
          || (result = CDCompAbstractThumbnail::_SetBorderVisualOffset(v10, v11), (int)result >= 0)
          && (result = CDCompAbstractThumbnail::_SetBorderBackgroundScale(v10), (int)result >= 0) )
        {
          CDCompAbstractThumbnail::_SetFrameSize(v10);
          result = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64))(*a1 + 24LL))(a1, a4, a5, a6);
          if ( (int)result >= 0 )
          {
            return CDCompAbstractThumbnail::_SetProjectionTransformMatrix(v10);
          }
        }
      }
    }
  }
  return result;
}
