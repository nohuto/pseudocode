/*
 * XREFs of ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 * Callers:
 *     ??1CDisplayBlackCurtainAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayDisconnectAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayDuplicateAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayDuplicateToExtendAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayExtendAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayExtendToDuplicateAnimatedVisual@@MEAA@XZ
 *     ??1CDisplayMixedModeAnimatedVisual@@MEAA@XZ
 *     ??1CDisplaySecondaryOnlyAnimatedVisual@@MEAA@XZ
 *     ??1CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@MEAA@XZ
 *     ??1CDisplaySecondaryOnlyToExtendAnimatedVisual@@MEAA@XZ
 *     ?CaptureAndScheduleExitAnimation@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?CaptureAndScheduleExitAnimationLegacy@CDisplayMixedModeAnimatedVisual@@AEAAJXZ
 *     ?OnAnimationComplete@CDisplayAnimatedVisual@@UEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplayDuplicateAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplayDuplicateToExtendAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplayExtendAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplayExtendToDuplicateAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplayMixedModeAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJI@Z
 *     ?OnAnimationCompleteImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJI@Z
 *     ?OnGlobalTimeUpdated@CDisplayAnimatedVisual@@UEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayBlackCurtainAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayDisconnectAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayDuplicateAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayDuplicateToExtendAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayExtendAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayExtendToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplayMixedModeAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyToDuplicateAnimatedVisual@@EEAAJXZ
 *     ?OnGlobalTimeUpdatedImpl@CDisplaySecondaryOnlyToExtendAnimatedVisual@@EEAAJXZ
 *     ?Start@CDisplayAnimatedVisual@@QEAAJV?$unique_ptr@VCDisplayChange@@U?$default_delete@VCDisplayChange@@@std@@@std@@@Z
 *     ?Start@CDisplayAnimatedVisual@@QEAAJXZ
 *     ?StopAndSetDisplayAnimatedVisual@CWindowList@@QEAAJPEAVCDisplayAnimatedVisual@@@Z
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@PEAVCWindowData@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?clear@?$_Tree@V?$_Tset_traits@PEAVCWindowData@@U?$less@PEAVCWindowData@@@std@@V?$allocator@PEAVCWindowData@@@3@$0A@@std@@@std@@QEAAXXZ
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?EmitLastFrameTelemetry@CDisplayAnimatedVisual@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?RemoveAllChildren@CContainerVisual@@QEAAXXZ
 *     ?RemoveChild@CContainerVisual@@QEAAJPEAVCVisual@@@Z
 *     ?reset@?$com_ptr_t@UICompositionGraphicsDevice@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$com_ptr_t@VCSolidRectangleInstruction@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?StartAnimationForCrossDisplaysMoveDuringModeChange@CTopLevelWindow3D@@QEAAJXZ
 *     ?StartMinimizeAnimationForDisplayChange@CTopLevelWindow3D@@QEAAJXZ
 *     ?UnregisterForGlobalTimeChangeNotification@CDesktopManager@@SA_NPEAVCVisual@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDisplayAnimatedVisual::Stop(__int64 *a1, int a2)
{
  signed __int32 v4; // eax
  unsigned __int32 v5; // ebx
  CContainerVisual *v6; // rcx
  signed __int32 v7; // eax
  signed __int32 v8; // eax
  __int64 v9; // rax
  CTopLevelWindow3D *v10; // rcx
  signed __int32 v11; // eax
  __int64 v12; // rax
  CTopLevelWindow3D *v13; // rcx
  signed __int32 v14; // eax
  signed __int32 FrameTelemetry; // eax
  CDesktopManager *v16; // rax
  char v17; // si
  CBaseObject **v18; // rcx
  __int64 v20; // [rsp+40h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(__int64 *))(*a1 + 216))(a1);
  v5 = v4;
  if ( v4 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v4, 0xD6u, 0LL);
  }
  else
  {
    v6 = (CContainerVisual *)a1[3];
    if ( v6 && (v7 = CContainerVisual::RemoveChild(v6, (struct CVisualProxy **)a1), v5 = v7, v7 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v7, 0xDCu, 0LL);
    }
    else
    {
      CContainerVisual::RemoveAllChildren((CContainerVisual *)a1);
      v8 = CRenderDataVisual::ClearInstructions((CRenderDataVisual *)a1);
      v5 = v8;
      if ( v8 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v8, 0xE0u, 0LL);
      }
      else
      {
        *((_BYTE *)a1 + 394) = 0;
        *((_BYTE *)a1 + 392) = 0;
        if ( !a2 )
        {
          v9 = *(_QWORD *)a1[43];
          v20 = v9;
          while ( !*(_BYTE *)(v9 + 25) )
          {
            v10 = *(CTopLevelWindow3D **)(*(_QWORD *)(v9 + 32) + 448LL);
            if ( v10 )
            {
              v11 = CTopLevelWindow3D::StartAnimationForCrossDisplaysMoveDuringModeChange(v10);
              v5 = v11;
              if ( v11 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v11, 0xEEu, 0LL);
                goto LABEL_23;
              }
            }
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CWindowData *>>,std::_Iterator_base0>::operator++(&v20);
            v9 = v20;
          }
          v12 = *(_QWORD *)a1[45];
          v20 = v12;
          while ( !*(_BYTE *)(v12 + 25) )
          {
            v13 = *(CTopLevelWindow3D **)(*(_QWORD *)(v12 + 32) + 448LL);
            if ( v13 )
            {
              v14 = CTopLevelWindow3D::StartMinimizeAnimationForDisplayChange(v13);
              v5 = v14;
              if ( v14 < 0 )
              {
                MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v14, 0xF8u, 0LL);
                goto LABEL_23;
              }
            }
            std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<CWindowData *>>,std::_Iterator_base0>::operator++(&v20);
            v12 = v20;
          }
        }
        std::_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>::clear(a1 + 43);
        std::_Tree<std::_Tset_traits<CWindowData *,std::less<CWindowData *>,std::allocator<CWindowData *>,0>>::clear(a1 + 45);
        FrameTelemetry = CDisplayAnimatedVisual::EmitLastFrameTelemetry((CDisplayAnimatedVisual *)a1);
        v5 = FrameTelemetry;
        if ( FrameTelemetry < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, FrameTelemetry, 0x101u, 0LL);
        }
      }
    }
  }
LABEL_23:
  wil::com_ptr_t<Windows::UI::Composition::ICompositionGraphicsDevice,wil::err_returncode_policy>::reset(a1 + 47);
  v16 = CDesktopManager::s_pDesktopManagerInstance;
  v17 = *((_BYTE *)a1 + 393);
  *((_BYTE *)a1 + 393) = 0;
  v18 = (CBaseObject **)(*((_QWORD *)v16 + 53) + 592LL);
  if ( *v18 == (CBaseObject *)a1 )
  {
    wil::com_ptr_t<CSolidRectangleInstruction,wil::err_returncode_policy>::reset(v18);
  }
  if ( v17 )
  {
    CDesktopManager::UnregisterForGlobalTimeChangeNotification((struct CVisual *)a1);
  }
  return v5;
}
