/*
 * XREFs of ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z
 * Callers:
 *     ??$?4V_lambda_5077102d9d572d7b1738bc9351b7d376_@@$0A@@?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEAVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_5077102d9d572d7b1738bc9351b7d376_@@@Z
 *     ??$?4V_lambda_66e6e812235a6f796abba107dcc20df7_@@$0A@@?$function@$$A6A_NPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEAVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_66e6e812235a6f796abba107dcc20df7_@@@Z
 *     ??$?4V_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@$0A@@?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@PEB_WAEBVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_724c0eb80bf4ed545a0b9a15ae3a4977_@@@Z
 *     ??$?4V_lambda_ef4b09531d6e186c50704d86f96aec97_@@$0A@@?$function@$$A6AXPEAUIRegistryAccess@SettingsManager@TextInputSettings@WindowsInternal@@AEBVSettingValue@234@@Z@std@@QEAAAEAV01@$$QEAV_lambda_ef4b09531d6e186c50704d86f96aec97_@@@Z
 *     ??0Background_StickersDialogHandler@Personalization@SystemSettings@@QEAA@V?$function@$$A6AXXZ@std@@0V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@@Z
 *     ??4?$function@$$A6AJXZ@std@@QEAAAEAV01@AEBV01@@Z
 *     ?InstallWithProgress@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@$$QEAV?$function@$$A6AXI@Z@5@@Z
 *     _anonymous_namespace_::FodInstaller::StartFodInstallWithProgress
 *     _anonymous_namespace_::ThreadParamsWithProgress::ThreadParamsWithProgress
 *     Concurrency::task_long_::_InitialTaskHandle_long__lambda_ce59e126c23f97a5b2aa25a0c88e8a5c__Concurrency::details::_TypeSelectorNoAsync_::_Init
 *     std::function_void___cdecl(void)_::operator___lambda_0e543a40b77327370941c6a7d4d886a1__0_
 *     std::function_void___cdecl(void)_::operator___lambda_a8fdb30c570873ae4409f38d66ea330f__0_
 *     std::function_void___cdecl(void)_::operator___lambda_c20e158b26d3c3a551794308215b36f2__0_
 *     std::function_void___cdecl(void)_::operator___lambda_dfcf4b058bef382caaf29b5b3b08e894__0_
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall std::_Func_class<long,>::_Reset_move(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  v4 = *(_QWORD *)(a2 + 56);
  if ( v4 )
  {
    if ( v4 == a2 )
    {
      *(_QWORD *)(a1 + 56) = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 8LL))(v4, a1);
      std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
        a2,
        v5);
    }
    else
    {
      *(_QWORD *)(a1 + 56) = v4;
      *(_QWORD *)(a2 + 56) = 0LL;
    }
  }
}
