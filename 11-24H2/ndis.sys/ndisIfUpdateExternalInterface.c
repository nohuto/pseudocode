/*
 * XREFs of ndisIfUpdateExternalInterface
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEA_K$$A6AXAEBUkspin_lock_saved_irql@details@wil@@@Z$1?Release@123@SAX0@ZU?$integral_constant@_K$01@wistd@@U123@PEA_K$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?acquire_kspin_lock@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEA_K$$A6AXAEBUkspin_lock_saved_irql@details@wil@@@Z$1?Release@123@SAX0@ZU?$integral_constant@_K$01@wistd@@U123@PEA_K$0A@$$T@details@wil@@@details@wil@@@1@PEA_K@Z
 *     ?IFBLOCK_DECREMENT_REF@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_IF_REFTAG@@@Z
 *     ?ndisIfQueryProvider@@YAHPEAU_NDIS_IF_BLOCK@@IKPEAX@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEA_K$$A6AXAEBUkspin_lock_saved_irql@details@wil@@@Z$1?Release@123@SAX0@ZU?$integral_constant@_K$01@wistd@@U123@PEA_K$0A@$$T@details@wil@@@details@wil@@QEAAXUkspin_lock_saved_irql@23@@Z
 *     __security_check_cookie
 *     memset
 *     ndisIfUpdateSingleField
 */

__int64 __fastcall ndisIfUpdateExternalInterface(_QWORD *P)
{
  struct _NDIS_IF_BLOCK *v1; // rbx
  __int128 *v3; // rdi
  __int128 v5; // [rsp+20h] [rbp-E0h] BYREF
  __int128 v6; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v7; // [rsp+40h] [rbp-C0h] BYREF
  char v8[224]; // [rsp+50h] [rbp-B0h] BYREF
  char v9[516]; // [rsp+130h] [rbp+30h] BYREF
  int v10; // [rsp+334h] [rbp+234h] BYREF
  _OWORD v11[2]; // [rsp+338h] [rbp+238h] BYREF
  __int16 v12; // [rsp+358h] [rbp+258h]
  _OWORD v13[2]; // [rsp+35Ah] [rbp+25Ah] BYREF
  __int16 v14; // [rsp+37Ah] [rbp+27Ah]

  v1 = (struct _NDIS_IF_BLOCK *)P[4];
  wil::acquire_kspin_lock(&v6);
  *(_QWORD *)&v5 = 0LL;
  BYTE8(v5) = 0;
  v1->IsUpdatePending = 0;
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64 *,void (wil::details::kspin_lock_saved_irql const &),&public: static void wil::details::kspin_lock_saved_irql::Release(wil::details::kspin_lock_saved_irql const &),wistd::integral_constant<unsigned __int64,2>,wil::details::kspin_lock_saved_irql,unsigned __int64 *,0,std::nullptr_t>>::reset(
    &v6,
    &v5);
  memset(v8, 0, 0xD8uLL);
  if ( !(unsigned int)ndisIfQueryProvider(v1, 66183LL, 0xD8u, v8) )
  {
    ndisIfUpdateSingleField((__int64)v1, v8, (char *)0x218, 4uLL);
    ndisIfUpdateSingleField((__int64)v1, &v8[4], (char *)0x21C, 4uLL);
    ndisIfUpdateSingleField((__int64)v1, &v8[8], (char *)0x284, 4uLL);
    ndisIfUpdateSingleField((__int64)v1, &v8[12], (char *)0x288, 4uLL);
    ndisIfUpdateSingleField((__int64)v1, &v8[16], (char *)0x220, 4uLL);
    ndisIfUpdateSingleField((__int64)v1, &v8[20], (char *)0x280, 1uLL);
    ndisIfUpdateSingleField((__int64)v1, &v8[21], (char *)0x281, 1uLL);
    ndisIfUpdateSingleField((__int64)v1, &v8[24], (char *)0x270, 8uLL);
    ndisIfUpdateSingleField((__int64)v1, &v8[32], (char *)0x278, 8uLL);
  }
  memset(v9, 0, sizeof(v9));
  v10 = 0;
  v12 = 0;
  v14 = 0;
  memset(v11, 0, sizeof(v11));
  memset(v13, 0, sizeof(v13));
  if ( !(unsigned int)ndisIfQueryProvider(v1, 66185LL, 0x204u, v9) )
  {
    ndisIfUpdateSingleField((__int64)v1, v9, (char *)0x14, 0x204uLL);
  }
  if ( !(unsigned int)ndisIfQueryProvider(v1, 66184LL, 4u, (char *)&v10) )
  {
    ndisIfUpdateSingleField((__int64)v1, &v10, (char *)0x268, 4uLL);
  }
  if ( !(unsigned int)ndisIfQueryProvider(v1, 16843010LL, 0x22u, (char *)v11) )
  {
    ndisIfUpdateSingleField((__int64)v1, v11, (char *)0x224, 0x22uLL);
  }
  if ( !(unsigned int)ndisIfQueryProvider(v1, 16843009LL, 0x22u, (char *)v13) )
  {
    ndisIfUpdateSingleField((__int64)v1, v13, (char *)0x246, 0x22uLL);
  }
  v3 = wil::acquire_kspin_lock(&v7);
  if ( &v6 != v3 )
  {
    v5 = *v3;
    wil::details::unique_storage<wil::details::resource_policy<unsigned __int64 *,void (wil::details::kspin_lock_saved_irql const &),&public: static void wil::details::kspin_lock_saved_irql::Release(wil::details::kspin_lock_saved_irql const &),wistd::integral_constant<unsigned __int64,2>,wil::details::kspin_lock_saved_irql,unsigned __int64 *,0,std::nullptr_t>>::reset(
      &v6,
      &v5);
    *(_QWORD *)&v5 = 0LL;
    BYTE8(v5) = 0;
    *v3 = v5;
  }
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64 *,void (wil::details::kspin_lock_saved_irql const &),&public: static void wil::details::kspin_lock_saved_irql::Release(wil::details::kspin_lock_saved_irql const &),wistd::integral_constant<unsigned __int64,2>,wil::details::kspin_lock_saved_irql,unsigned __int64 *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned __int64 *,void (wil::details::kspin_lock_saved_irql const &),&public: static void wil::details::kspin_lock_saved_irql::Release(wil::details::kspin_lock_saved_irql const &),wistd::integral_constant<unsigned __int64,2>,wil::details::kspin_lock_saved_irql,unsigned __int64 *,0,std::nullptr_t>>(&v7);
  IFBLOCK_DECREMENT_REF(v1, 0x11u);
  *(_QWORD *)&v5 = 0LL;
  BYTE8(v5) = 0;
  v7 = v5;
  wil::details::unique_storage<wil::details::resource_policy<unsigned __int64 *,void (wil::details::kspin_lock_saved_irql const &),&public: static void wil::details::kspin_lock_saved_irql::Release(wil::details::kspin_lock_saved_irql const &),wistd::integral_constant<unsigned __int64,2>,wil::details::kspin_lock_saved_irql,unsigned __int64 *,0,std::nullptr_t>>::reset(
    &v6,
    &v7);
  ExFreePoolWithTag(P, 0);
  return wil::details::unique_storage<wil::details::resource_policy<unsigned __int64 *,void (wil::details::kspin_lock_saved_irql const &),&public: static void wil::details::kspin_lock_saved_irql::Release(wil::details::kspin_lock_saved_irql const &),wistd::integral_constant<unsigned __int64,2>,wil::details::kspin_lock_saved_irql,unsigned __int64 *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned __int64 *,void (wil::details::kspin_lock_saved_irql const &),&public: static void wil::details::kspin_lock_saved_irql::Release(wil::details::kspin_lock_saved_irql const &),wistd::integral_constant<unsigned __int64,2>,wil::details::kspin_lock_saved_irql,unsigned __int64 *,0,std::nullptr_t>>(&v6);
}
