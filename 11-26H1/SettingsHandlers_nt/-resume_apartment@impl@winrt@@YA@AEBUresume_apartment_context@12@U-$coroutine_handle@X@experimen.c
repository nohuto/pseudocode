/*
 * XREFs of ?resume_apartment@impl@winrt@@YA@AEBUresume_apartment_context@12@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x180172AC8
 * Callers:
 *     ?Complete@?$disconnect_aware_handler@$00U?$await_adapter@UIAsyncAction@Foundation@Windows@winrt@@$00@impl@winrt@@@impl@winrt@@AEAAXXZ @ 0x180159C54 (-Complete@-$disconnect_aware_handler@$00U-$await_adapter@UIAsyncAction@Foundation@Windows@winrt@.c)
 * Callees:
 *     ?submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z @ 0x1800E4F2C (-submit_threadpool_callback@impl@winrt@@YA@P6AXPEAX0@Z0@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800E5390 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA?AU?$com_ptr@UIContextCallback@impl@winrt@@@0@A6AHAEBUguid@0@PEAPEAX@_E@Z @ 0x1801526E4 (--$try_capture@UIContextCallback@impl@winrt@@A6AHAEBUguid@3@PEAPEAX@_E@winrt@@YA-AU-$com_ptr@UIC.c)
 *     ?get_apartment_type@impl@winrt@@YA?AU?$pair@HH@std@@XZ @ 0x18017205C (-get_apartment_type@impl@winrt@@YA-AU-$pair@HH@std@@XZ.c)
 *     ?resume_apartment_on_threadpool@impl@winrt@@YAXAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x180172BC0 (-resume_apartment_on_threadpool@impl@winrt@@YAXAEBU-$com_ptr@UIContextCallback@impl@winrt@@@2@U-.c)
 *     ?resume_apartment_sync@impl@winrt@@YA_NAEBU?$com_ptr@UIContextCallback@impl@winrt@@@2@U?$coroutine_handle@X@experimental@std@@PEAH@Z @ 0x180172C54 (-resume_apartment_sync@impl@winrt@@YA_NAEBU-$com_ptr@UIContextCallback@impl@winrt@@@2@U-$corouti.c)
 */

char __fastcall winrt::impl::resume_apartment(__int64 a1, void (*a2)(void *, void *), void *a3)
{
  char v5; // cl
  LPVOID *v7; // rax
  char v8; // si
  bool v10; // zf
  LPVOID v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0;
  LODWORD(v11[0]) = 0;
  if ( !*(_QWORD *)a1
    || (v7 = ___try_capture_UIContextCallback_impl_winrt__A6AHAEBUguid_3_PEAPEAX__E_winrt__YA_AU__com_ptr_UIContextCallback_impl_winrt___0_A6AHAEBUguid_0_PEAPEAX__E_Z(v11),
        v5 = 1,
        *(LPVOID *)a1 == *v7) )
  {
    v8 = 1;
    if ( (v5 & 1) == 0 )
      return 0;
  }
  else
  {
    v8 = 0;
  }
  if ( v11[0] )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)v11);
  if ( v8 )
    return 0;
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    winrt::impl::submit_threadpool_callback((winrt::impl *)winrt::impl::resume_background_callback, a2, a3);
    return 1;
  }
  winrt::impl::get_apartment_type(v11);
  if ( !LODWORD(v11[0])
    || (LODWORD(v11[0]) == 2 ? (v10 = ((HIDWORD(v11[0]) - 3) & 0xFFFFFFFD) == 0) : (v10 = LODWORD(v11[0]) == 3), v10) )
  {
    winrt::impl::resume_apartment_on_threadpool(a1, a2, a3);
    return 1;
  }
  return winrt::impl::resume_apartment_sync(a1, a2, a3);
}
