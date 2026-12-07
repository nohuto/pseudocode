/*
 * XREFs of wil::details::lambda_call__lambda_e9cbe12c783c99decd5b568a15e486b5___::_lambda_call__lambda_e9cbe12c783c99decd5b568a15e486b5___
 * Callers:
 *     _CSlide::_SlideWindow_::_1_::dtor$1
 * Callees:
 *     ??$?9UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UICompositionProjectedShadowReceiver@Composition@UI@Windows@@@01@$$T@Z
 *     ?_RemoveAnimationComponent@CStoryboard@@IEAAJPEAVCAnimationComponent@@@Z
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::lambda_call__lambda_e9cbe12c783c99decd5b568a15e486b5___::_lambda_call__lambda_e9cbe12c783c99decd5b568a15e486b5___(
        __int64 a1,
        __int64 a2)
{
  struct CVisualProxy ****v2; // rcx
  __int64 v3; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    if ( Microsoft::WRL::operator!=<Windows::UI::Composition::ICompositionProjectedShadowReceiver>(
           *(_QWORD **)a1,
           a2,
           a1) )
    {
      CStoryboard::_RemoveAnimationComponent(*(CStoryboard **)(v3 + 8), *v2);
    }
  }
}
