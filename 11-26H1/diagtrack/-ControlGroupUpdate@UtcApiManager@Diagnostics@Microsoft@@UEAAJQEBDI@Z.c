/*
 * XREFs of ?ControlGroupUpdate@UtcApiManager@Diagnostics@Microsoft@@UEAAJQEBDI@Z @ 0x180280EB0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManager@23@XZ @ 0x18004E938 (-GetRemoteAggregatorManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVRemoteAggregatorManag.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@I@Z @ 0x180274FD8 (-ControlGroupUpdate@RemoteAggregatorManager@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@DU-.c)
 */

__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::ControlGroupUpdate(
        Microsoft::Diagnostics::UtcApiManager *this,
        const char *const a2,
        __int64 a3,
        const char *a4)
{
  int v4; // esi
  __int64 v7; // rbx
  struct Microsoft::Diagnostics::RemoteAggregatorManager *RemoteAggregatorManager; // rax
  _QWORD v9[3]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = a3;
  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488430, 0LL, 0LL) )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x1801,
             (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
             (const char *)0x15);
  v7 = -1LL;
  do
    ++v7;
  while ( a2[v7] );
  RemoteAggregatorManager = Microsoft::Diagnostics::LifetimeManager::GetRemoteAggregatorManager(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              (__int64)a2,
                              a3,
                              a4);
  v9[0] = a2;
  v9[1] = v7;
  return Microsoft::Diagnostics::RemoteAggregatorManager::ControlGroupUpdate(
           (__int64)RemoteAggregatorManager,
           (__int64)v9,
           v4);
}
