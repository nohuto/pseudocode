/*
 * XREFs of ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18002B51C
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180116DE8 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800040DC (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18002A1BC (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1800C8760 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x180119618 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  ULONGLONG TickCount64; // rax
  char v3; // bl
  __int64 v4; // rdx
  __int64 v5; // r8
  const char *v6; // r9
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  const wchar_t *v12; // rax
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 (__fastcall **v14)(); // [rsp+40h] [rbp-40h] BYREF
  char v15; // [rsp+48h] [rbp-38h]
  __int64 (__fastcall ***v16)(); // [rsp+78h] [rbp-8h]
  char v17; // [rsp+A0h] [rbp+20h] BYREF
  char v18; // [rsp+A8h] [rbp+28h] BYREF
  const wchar_t *v19; // [rsp+B0h] [rbp+30h] BYREF

  TickCount64 = GetTickCount64();
  v3 = *(_BYTE *)this;
  *((_QWORD *)this + 7) = TickCount64;
  EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore(
                 (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                 v4,
                 v5,
                 v6);
  v8 = *(_QWORD *)EventStore;
  LOBYTE(v8) = v3;
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
    EventStore,
    v8);
  if ( (unsigned __int16)(qword_180488482 - 3) > 1u )
  {
    TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v15 = v3;
    v14 = off_180396980;
    v16 = &v14;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(TenantManager, &v14);
  }
  if ( (unsigned int)dword_1804793B8 > 4
    && (qword_1804793C8 & 0x1000) != 0
    && (qword_1804793D0 & 0x1000) == qword_1804793D0 )
  {
    v12 = (const wchar_t *)((char *)this + 8);
    if ( *((_QWORD *)this + 4) > 7uLL )
      v12 = *(const wchar_t **)v12;
    v19 = v12;
    v17 = *((_BYTE *)this + 1);
    v18 = *(_BYTE *)this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>>(
      v9,
      (__int64)&unk_18040763D,
      v10,
      v11,
      (__int64)&v18,
      (__int64)&v17,
      &v19);
  }
}
