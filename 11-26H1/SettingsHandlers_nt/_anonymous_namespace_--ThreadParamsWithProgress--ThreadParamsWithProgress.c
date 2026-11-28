/*
 * XREFs of _anonymous_namespace_::ThreadParamsWithProgress::ThreadParamsWithProgress @ 0x180094624
 * Callers:
 *     ?InstallWithProgress@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV?$function@$$A6AXW4BrailleInstallationStatus@Accessibility@SystemSettings@@J@Z@std@@$$QEAV?$function@$$A6AXI@Z@5@@Z @ 0x180094F5C (-InstallWithProgress@BrailleInstaller@Accessibility@SystemSettings@@QEAAX$$QEAV-$function@$$A6AX.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ @ 0x180047738 (-_Tidy@-$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@w.c)
 *     ?_Reset_move@?$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z @ 0x180072708 (-_Reset_move@-$_Func_class@J$$V@std@@IEAAX$$QEAV12@@Z.c)
 */

_QWORD *__fastcall anonymous_namespace_::ThreadParamsWithProgress::ThreadParamsWithProgress(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  std::_Ref_count_base *v8; // rcx

  *a1 = 0LL;
  a1[1] = 0LL;
  *a1 = *a2;
  a1[1] = a2[1];
  v6 = (__int64)(a1 + 2);
  *a2 = 0LL;
  a2[1] = 0LL;
  *(_QWORD *)(v6 + 56) = 0LL;
  std::_Func_class<long,>::_Reset_move(v6, a3);
  v8 = (std::_Ref_count_base *)a2[1];
  if ( v8 )
    std::_Ref_count_base::_Decref(v8);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    a3,
    v7);
  return a1;
}
