/*
 * XREFs of ?_SetScale@CDCompAbstractThumbnail@@AEAAJNNPEAUIUIAnimationStoryboard2@@W4DCompThumbnailAnimation@@@Z @ 0x1801C9234
 * Callers:
 *     ?SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x18007CB40 (-SetRect@CDCompAbstractThumbnail@@MEAAJAEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationS.c)
 *     ?SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z @ 0x1801C7AE0 (-SetScale@CDCompAbstractThumbnail@@MEAAJNW4DCompThumbnailAnimation@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023658 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ @ 0x18007C8B0 (-_ResetPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAXXZ.c)
 *     ?_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAUIUIAnimationStoryboard2@@PEAUIUIAnimationVariable2@@QEANI@Z @ 0x1801C8254 (-_AddTransition@CDCompAbstractThumbnail@@AEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PE.c)
 *     ?_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801C89E4 (-_InitPositionAnimationVariables@CDCompAbstractThumbnail@@IEAAJXZ.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_SetScale(
        __int64 a1,
        double a2,
        double a3,
        struct IUIAnimationStoryboard2 *a4,
        unsigned int a5)
{
  int inited; // eax
  __int64 result; // rax
  struct IUIAnimationVariable2 *v10; // rcx
  double v11; // xmm2_8
  double v12; // xmm0_8
  struct IUIAnimationVariable2 *v13; // [rsp+20h] [rbp-68h]
  double v14[2]; // [rsp+40h] [rbp-48h] BYREF
  double v15[2]; // [rsp+50h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( a5
    && (inited = CDCompAbstractThumbnail::_InitPositionAnimationVariables((CDCompAbstractThumbnail *)a1), inited < 0) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x72A,
      (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)inited);
    CDCompAbstractThumbnail::_ResetPositionAnimationVariables((CDCompAbstractThumbnail *)a1);
    return 2147942414LL;
  }
  else
  {
    v13 = *(struct IUIAnimationVariable2 **)(a1 + 496);
    v14[0] = a2;
    v14[1] = a3;
    result = CDCompAbstractThumbnail::_AddTransition((CDCompAbstractThumbnail *)a1, a5, 1LL, a4, v13, v14, 2u);
    if ( (int)result >= 0 )
    {
      v10 = *(struct IUIAnimationVariable2 **)(a1 + 504);
      if ( v10 )
      {
        v11 = (double)(2 * *(_DWORD *)(a1 + 56));
        v12 = (double)*(int *)(a1 + 52);
        v15[0] = v11 / a2 + (double)*(int *)(a1 + 48);
        v15[1] = v11 / a3 + v12;
        return CDCompAbstractThumbnail::_AddTransition((CDCompAbstractThumbnail *)a1, a5, 1LL, a4, v10, v15, 2u);
      }
    }
  }
  return result;
}
