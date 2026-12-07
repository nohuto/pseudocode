/*
 * XREFs of ?ComputeGutterWidth@ImmersiveApplicationLayout@@YAHUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z
 * Callers:
 *     ?_AreAllItemsCurated@CAppLayout@@AEAAHXZ
 *     ?_CommitGutters@CAppLayout@@AEAAJXZ
 *     ?_ComputeAutoGutterRects@CDropFeedbackItem@@AEAAXPEBUtagRECT@@PEAU2@1@Z
 *     ?_EnsureDockedViewSizing@CAppLayoutOperation@@IEAAJXZ
 *     ?_EnsureViewSizeConstraints@CAppLayoutOperation@@IEAAJXZ
 *     ?_ReflowItems@CAppLayoutOperation@@AEAAJ_N@Z
 *     ?_UpdateAutoGutters@CDropFeedback@@AEAAXXZ
 *     ?ComputeLayoutEnvMaxApps@ImmersiveApplicationLayout@@YAIUtagSIZE@@W4DEVICE_SCALE_FACTOR@@@Z
 *     ?ComputeLeftMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z
 *     ?ComputeRightMinWidthMagnetRect@AppResizeData@@AEAAJPEAUCRect@Geometry@@@Z
 *     ?CreateSanitizedLayout@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@0PEAUIObjectArray@@W4CreateSanitizedLayoutFlags@@@Z
 *     ?InitPlaceMode@CDragVisualAcc@@UEAAXPEAUIApplicationView@@PEAUIAppLayout@@@Z
 *     ?QueryResizeApps@AppResizeOperation@@AEAAJW4ResizeAction@@AEBUtagPOINT@@@Z
 *     ?ResizeView@TabletModePositionerOperation@@UEAAJPEAUIApplicationView@@H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall ImmersiveApplicationLayout::ComputeGutterWidth(
        ImmersiveApplicationLayout *this,
        struct tagSIZE a2,
        enum DEVICE_SCALE_FACTOR a3)
{
  __int64 v3; // r9
  unsigned int v4; // r10d

  v3 = 0LL;
  v4 = (int)(float)((float)(20 * a2.cx) / 100.0);
  while ( !(_DWORD)v3 )
  {
    if ( (_DWORD)this == *((_DWORD *)&unk_18083C628 + 6 * v3)
      && (!*((_BYTE *)&unk_18083C628 + 24 * v3 + 4) || HIDWORD(this) == *((_DWORD *)&unk_18083C628 + 6 * v3 + 2))
      && a2.cx == *((_DWORD *)&unk_18083C628 + 6 * v3 + 3) )
    {
      return (unsigned int)(int)(float)((float)(*((_DWORD *)&unk_18083C628 + 6 * v3 + 4) * a2.cx) / 100.0);
    }
    v3 = 1LL;
  }
  return v4;
}
