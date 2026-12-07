/*
 * XREFs of ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z
 * Callers:
 *     ?FullScreenVisibilityChanged@CEdgeUiManager@@UEAAJH@Z
 *     ?HandleEdgeGesturePrefChanged@CEdgeUiManager@@UEAAJPEAUHWND__@@@Z
 *     ?InputObserveEnd@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z
 *     ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z
 *     ?ModeChanged@CEdgeUiManager@@UEAAJW4IMM_SYSTEM_MODE@@@Z
 *     ?NotifyAutohideImmuneWorkAreaMayHaveChanged@CEdgeUiManager@@UEAAJUtagRECT@@@Z
 *     ?NotifyTrayStuckPlaceChanged@CEdgeUiManager@@UEAAJW4EDGEUI_TRAYSTUCKPLACE@@@Z
 *     ?OnRudeWindowStateChange@CEdgeUiManager@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z
 *     ?OnShellHookMessage@CEdgeUiManager@@UEAAJ_K_J@Z
 *     ?OnShellHookMessage@CShellHookNotificationHolder@@EEAAJ_K0_J@Z
 *     ?OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z
 *     ?SubscribeToServices@CEdgeUiManager@@UEAAJPEAUIServiceProvider@@@Z
 *     ?TabletModeChanged@CEdgeUiManager@@UEAAJW4_TABLETMODESTATE@@@Z
 *     ?WorkAreaChanged@CEdgeUiManager@@UEAAJKPEBUtagRECT@@@Z
 *     CAsyncCallbackWithLambda__lambda_fe7ad1a7ebed7f6f19a8c898ca4b2f92___::Invoke
 *     CEventSource_IImmersiveShellHookNotificationInternal_::s_CallSinksAdaptor__lambda_393f0bebc8c8d060edf9e8e4cb4fbb4f___
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::IEventHandler_impl_Windows::Foundation::Internal::AggregateType_bool_unsigned_char___::_)(IInspectable___unsigned_char)_::DelegateInvokeHelper_Microsoft::WRL::Implements_Microsoft::WRL::RuntimeClassFlags_2__Windows::Foundation::IEventHandler_bool_____lambda_365de650e1ac5599dc266c994eb504c2___1_IInspectable___unsigned_char_::Invoke
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_RLTM@@@details@wil@@QEAA_NXZ
 *     ?_IndexFromEdgeInput@CEdgeUiManager@@AEAA?AW4EDGEUI_INDEX@@PEAUIEdgeUiInput@@@Z
 *     ?_IsEdgeSwipeAllowedByPolicy@CEdgeUiManager@@AEAA_NXZ
 *     ?_RegisterForEdgeGestureWithDevice@CEdgeUiManager@@AEAAJPEAX@Z
 *     ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z
 *     ?IsShareWindowCommandSourceAvailable@ShareWindowHelpers@@YA_NXZ
 *     ?IsTabletMode@TabletModeHelpers@@YA_NXZ
 *     ?Position@CEdgeUiInput@@UEAAJPEBUtagRECT@@W4EDGEUI_LAYOUT_REASON@@_N@Z
 *     ?SetVisible@CEdgeUiInput@@UEAAJ_N@Z
 *     ?UpdateEdgeWindowZorder@CEdgeUiManager@@UEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsQueryWin32SubsystemHostPresent
 *     McGenEventWrite_EventWriteTransfer
 *     Mirror_IsThreadRTL
 */

__int64 __fastcall CEdgeUiManager::_LayoutEdgeUiInputs(__int64 a1, unsigned int a2, __int64 a3, const char *a4)
{
  unsigned int v4; // r15d
  RTL_SRWLOCK *v6; // rcx
  __int64 (__fastcall *v7)(RTL_SRWLOCK *, int, struct tagRECT *); // rax
  int OuterWorkAreaForBand; // r12d
  ShareWindowHelpers *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  char v12; // r14
  int v13; // eax
  unsigned __int64 v14; // r15
  unsigned __int64 i; // rsi
  char v16; // si
  char v17; // al
  char v18; // dl
  __int64 v19; // r9
  unsigned __int64 j; // r14
  __int64 v21; // r8
  __int64 result; // rax
  __int64 v23; // rcx
  __int64 (__fastcall *v24)(__int64, tagRECT *, __int64, char); // rax
  unsigned __int8 v25; // dl
  unsigned __int64 k; // r15
  HWND *v27; // rcx
  void (*v28)(void); // rax
  char IsShareWindowCommandSourceAvailable; // si
  __int64 v30; // r13
  unsigned int v31; // eax
  char v32; // [rsp+30h] [rbp-58h]
  struct tagRECT v34; // [rsp+38h] [rbp-50h] BYREF
  _EVENT_DATA_DESCRIPTOR v35; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v4 = a2;
    v6 = *(RTL_SRWLOCK **)(a1 + 568);
    if ( v6 )
    {
      v34 = 0LL;
      v7 = (__int64 (__fastcall *)(RTL_SRWLOCK *, int, struct tagRECT *))*((_QWORD *)v6->Ptr + 7);
      if ( v7 == CLayoutManager::GetOuterWorkAreaForBand )
      {
        OuterWorkAreaForBand = CLayoutManager::GetOuterWorkAreaForBand(v6, 7, &v34);
      }
      else
      {
        OuterWorkAreaForBand = v7(v6, 7, &v34);
      }
      if ( OuterWorkAreaForBand >= 0 )
      {
        if ( IsQueryWin32SubsystemHostPresent() && (unsigned int)QueryWin32SubsystemHost() == 1
          || !CEdgeUiManager::_IsEdgeSwipeAllowedByPolicy(v9) )
        {
          v12 = 0;
          v13 = 0;
        }
        else
        {
          v12 = 1;
          v13 = 0;
          if ( !*(_BYTE *)(a1 + 253)
            && !*(_BYTE *)(a1 + 254)
            && !*(_BYTE *)(a1 + 255)
            && !*(_BYTE *)(a1 + 257)
            && !*(_BYTE *)(a1 + 258) )
          {
            IsShareWindowCommandSourceAvailable = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(v9);
            if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_RLTM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_RLTM>::GetImpl'::`2'::impl)
              && TabletModeHelpers::IsTabletMode(v9)
              || *(_BYTE *)(a1 + 256)
              || IsShareWindowCommandSourceAvailable && *(_BYTE *)(a1 + 252) )
            {
              v13 = 1;
            }
            else
            {
              v13 = 2;
            }
          }
        }
        if ( v13 != *(_DWORD *)(a1 + 248) )
        {
          *(_DWORD *)(a1 + 248) = v13;
          v14 = *(_QWORD *)(a1 + 336);
          for ( i = 0LL; i < v14; ++i )
          {
            CEdgeUiManager::_RegisterForEdgeGestureWithDevice(
              (CEdgeUiManager *)a1,
              *(void **)(*(_QWORD *)(a1 + 328) + 8 * i),
              v10,
              v11);
          }
          v4 = a2;
        }
        if ( *(_BYTE *)(a1 + 252)
          || *(_BYTE *)(a1 + 253)
          || *(_BYTE *)(a1 + 257)
          || !v12
          || (v16 = 1, *(_BYTE *)(a1 + 258)) )
        {
          v16 = 0;
        }
        v17 = ShareWindowHelpers::IsShareWindowCommandSourceAvailable(v9);
        if ( *(_BYTE *)(a1 + 252) && v17 )
        {
          v16 = 1;
        }
        v18 = (unsigned int)Mirror_IsThreadRTL() != 0;
        v32 = v18;
        if ( (v4 & 0xFFFFFFF7) == 0 )
        {
          (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 368) + 88LL))(
            *(_QWORD *)(a1 + 368),
            *(_QWORD *)(a1 + 560));
          v18 = v32;
        }
        for ( j = 0LL; j < 9; ++j )
        {
          v23 = *(_QWORD *)(a1 + 8 * j + 368);
          v24 = *(__int64 (__fastcall **)(__int64, tagRECT *, __int64, char))(*(_QWORD *)v23 + 40LL);
          LOBYTE(v19) = v18;
          if ( v24 == CEdgeUiInput::Position )
          {
            CEdgeUiInput::Position(v23, &v34, v4, v18);
          }
          else
          {
            v24(v23, &v34, v4, v19);
          }
          v25 = v16;
          for ( k = 0LL; v25 && k < *(_QWORD *)(a1 + 536); ++k )
          {
            v30 = *(_QWORD *)(a1 + 8 * j + 368);
            v35.Ptr = *(_QWORD *)(*(_QWORD *)v30 + 96LL);
            v31 = CEdgeUiManager::_IndexFromEdgeInput(
                    a1,
                    *(__int64 (__fastcall ****)(__int64, GUID *, __int64 *))(*(_QWORD *)(a1 + 528) + 8 * k));
            v25 = ((__int64 (__fastcall *)(__int64, _QWORD))v35.Ptr)(v30, v31);
          }
          v27 = *(HWND **)(a1 + 8 * j + 368);
          v28 = (void (*)(void))*((_QWORD *)*v27 + 6);
          if ( (char *)v28 == (char *)CEdgeUiInput::SetVisible )
          {
            CEdgeUiInput::SetVisible(v27, v25);
          }
          else
          {
            v28();
          }
          v18 = v32;
          v4 = a2;
        }
        CEdgeUiManager::UpdateEdgeWindowZorder((CEdgeUiManager *)(a1 + 144));
        if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
        {
          McGenEventWrite_EventWriteTransfer(
            &MICROSOFT_TWINUI_PUBLISHER_Context,
            &EdgeUi_Inputs_Layout_Complete,
            v21,
            1u,
            &v35);
        }
      }
    }
    else
    {
      OuterWorkAreaForBand = -2147023728;
    }
    result = (unsigned int)OuterWorkAreaForBand;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2B3,
                           (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuimanager.cpp",
                           a4);
  }
  return result;
}
