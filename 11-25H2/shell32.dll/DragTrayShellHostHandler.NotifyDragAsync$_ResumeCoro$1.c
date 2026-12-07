/*
 * XREFs of DragTrayShellHostHandler::NotifyDragAsync$_ResumeCoro$1
 * Callers:
 *     DragTrayShellHostHandler::NotifyDragAsync$_InitCoro$2
 * Callees:
 *     ??1?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_DragTrayShellHostHandlerTest@@U1@@details@tip2@@@1@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NXZ
 *     ?ProcessDragEventAsync@DragTrayShellHostHandler@@AEAA?AUIAsyncAction@Foundation@Windows@winrt@@XZ
 */

void __fastcall DragTrayShellHostHandler::NotifyDragAsync__ResumeCoro_1(char *a1)
{
  char *v1; // rdi
  char IsEnabled; // al
  const char *v3; // r9
  __int64 v4; // rcx
  __int64 v5; // rsi
  volatile signed __int32 **v6; // rcx
  __int64 *v7; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = a1;
  switch ( *((_WORD *)a1 + 4) )
  {
    case 0xFFFF:
    case 3:
      goto LABEL_8;
    case 2:
      try
      {
        try
        {
          IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTS_Test>::GetImpl'::`2'::impl);
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x11F,
            (unsigned int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DragTrayShellHostHandler.cpp",
            v3);
          v1 = a1;
          goto LABEL_8;
        }
      }
      catch ( ... )
      {
        *((_WORD *)a1 + 4) = -1;
        std::experimental::coroutine_traits<winrt::fire_and_forget,IShellItem2 *,IAssocHandler *>::promise_type::unhandled_exception();
      }
      if ( !IsEnabled || (v4 = *(_QWORD *)(v1 + 49), *(_BYTE *)(v4 + 89)) )
      {
        v5 = *(_QWORD *)(v1 + 49);
        v6 = (volatile signed __int32 **)(v5 + 96);
        if ( *(_WORD *)(v5 + 20) == 1 )
        {
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                        v6,
                        (volatile signed __int32 **)v1 + 4)
          + 276) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((volatile signed __int32 **)v1 + 4);
          v7 = DragTrayShellHostHandler::ProcessDragEventAsync(v5, (__int64 *)v1 + 5);
          winrt::Windows::Foundation::IUnknown::operator=((__int64 *)(v5 + 32), v7);
          winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)(v1 + 40));
        }
        else
        {
          *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                        v6,
                        (volatile signed __int32 **)v1 + 3)
          + 281) = 1;
          tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((volatile signed __int32 **)v1 + 3);
        }
      }
      else
      {
        *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::operator->(
                      (volatile signed __int32 **)(v4 + 96),
                      (volatile signed __int32 **)v1 + 2)
        + 282) = 1;
        tip2::test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>::~test_data_control<tip2::details::merged_data<_tip_DragTrayShellHostHandlerTest,_tip_DragTrayShellHostHandlerTest>>((volatile signed __int32 **)v1 + 2);
      }
LABEL_8:
      if ( *((_WORD *)v1 + 5) )
      {
        operator delete(v1, (const struct std::nothrow_t *)0x40);
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
