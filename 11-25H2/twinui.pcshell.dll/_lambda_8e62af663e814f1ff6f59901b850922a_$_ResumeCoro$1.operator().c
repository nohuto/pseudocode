/*
 * XREFs of _lambda_8e62af663e814f1ff6f59901b850922a_$_ResumeCoro$1::operator()
 * Callers:
 *     _lambda_8e62af663e814f1ff6f59901b850922a_$_InitCoro$2::operator()
 * Callees:
 *     ??0?$com_ptr_t@VCLauncherTipContextMenu@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61885991@@@details@wil@@QEAA_NXZ
 *     ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@PEBUtagRECT@@@Z
 *     ?await_resume@apartment_awaiter@impl@winrt@@QEBAXXZ
 *     ?await_suspend@apartment_awaiter@impl@winrt@@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     __security_check_cookie
 *     _lambda_72672b0575d841ff3b0f7413fc95c446_::__lambda_72672b0575d841ff3b0f7413fc95c446_
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_72672b0575d841ff3b0f7413fc95c446___
 */

// Hidden C++ exception states: #try_helpers=1
void __fastcall lambda_8e62af663e814f1ff6f59901b850922a___ResumeCoro_1::operator()(char *a1)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  volatile int *v4; // rdx
  __int64 *v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rbx

  switch ( *((_WORD *)a1 + 4) )
  {
    case 0xFFFF:
    case 3:
    case 5:
      goto LABEL_6;
    case 2:
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61885991>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61885991>::GetImpl'::`2'::impl) )
      {
        v2 = *(_QWORD *)(a1 + 81);
        *((_QWORD *)a1 + 2) = *(_QWORD *)v2;
        wil::com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>::com_ptr_t<CLauncherTipContextMenu,wil::err_exception_policy>(
          (_QWORD *)a1 + 3,
          (volatile int *)(v2 + 8));
        *((_QWORD *)a1 + 4) = *(_QWORD *)(v2 + 16);
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a1 + 4);
        *(_OWORD *)(a1 + 40) = *(_OWORD *)(v2 + 24);
        Windows::Internal::ComTaskPool::QueueTask__lambda_72672b0575d841ff3b0f7413fc95c446___(v3, (__int64)(a1 + 16));
        lambda_72672b0575d841ff3b0f7413fc95c446_::__lambda_72672b0575d841ff3b0f7413fc95c446_((__int64)(a1 + 16), v4);
      }
      else
      {
        *((_QWORD *)a1 + 7) = *(_QWORD *)(a1 + 81) + 40LL;
        *((_QWORD *)a1 + 8) = 0LL;
        *((_WORD *)a1 + 4) = 4;
        if ( winrt::impl::apartment_awaiter::await_suspend((__int64)(a1 + 56), a1) )
        {
          return;
        }
LABEL_5:
        winrt::impl::apartment_awaiter::await_resume((winrt::impl::apartment_awaiter *)(a1 + 56));
        v5 = *(__int64 **)(a1 + 81);
        v6 = *v5;
        v7 = (__int64)(v5 + 3);
        *((_QWORD *)a1 + 9) = v5[2];
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)a1 + 9);
        CLauncherTipContextMenu::_ExecuteShutdownCommand(v6, (__int64)(a1 + 72), v7);
      }
LABEL_6:
      if ( *((_WORD *)a1 + 5) )
      {
        operator delete(a1, (const struct std::nothrow_t *)0x70);
      }
      return;
    case 4:
      goto LABEL_5;
    default:
      __debugbreak();
      return;
  }
}
