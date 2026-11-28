/*
 * XREFs of ?OnWorkItemStart@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001F504
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800B7BEC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapSz@_W@@@Z @ 0x180003B6C (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ?GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ @ 0x18001FDC0 (-GetEventStore@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVIEventStore@23@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ @ 0x1800C76F0 (-GetTenantManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTenantManager@23@XZ.c)
 *     ?DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV?$function@$$A6AJAEAVTenant@Diagnostics@Microsoft@@@Z@std@@@Z @ 0x1800D2008 (-DoForEachTenant@TenantManager@Diagnostics@Microsoft@@QEAAJV-$function@$$A6AJAEAVTenant@Diagnost.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::OnWorkItemStart(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this)
{
  ULONGLONG TickCount64; // rax
  char v3; // bl
  struct Microsoft::Diagnostics::IEventStore *EventStore; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct Microsoft::Diagnostics::TenantManager *TenantManager; // rax
  __int64 (__fastcall **v10)(); // [rsp+40h] [rbp-40h] BYREF
  char v11; // [rsp+48h] [rbp-38h]
  __int64 (__fastcall ***v12)(); // [rsp+78h] [rbp-8h]
  char v13; // [rsp+A0h] [rbp+20h] BYREF
  char v14; // [rsp+A8h] [rbp+28h] BYREF
  const WCHAR *v15; // [rsp+B0h] [rbp+30h] BYREF

  TickCount64 = GetTickCount64();
  v3 = *(_BYTE *)this;
  *((_QWORD *)this + 7) = TickCount64;
  EventStore = Microsoft::Diagnostics::LifetimeManager::GetEventStore((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v5 = *(_QWORD *)EventStore;
  LOBYTE(v5) = v3;
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IEventStore *, __int64))(*(_QWORD *)EventStore + 64LL))(
    EventStore,
    v5);
  if ( (unsigned __int16)(qword_180473112 - 3) > 1u )
  {
    TenantManager = Microsoft::Diagnostics::LifetimeManager::GetTenantManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    v11 = v3;
    v10 = off_1803861C8;
    v12 = &v10;
    Microsoft::Diagnostics::TenantManager::DoForEachTenant(TenantManager, &v10);
  }
  if ( (unsigned int)dword_1804643B0 > 4
    && (qword_1804643C0 & 0x1000) != 0
    && (qword_1804643C8 & 0x1000) == qword_1804643C8 )
  {
    v15 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((char *)this + 8);
    v13 = *((_BYTE *)this + 1);
    v14 = *(_BYTE *)this;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>>(
      v6,
      (__int64)&unk_1803F6C7C,
      v7,
      v8,
      (__int64)&v14,
      (__int64)&v13,
      &v15);
  }
}
