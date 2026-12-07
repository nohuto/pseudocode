/*
 * XREFs of CSyncIntegrationManager_CreateInstance
 * Callers:
 *     ?_QueueChange@CCacheEntry@SyncStatus@Shell@Windows@@AEAAXXZ
 *     ?OnSyncStatusChange@CSyncStatusProviderInfo@@UEAAJPEAUIShellItem@@W4SYNC_PROVIDER_SYNCSTATUS_FLAGS@@PEAUIPropertyStore@@@Z
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_acceda5bcaf4fb6e0acf8085fcd58448___::Run
 * Callees:
 *     ??$MakeAndInitialize@VCSyncIntegrationManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCSyncIntegrationManager@@@Z
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncIntegrationManager@@UISyncIntegrationManagerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSyncIntegrationManager_CreateInstance(__int64 a1, _DWORD *a2, Microsoft::WRL::Details **a3)
{
  int v5; // ebx
  Microsoft::WRL::Details *v6; // rcx
  __int64 (__fastcall *v7)(Microsoft::WRL::Details *, _DWORD *, Microsoft::WRL::Details **); // rax
  int Interface; // eax

  *a3 = 0LL;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&Parameter);
  v5 = -2147020579;
  if ( !byte_180764FE4 )
  {
    v6 = (Microsoft::WRL::Details *)qword_1807618F0;
    if ( !qword_1807618F0 )
    {
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CSyncIntegrationManager,CSyncIntegrationManager,>(0LL);
      if ( v5 < 0 )
      {
        goto LABEL_6;
      }
      v6 = (Microsoft::WRL::Details *)qword_1807618F0;
    }
    v7 = **(__int64 (__fastcall ***)(Microsoft::WRL::Details *, _DWORD *, Microsoft::WRL::Details **))v6;
    if ( v7 == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncIntegrationManager,ISyncIntegrationManagerPrivate,Microsoft::WRL::FtmBase>::QueryInterface )
    {
      Interface = Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncIntegrationManager,ISyncIntegrationManagerPrivate,Microsoft::WRL::FtmBase>::QueryInterface(
                    v6,
                    a2,
                    a3);
    }
    else
    {
      Interface = v7(v6, a2, a3);
    }
    v5 = Interface;
  }
LABEL_6:
  LeaveCriticalSection(&Parameter);
  return (unsigned int)v5;
}
