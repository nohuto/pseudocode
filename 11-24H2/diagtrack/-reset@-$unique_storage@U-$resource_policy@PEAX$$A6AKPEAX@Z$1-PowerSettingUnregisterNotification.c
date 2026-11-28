/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAX$$A6AKPEAX@Z$1?PowerSettingUnregisterNotification@@YAK0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180201F58
 * Callers:
 *     ?BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180200150 (-BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180200234 (-BeginTrackingSystemState@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z @ 0x180141E14 (--$invoke@P6APEAXPEAX@ZAEAPEAX@wistd@@YAPEAX$$QEAP6APEAXPEAX@ZAEAPEAX@Z.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18014D27C (--0last_error_context@wil@@QEAA@XZ.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18014E078 (--1last_error_context@wil@@QEAA@XZ.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<void *,unsigned long (void *),&unsigned long PowerSettingUnregisterNotification(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::reset(
        __int64 *a1,
        __int64 a2)
{
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  DWORD (__stdcall *v5)(HPOWERNOTIFY); // [rsp+38h] [rbp+10h] BYREF
  char v6; // [rsp+40h] [rbp+18h] BYREF

  if ( *a1 )
  {
    v4 = *a1;
    wil::last_error_context::last_error_context((wil::last_error_context *)&v6);
    v5 = PowerSettingUnregisterNotification;
    wistd::invoke<void * (*)(void *),void * &>((__int64 (__fastcall **)(_QWORD))&v5, &v4);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v6);
  }
  *a1 = a2;
}
