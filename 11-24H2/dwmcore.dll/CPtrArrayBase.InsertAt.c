/*
 * XREFs of ?InsertAt@CPtrArrayBase@@IEAAJ_K0@Z
 * Callers:
 *     ??$WalkSubtree@VCDrawingContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCDrawingContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCHitTestContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCHitTestContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCOcclusionContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCOcclusionContext@@W4WalkReason@@@Z
 *     ??$WalkSubtree@VCPreComputeContext@@@CVisualTreeIterator@@QEAAJPEBVCVisual@@0PEAVCPreComputeContext@@W4WalkReason@@@Z
 *     ?AddLight@CVisual@@QEAAJPEAVCCompositionLight@@W4LightBehavior@@_N@Z
 *     ?Draw@CLinearGradientLegacyMilBrush@@QEAAJPEAVCDrawingContext@@PEAVCDrawListEntryBuilder@@AEBUD2D_RECT_F@@@Z
 *     ?Initialize@CProjectedShadow@@QEAAJPEAVCProjectedShadowScene@@PEAVCProjectedShadowCaster@@PEAVCProjectedShadowReceiver@@@Z
 *     ?InsertChild@CVisual@@IEAAJPEAV1@0_N@Z
 *     ?ProcessInsertChild@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_INSERTCHILD@@@Z
 *     ?ProcessSetClip@CVisual@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_VISUAL_SETCLIP@@@Z
 *     ?ProcessSetMask@CMaskBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MASKBRUSH_SETMASK@@@Z
 *     ?ProcessSetSource@CMaskBrush@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_MASKBRUSH_SETSOURCE@@@Z
 *     ?ProcessSetTransform@CVisual@@QEAAJPEBVCResourceTable@@PEBUtagMILCMD_VISUAL_SETTRANSFORM@@@Z
 *     ?RegisterGraphWalkRoot@CThreadContext@@SAJPEBX@Z
 *     ?RegisterNNotifiersInternal@CResource@@AEAAJPEAPEAV1@_K@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?RemoveAllSharedLights@CVisual@@AEAAJW4LightBehavior@@@Z
 *     ?RemoveLight@CVisual@@QEAAJPEAVCCompositionLight@@W4LightBehavior@@@Z
 *     ?SetContent@CVisual@@MEAAJPEAVCContent@@@Z
 *     ?SetFlipExSurface@CWindowNode@@QEAAJPEAX@Z
 *     ?SetSpriteBitmap@CWindowNode@@QEAAJPEAVCGdiSpriteBitmap@@@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     memcpy_0
 *     memmove_0
 *     MIDL_user_allocate
 */

__int64 __fastcall CPtrArrayBase::InsertAt(CPtrArrayBase *this, unsigned __int64 a2, unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 *v7; // rbx
  unsigned __int64 v8; // rdi
  unsigned int v9; // ebp
  __int64 v11; // rdx
  HANDLE ProcessHeap; // rax
  unsigned __int64 v13; // rax
  double v14; // xmm0_8
  double v15; // xmm0_8
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r13
  unsigned __int64 v18; // rcx
  _QWORD *v19; // rax
  unsigned __int64 v20; // rbx
  DWORD v21; // r9d
  unsigned __int64 v22; // r15
  __int64 v23; // rcx
  unsigned int v24; // [rsp+20h] [rbp-38h]

  v3 = *(_QWORD *)this;
  if ( (*(_QWORD *)this & 2) != 0 )
  {
    v7 = (unsigned __int64 *)(v3 & 0xFFFFFFFFFFFFFFFCuLL);
    v8 = *v7;
  }
  else
  {
    v8 = *(_QWORD *)this & 1LL;
    v7 = (unsigned __int64 *)(v3 & 0xFFFFFFFFFFFFFFFCuLL);
  }
  if ( a3 > v8 )
  {
    v24 = 67;
LABEL_10:
    v9 = -2147024809;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, v24, 0LL);
    return v9;
  }
  v9 = 0;
  if ( (a2 & 3) != 0 )
  {
    v24 = 75;
    goto LABEL_10;
  }
  if ( !v8 )
  {
    *(_QWORD *)this = a2 | 1;
    return v9;
  }
  if ( v8 == 1 )
  {
    ProcessHeap = GetProcessHeap();
    v13 = (unsigned __int64)HeapAlloc(ProcessHeap, 0, 0x30uLL);
    if ( v13 )
    {
      *(_QWORD *)v13 = 2LL;
      *(_QWORD *)(v13 + 8) = 4LL;
      *(_QWORD *)(v13 + 8 * (3 - a3)) = v7;
      *(_QWORD *)(v13 + 8 * a3 + 16) = a2;
      *(_QWORD *)this = v13 | 2;
    }
    else
    {
      v9 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x61u, 0LL);
    }
    return v9;
  }
  v11 = v7[1];
  if ( v8 != v11 )
  {
    if ( a3 < v8 )
    {
      memmove_0(&v7[a3 + 3], &v7[a3 + 2], 8 * (v8 - a3));
    }
    v7[a3 + 2] = a2;
    ++*v7;
    return v9;
  }
  if ( v11 < 0 )
  {
    v23 = v7[1] & 1 | ((unsigned __int64)v11 >> 1);
    v14 = (double)(int)v23 + (double)(int)v23;
  }
  else
  {
    v14 = (double)(int)v11;
  }
  v15 = v14 * 1.5;
  v16 = 0LL;
  if ( v15 >= 9.223372036854776e18 )
  {
    v15 = v15 - 9.223372036854776e18;
    if ( v15 < 9.223372036854776e18 )
    {
      v16 = 0x8000000000000000uLL;
    }
  }
  v17 = v16 + (unsigned int)(int)v15;
  v18 = v17 + 2;
  if ( v17 + 2 <= v11 )
  {
    v9 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x7Cu, 0LL);
    return v9;
  }
  if ( v17 == -2LL || 0xFFFFFFFFFFFFFFFFuLL / v18 <= 8 )
  {
    v21 = -2147024809;
    v9 = -2147024809;
    goto LABEL_28;
  }
  v19 = MIDL_user_allocate(8 * v18);
  v20 = (unsigned __int64)v19;
  if ( !v19 )
  {
    v9 = -2147024882;
    v21 = -2147024882;
LABEL_28:
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v21, 0x81u, 0LL);
    return v9;
  }
  v22 = *(_QWORD *)this & 0xFFFFFFFFFFFFFFFCuLL;
  if ( a3 )
  {
    memcpy_0(v19 + 2, (const void *)(v22 + 16), 8 * a3);
  }
  *(_QWORD *)(v20 + 8 * a3 + 16) = a2;
  if ( a3 < v8 )
  {
    memcpy_0((void *)(v20 + 8 * a3 + 24), (const void *)(v22 + 8 * (a3 + 2)), 8 * (v8 - a3));
  }
  operator delete((void *)v22);
  *(_QWORD *)v20 = v8 + 1;
  *(_QWORD *)(v20 + 8) = v17;
  *(_QWORD *)this = v20 | 2;
  return v9;
}
