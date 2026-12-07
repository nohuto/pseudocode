/*
 * XREFs of ndisIfFlushPendingDeletion
 * Callers:
 *     ndisIfCreateInterfaceFromPersistentStore
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEA_K$$A6AXAEBUkspin_lock_saved_irql@details@wil@@@Z$1?Release@123@SAX0@ZU?$integral_constant@_K$01@wistd@@U123@PEA_K$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?acquire_kspin_lock@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_K$$A6AXAEBUkspin_lock_saved_irql@details@wil@@@Z$1?Release@123@SAX0@ZU?$integral_constant@_K$01@wistd@@U123@PEA_K$0A@$$T@details@wil@@@details@wil@@@1@PEA_K@Z
 *     ?ndisIfFindInterfaceByNetLuid@@YAPEAU_NDIS_IF_BLOCK@@T_NET_LUID_LH@@@Z
 *     ?ndisWaitForKernelObject@@YA_NPEAX_J@Z
 *     WPP_RECORDER_SF_I
 *     WPP_RECORDER_SF_Ii
 */

char __fastcall ndisIfFlushPendingDeletion(union _NET_LUID_LH a1)
{
  __int64 v1; // rsi
  struct _NDIS_IF_BLOCK *InterfaceByNetLuid; // rax
  __int64 v4; // r8
  char v5; // di
  unsigned __int16 v6; // r9
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  char v11; // si
  struct _NDIS_IF_BLOCK *v12; // rax
  int v13; // [rsp+20h] [rbp-68h]
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF
  __int128 v15; // [rsp+50h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  v1 = *(unsigned int *)dword_1401204B4;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  wil::acquire_kspin_lock(&v14);
  InterfaceByNetLuid = ndisIfFindInterfaceByNetLuid(a1);
  v5 = 0;
  if ( !InterfaceByNetLuid )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_I(WPP_GLOBAL_Control->AutoLogContext, 4u, v4, 0xCu, v13);
    }
    v5 = 1;
    goto LABEL_12;
  }
  if ( !InterfaceByNetLuid->AlreadyDeregistered )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 13;
LABEL_11:
      WPP_RECORDER_SF_I(WPP_GLOBAL_Control->AutoLogContext, 2u, v4, v6, v13);
      goto LABEL_12;
    }
    goto LABEL_12;
  }
  if ( InterfaceByNetLuid->PendingDeletionComplete )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = 14;
      goto LABEL_11;
    }
LABEL_12:
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64 *,void (wil::details::kspin_lock_saved_irql const &),&public: static void wil::details::kspin_lock_saved_irql::Release(wil::details::kspin_lock_saved_irql const &),wistd::integral_constant<unsigned __int64,2>,wil::details::kspin_lock_saved_irql,unsigned __int64 *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned __int64 *,void (wil::details::kspin_lock_saved_irql const &),&public: static void wil::details::kspin_lock_saved_irql::Release(wil::details::kspin_lock_saved_irql const &),wistd::integral_constant<unsigned __int64,2>,wil::details::kspin_lock_saved_irql,unsigned __int64 *,0,std::nullptr_t>>(&v14);
    return v5;
  }
  InterfaceByNetLuid->PendingDeletionComplete = &Event;
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64 *,void (wil::details::kspin_lock_saved_irql const &),&public: static void wil::details::kspin_lock_saved_irql::Release(wil::details::kspin_lock_saved_irql const &),wistd::integral_constant<unsigned __int64,2>,wil::details::kspin_lock_saved_irql,unsigned __int64 *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned __int64 *,void (wil::details::kspin_lock_saved_irql const &),&public: static void wil::details::kspin_lock_saved_irql::Release(wil::details::kspin_lock_saved_irql const &),wistd::integral_constant<unsigned __int64,2>,wil::details::kspin_lock_saved_irql,unsigned __int64 *,0,std::nullptr_t>>(&v14);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Ii(WPP_GLOBAL_Control->AutoLogContext, v8, v9, v10, v13);
  }
  v11 = ndisWaitForKernelObject(&Event, v1);
  if ( !v11 )
  {
    wil::acquire_kspin_lock(&v15);
    v12 = ndisIfFindInterfaceByNetLuid(a1);
    if ( v12 )
    {
      if ( v12->PendingDeletionComplete == &Event )
      {
        v12->PendingDeletionComplete = 0LL;
      }
    }
    else
    {
      v11 = 1;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64 *,void (wil::details::kspin_lock_saved_irql const &),&public: static void wil::details::kspin_lock_saved_irql::Release(wil::details::kspin_lock_saved_irql const &),wistd::integral_constant<unsigned __int64,2>,wil::details::kspin_lock_saved_irql,unsigned __int64 *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned __int64 *,void (wil::details::kspin_lock_saved_irql const &),&public: static void wil::details::kspin_lock_saved_irql::Release(wil::details::kspin_lock_saved_irql const &),wistd::integral_constant<unsigned __int64,2>,wil::details::kspin_lock_saved_irql,unsigned __int64 *,0,std::nullptr_t>>(&v15);
  }
  return v11;
}
