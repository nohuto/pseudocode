/*
 * XREFs of ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z @ 0x18003F254
 * Callers:
 *     ??4?$function@$$A6AJXZ@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800C0774 (--4-$function@$$A6AJXZ@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?InstallWithProgress@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@$$QEAV?$function@$$A6AXI@Z@5@@Z @ 0x1800F29D4 (-InstallWithProgress@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AX.c)
 *     _anonymous_namespace_::FodInstaller::StartFodInstallWithProgress @ 0x1800F3394 (_anonymous_namespace_--FodInstaller--StartFodInstallWithProgress.c)
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5fa259b__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x18016DA10 (Concurrency--task_long_--_InitialTaskHandle_long__lambda_278a715087b875913590c5b1d5_ea_18016DA10.c)
 *     std::function_void___cdecl(void)_::operator___lambda_940fbba7b5027e80c472a6740593c26c__0_ @ 0x18016E254 (std--function_void___cdecl(void)_--operator___lambda_940fbba7b5027e80c472a6740593c26c__0_.c)
 *     std::function_void___cdecl(void)_::operator___lambda_a8fdb30c570873ae4409f38d66ea330f__0_ @ 0x18016E310 (std--function_void___cdecl(void)_--operator___lambda_a8fdb30c570873ae4409f38d66ea330f__0_.c)
 *     std::function_void___cdecl(void)_::operator___lambda_be78f9064c4d72fb5d5e93aa094153d7__0_ @ 0x18016E3B4 (std--function_void___cdecl(void)_--operator___lambda_be78f9064c4d72fb5d5e93aa094153d7__0_.c)
 *     std::function_void___cdecl(void)_::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_ @ 0x18016E470 (std--function_void___cdecl(void)_--operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_.c)
 *     ??0Background_StickersDialogHandler@Personalization@SystemSettings@@QEAA@V?$function@$$A6AXXZ@std@@0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z @ 0x180171708 (--0Background_StickersDialogHandler@Personalization@SystemSettings@@QEAA@V-$function@$$A6AXXZ@st.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall std::_Func_class<long,>::_Reset_move(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx

  v4 = *(_QWORD *)(a2 + 56);
  if ( v4 )
  {
    if ( v4 == a2 )
    {
      *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, a1);
      v6 = *(_QWORD *)(a2 + 56);
      if ( v6 )
      {
        LOBYTE(v5) = v6 != a2;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 32LL))(v6, v5);
        *(_QWORD *)(a2 + 56) = 0LL;
      }
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v4;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
}
