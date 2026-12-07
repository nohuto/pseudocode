/*
 * XREFs of _lambda_190ccd1a8be9aac816201cee4203407b_$_ResumeCoro$1::operator()
 * Callers:
 *     _lambda_190ccd1a8be9aac816201cee4203407b_$_InitCoro$2::operator()
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_ExecuteShutdownCommand@CLauncherTipContextMenu@@AEAAXV?$ComPtr@V?$CRefCountedObject@ULauncherTipShutdownMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@PEBUtagRECT@@@Z
 *     ?await_resume@apartment_awaiter@impl@winrt@@QEBAXXZ
 *     ?await_suspend@apartment_awaiter@impl@winrt@@QEAA_NU?$coroutine_handle@X@experimental@std@@@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 */

void __fastcall lambda_190ccd1a8be9aac816201cee4203407b___ResumeCoro_1::operator()(__int64 a1)
{
  char v2; // al
  __int64 *v3; // rax
  __int64 v4; // rsi
  __int64 v5; // rbx

  switch ( *(_WORD *)(a1 + 8) )
  {
    case 0xFFFF:
    case 3:
    case 5:
      goto LABEL_4;
    case 2:
      try
      {
        *(_QWORD *)(a1 + 16) = *(_QWORD *)(a1 + 49) + 40LL;
        *(_QWORD *)(a1 + 24) = 0LL;
        *(_WORD *)(a1 + 8) = 4;
        v2 = winrt::impl::apartment_awaiter::await_suspend(a1 + 16, (void *)a1);
      }
      catch ( ... )
      {
        *(_WORD *)(a1 + 8) = -1;
        std::experimental::coroutine_traits_winrt::fire_and_forget__lambda_4bb610d829efdc4a4d7d4deab532c073__const___::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
      }
      if ( !v2 )
      {
        goto LABEL_3;
      }
      return;
    case 4:
LABEL_3:
      winrt::impl::apartment_awaiter::await_resume((winrt::impl::apartment_awaiter *)(a1 + 16));
      v3 = *(__int64 **)(a1 + 49);
      v4 = *v3;
      v5 = (__int64)(v3 + 3);
      *(_QWORD *)(a1 + 32) = v3[2];
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)(a1 + 32));
      CLauncherTipContextMenu::_ExecuteShutdownCommand(v4, a1 + 32, v5);
LABEL_4:
      if ( *(_WORD *)(a1 + 10) )
      {
        operator delete((void *)a1, (const struct std::nothrow_t *)0x50);
      }
      break;
    default:
      __debugbreak();
      break;
  }
}
