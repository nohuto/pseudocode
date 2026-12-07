/*
 * XREFs of ??4?$function@$$A6AJK@Z@wistd@@QEAAAEAV01@$$T@Z
 * Callers:
 *     ??$Register@UIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@SmartCookie@@QEAAJPEAUIMyPeopleSettingsBroker@@P81@EAAJPEAUIMyPeopleSettingsListener@@PEAK@ZP81@EAAJK@ZPEAVTaskbarSettingsSingleton@Taskbar@SystemSettings@@@Z
 *     ??1?$ScopeExitFn@V_lambda_3c6b3245d56e94aa13f25a05674a2632_@@@details@wil@@QEAA@XZ
 *     ?Unregister@SmartCookie@@QEAAJXZ
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall wistd::function<long (unsigned long)>::operator=(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 112);
  *(_QWORD *)(a1 + 112) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  }
  return a1;
}
