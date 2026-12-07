/*
 * XREFs of ?AddPresentCompleteEvent@DXGTARGETENTRY@@QEAAJV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     ?RegisterPresentCompleteEvent@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?ContainsByReference@?$DoublyLinkedList@VPresentCompleteEventEntry@DXGTARGETENTRY@@U?$DoubleLinkedListElementDeleter@VPresentCompleteEventEntry@DXGTARGETENTRY@@@@@@QEAAEQEBVPresentCompleteEventEntry@DXGTARGETENTRY@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall DXGTARGETENTRY::AddPresentCompleteEvent(__int64 a1, DxgkCompositionObject **a2)
{
  unsigned int v4; // ebx
  _QWORD *v5; // rax
  void (__fastcall ***v6)(_QWORD, __int64); // r11
  _QWORD *v7; // r11
  _QWORD *v8; // rcx

  if ( !*a2 )
  {
    v4 = -1073741811;
LABEL_10:
    wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>(a2);
    return v4;
  }
  v5 = operator new(0x20uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v5 )
  {
    v4 = -1073741801;
    goto LABEL_10;
  }
  v5[1] = 0LL;
  v5[2] = 0LL;
  *v5 = &DXGTARGETENTRY::PresentCompleteEventEntry::`vftable';
  v5[3] = *a2;
  *a2 = 0LL;
  if ( DoublyLinkedList<DXGTARGETENTRY::PresentCompleteEventEntry,DoubleLinkedListElementDeleter<DXGTARGETENTRY::PresentCompleteEventEntry>>::ContainsByReference(
         a1 + 40,
         (__int64)v5) )
  {
    (**v6)(v6, 1LL);
    v4 = -1073741823;
    goto LABEL_10;
  }
  v7 = v6 + 1;
  v8 = *(_QWORD **)(a1 + 64);
  if ( *v8 != a1 + 56 )
  {
    __fastfail(3u);
  }
  v7[1] = v8;
  *v7 = a1 + 56;
  *v8 = v7;
  *(_QWORD *)(a1 + 64) = v7;
  ++*(_QWORD *)(a1 + 72);
  wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>(a2);
  return 0LL;
}
