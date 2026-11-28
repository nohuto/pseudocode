/*
 * XREFs of ?ResolveAppTelemetryMsaUserTicket@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ @ 0x18011D058
 * Callers:
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x180072F44 (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1801AFAC0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x18003D108 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180071E78 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 *     ??4?$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18011D168 (--4-$shared_ptr@UAggregateEventMetadata@Diagnostics@Microsoft@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@XZ @ 0x180199F40 (--$make_shared@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@std@@YA-.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::ResolveAppTelemetryMsaUserTicket(
        Microsoft::Diagnostics::IAsimovEvent *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rax
  char *v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // r9
  __int64 v9; // r10
  char *v10; // r8
  unsigned __int16 v11; // ax
  _QWORD *IdentityProperty; // rax
  std::_Ref_count_base *v13; // rcx
  __int64 v14; // rax
  __int64 v15[2]; // [rsp+30h] [rbp-38h] BYREF
  char *v16; // [rsp+40h] [rbp-28h] BYREF
  std::_Ref_count_base *v17; // [rsp+48h] [rbp-20h]
  std::_Ref_count_base *v18[3]; // [rsp+50h] [rbp-18h] BYREF

  v4 = *((_QWORD *)this + 68);
  if ( v4 )
  {
    if ( *(_QWORD *)(v4 + 16) )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180488320, 0LL, 0LL) )
        return;
      v6 = (char *)Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                     (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                     a2,
                     a3,
                     a4)
         + 640;
      v7 = (__int64 *)*((_QWORD *)this + 68);
      v8 = (__int64)v7;
      if ( (unsigned __int64)v7[3] > 7 )
        v8 = *v7;
      v9 = v7[2];
      v10 = (char *)this + 304;
      v11 = *(_WORD *)((char *)this + 289);
      if ( *((_QWORD *)this + 41) > 7uLL )
        v10 = (char *)*((_QWORD *)this + 38);
      v17 = (std::_Ref_count_base *)*((_QWORD *)this + 40);
      v15[0] = v8;
      v16 = v10;
      v15[1] = v9;
      IdentityProperty = Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
                           v6,
                           v18,
                           1u,
                           (const char *)&v16,
                           v11,
                           v15);
      std::shared_ptr<Microsoft::Diagnostics::AggregateEventMetadata>::operator=((char *)this + 560, IdentityProperty);
      v13 = v18[1];
    }
    else
    {
      v14 = std::make_shared<std::wstring const,>(&v16);
      std::shared_ptr<Microsoft::Diagnostics::AggregateEventMetadata>::operator=((char *)this + 560, v14);
      v13 = v17;
    }
    if ( v13 )
      std::_Ref_count_base::_Decref(v13);
  }
}
