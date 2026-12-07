/*
 * XREFs of ?RegisterPresentCompleteEvent@DXGDISPLAYMANAGEROBJECT@@QEAAJU_LUID@@IV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 * Callers:
 *     DxgkDispMgrTargetOperation
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AddPresentCompleteEvent@DXGTARGETENTRY@@QEAAJV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_KEVENT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z
 */

__int64 __fastcall DXGDISPLAYMANAGEROBJECT::RegisterPresentCompleteEvent(
        __int64 a1,
        __int64 a2,
        int a3,
        DxgkCompositionObject **a4)
{
  unsigned int v4; // ebx
  _QWORD *v8; // rdi
  __int64 v9; // rcx
  _QWORD *v10; // rax
  DxgkCompositionObject *v11; // rax
  unsigned int v12; // ebx
  _BYTE v14[40]; // [rsp+20h] [rbp-28h] BYREF
  DxgkCompositionObject *v15; // [rsp+50h] [rbp+8h] BYREF
  __int64 v16; // [rsp+58h] [rbp+10h]

  v16 = a2;
  v4 = a2;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v14, (struct DXGFASTMUTEX *const)(a1 + 16), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v14);
  v8 = (_QWORD *)(a1 + 104);
  if ( (_QWORD *)*v8 == v8 )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = *v8 - 8LL;
  }
  while ( v9 )
  {
    if ( *(_QWORD *)(v9 + 24) == __PAIR64__(HIDWORD(v16), v4) && *(_DWORD *)(v9 + 32) == a3 )
    {
      v11 = *a4;
      *a4 = 0LL;
      v15 = v11;
      v12 = DXGTARGETENTRY::AddPresentCompleteEvent(v9, &v15);
      goto LABEL_12;
    }
    v10 = *(_QWORD **)(v9 + 8);
    v9 = (__int64)(v10 - 1);
    if ( v10 == v8 )
    {
      v9 = 0LL;
    }
  }
  v12 = -1073741275;
LABEL_12:
  DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v14);
  wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>(a4);
  return v12;
}
