/*
 * XREFs of ?Enable@SevilleTenant@Diagnostics@Microsoft@@UEAAXKK@Z @ 0x1802E5760
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ @ 0x180049004 (-GetScenarioManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVScenarioManager@23@XZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B86CC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _Microsoft::Diagnostics::SevilleTenant::Enable_::_2_::_lambda_1_::operator() @ 0x1802E5220 (_Microsoft--Diagnostics--SevilleTenant--Enable_--_2_--_lambda_1_--operator().c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802E529C (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1802E5A8C (-WriteBakedInSettingsFile@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::SevilleTenant::Enable(
        Microsoft::Diagnostics::SevilleTenant *this,
        int a2,
        int a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  __int64 v7; // rcx
  ULONGLONG TickCount64; // rsi
  __int64 v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  struct Microsoft::Diagnostics::ScenarioManager *ScenarioManager; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  const char *v15; // r9
  struct Microsoft::Diagnostics::ScenarioManager *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // r8
  const char *v19; // r9
  int v20; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct _Mtx_internal_imp_t *v22; // [rsp+40h] [rbp+8h]

  v6 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8);
  v22 = (Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8);
  std::_Mutex_base::lock((Microsoft::Diagnostics::SevilleTenant *)((char *)this + 8));
  if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x10000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v7,
      byte_18040D66D);
  *((_DWORD *)this + 12) = a2;
  *((_DWORD *)this + 11) = a3;
  Microsoft::Diagnostics::SevilleTenant::WriteBakedInSettingsFile(this);
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::SevilleTenant::BringUpSystems(this);
  ScenarioManager = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                      (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                      v9,
                      v10,
                      v11);
  SetEvent(*((HANDLE *)ScenarioManager + 11));
  if ( !*((_BYTE *)this + 616) )
  {
    do
    {
      v16 = Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
              v13,
              v14,
              v15);
      if ( !Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(*((void **)v16 + 8), 0x4E20u) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          90LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\tenant\\sevilletenant.cpp",
          (const char *)0x800705B4LL,
          v20);
    }
    while ( *((_QWORD *)Microsoft::Diagnostics::LifetimeManager::GetScenarioManager(
                          (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                          v17,
                          v18,
                          v19)
            + 55) < TickCount64 );
    v6 = v22;
  }
  (*(void (__fastcall **)(Microsoft::Diagnostics::SevilleTenant *))(*(_QWORD *)this + 56LL))(this);
  Microsoft::Diagnostics::SevilleTenant::Enable_::_2_::_lambda_1_::operator()();
  _Mtx_unlock(v6);
}
