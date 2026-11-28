/*
 * XREFs of ?ResolveAppTelemetryMsaUserTicket@IAsimovEvent@Diagnostics@Microsoft@@IEAAXXZ @ 0x1800260EC
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18005FAB0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV?$optional@UProcessKey@@@std@@@Z @ 0x18016A57C (-ResolveUserIdentifiers@ITriggerInst@Diagnostics@Microsoft@@QEAAX_NV-$optional@UProcessKey@@@std.c)
 * Callees:
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001BA84 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@U?$optional@VStorageBufferType@Diagnostics@Microsoft@@@better_enums@@1@Z @ 0x180024780 (-GetIdentityProperty@UserIdentityCache@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBV-$basic_s.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x180026610 (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$make_shared@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$V@std@@YA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@XZ @ 0x1801552D4 (--$make_shared@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$$V@std@@YA-.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::ResolveAppTelemetryMsaUserTicket(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  __int64 v1; // rax
  __int64 v3; // rdx
  __int64 v4; // r10
  __int64 v5; // r8
  unsigned __int16 v6; // dx
  __int64 *IdentityProperty; // rax
  std::_Ref_count_base *v8; // rcx
  __int64 *v9; // rax
  __int64 v10[2]; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  std::_Ref_count_base *v12; // [rsp+48h] [rbp-20h]
  std::_Ref_count_base *v13[3]; // [rsp+50h] [rbp-18h] BYREF

  v1 = *((_QWORD *)this + 68);
  if ( v1 )
  {
    if ( *(_QWORD *)(v1 + 16) )
    {
      if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180472FB0, 0LL, 0LL) )
        return;
      Microsoft::Diagnostics::LifetimeManager::GetTriggerListener((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      v10[0] = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(*((_QWORD *)this + 68));
      v10[1] = *(_QWORD *)(v3 + 16);
      v11 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((char *)this + 304);
      v12 = *(std::_Ref_count_base **)(v5 + 16);
      IdentityProperty = Microsoft::Diagnostics::UserIdentityCache::GetIdentityProperty(
                           (std::_Mutex_base *)(v4 + 448),
                           v13,
                           1u,
                           (const char *)&v11,
                           v6,
                           (__int64)v10);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        (_QWORD *)this + 70,
        IdentityProperty);
      v8 = v13[1];
    }
    else
    {
      v9 = (__int64 *)std::make_shared<std::wstring const,>(&v11);
      std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
        (_QWORD *)this + 70,
        v9);
      v8 = v12;
    }
    if ( v8 )
      std::_Ref_count_base::_Decref(v8);
  }
}
