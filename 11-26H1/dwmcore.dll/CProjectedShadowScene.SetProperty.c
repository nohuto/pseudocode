/*
 * XREFs of ?SetProperty@CProjectedShadowScene@@UEAAJUDCOMPOSITION_PROPERTY_ID@@W4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?SetBlurRadiusMultiplier@CProjectedShadowScene@@AEAAXM@Z
 *     ?SetMaxBlurRadius@CProjectedShadowScene@@AEAAXM@Z
 *     ?SetMaxOpacity@CProjectedShadowScene@@AEAAXM@Z
 *     ?SetMinBlurRadius@CProjectedShadowScene@@AEAAXM@Z
 *     ?SetMinOpacity@CProjectedShadowScene@@AEAAXM@Z
 *     ?SetOpacityFalloff@CProjectedShadowScene@@AEAAXM@Z
 */

__int64 __fastcall CProjectedShadowScene::SetProperty(CProjectedShadowScene *a1, int a2, int a3, float *a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  unsigned int v9; // ebx

  if ( a3 != 18 )
  {
    goto LABEL_15;
  }
  v4 = a2 - 1;
  if ( !v4 )
  {
    CProjectedShadowScene::SetBlurRadiusMultiplier(a1, *a4);
    return 0;
  }
  v5 = v4 - 3;
  if ( !v5 )
  {
    CProjectedShadowScene::SetMaxBlurRadius(a1, *a4);
    return 0;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    CProjectedShadowScene::SetMaxOpacity(a1, *a4);
    return 0;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    CProjectedShadowScene::SetMinBlurRadius(a1, *a4);
    return 0;
  }
  v8 = v7 - 1;
  if ( !v8 )
  {
    CProjectedShadowScene::SetMinOpacity(a1, *a4);
    return 0;
  }
  if ( v8 != 1 )
  {
LABEL_15:
    v9 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0xC8u, 0LL);
    return v9;
  }
  CProjectedShadowScene::SetOpacityFalloff(a1, *a4);
  return 0;
}
