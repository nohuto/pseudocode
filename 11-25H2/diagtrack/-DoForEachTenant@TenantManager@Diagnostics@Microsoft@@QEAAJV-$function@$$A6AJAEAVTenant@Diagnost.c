/*
 * XREFs of ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1800D2008
 * Callers:
 *     ?OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001E19C (-OnHeartbeatTimerFired@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001F504 (-OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x18001F608 (-AreAllPreCompressBuffersEmpty@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23.c)
 *     ?HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@VTriggerLatency@23@@Z @ 0x18001F6B4 (-HasAnyPersistedData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAA_NU-$optional@VTriggerPersiste.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800450F8 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800D1F94 (-FlushAllToFile@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x18013515C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     ?ClearAllNormalEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXXZ @ 0x1801E2DA0 (-ClearAllNormalEvents@AsimovUploadWorkItem@Diagnostics@Microsoft@@CAXXZ.c)
 *     ?ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801EDA90 (-ClearEventStoresOnOptInChange@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::TenantManager::DoForEachTenant(__int64 ***a1, __int64 a2)
{
  int v2; // esi
  __int64 v3; // rdi
  __int64 *v4; // rbx
  __int64 v5; // rcx
  __int64 **v6; // rax
  __int64 *i; // rax
  __int64 v8; // rcx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 *j; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = a2;
  v4 = **a1;
  while ( !*((_BYTE *)v4 + 25) )
  {
    v5 = *(_QWORD *)(v3 + 56);
    if ( !v5 )
    {
      std::_Xbad_function_call();
      __debugbreak();
LABEL_14:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15F,
        (int)"onecore\\base\\telemetry\\utc\\service\\tenant\\tenantmanager.cpp",
        (const char *)(unsigned int)v2);
      v11 = *(_QWORD *)(v3 + 56);
      if ( v11 )
      {
        LOBYTE(v10) = v11 != v3;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 32LL))(v11, v10);
        *(_QWORD *)(v3 + 56) = 0LL;
      }
      return (unsigned int)v2;
    }
    v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v5 + 16LL))(v5, v4[8]);
    if ( v2 < 0 )
      goto LABEL_14;
    v6 = (__int64 **)v4[2];
    if ( *((_BYTE *)v6 + 25) )
    {
      for ( i = (__int64 *)v4[1]; !*((_BYTE *)i + 25) && v4 == (__int64 *)i[2]; i = (__int64 *)i[1] )
        v4 = i;
      v4 = i;
    }
    else
    {
      v4 = (__int64 *)v4[2];
      for ( j = *v6; !*((_BYTE *)j + 25); j = (__int64 *)*j )
        v4 = j;
    }
  }
  v8 = *(_QWORD *)(v3 + 56);
  if ( v8 )
  {
    LOBYTE(a2) = v8 != v3;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 32LL))(v8, a2);
    *(_QWORD *)(v3 + 56) = 0LL;
  }
  return 0LL;
}
