/*
 * XREFs of ?GetViews@ApplicationViewFilteredCollection@@UEAAJPEAPEAUIObjectArray@@@Z
 * Callers:
 *     ?InitializeAppViewItems@AppViewDataSourceAdapter@@AEAAXXZ
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AddObject@CEnumerableObjectCollection@@UEAAJPEAUIUnknown@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ApplicationViewFilteredCollection::GetViews(RTL_SRWLOCK *this, struct IObjectArray **a2)
{
  RTL_SRWLOCK *v4; // rsi
  const struct _GUID *v5; // rdx
  __int64 v6; // rcx
  int Instance; // eax
  unsigned int v8; // ebx
  struct IUnknown **Ptr; // rdi
  struct IUnknown **v11; // rbp
  struct IUnknown *v12; // rbx
  __int64 (__fastcall *v13)(CEnumerableObjectCollection *, struct IUnknown *); // rax
  int v14; // eax
  CEnumerableObjectCollection *v15; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CEnumerableObjectCollection *v17; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v18; // [rsp+58h] [rbp+10h] BYREF
  struct IUnknown *v19; // [rsp+60h] [rbp+18h]

  v4 = this + 23;
  AcquireSRWLockShared(this + 23);
  v18 = v4;
  *a2 = 0LL;
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
  Instance = CEnumerableObjectCollection::CreateInstance(v6, v5, (void **)&v17);
  v8 = Instance;
  if ( Instance >= 0 )
  {
    Ptr = (struct IUnknown **)this[10].Ptr;
    v11 = &Ptr[(__int64)this[11].Ptr];
    while ( Ptr != v11 )
    {
      v12 = *Ptr;
      v19 = v12;
      if ( v12 )
      {
        ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->AddRef)(v12);
      }
      v13 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, struct IUnknown *))(*(_QWORD *)v17 + 40LL);
      if ( v13 == CEnumerableObjectCollection::AddObject )
      {
        v14 = CEnumerableObjectCollection::AddObject(v17, v12);
      }
      else
      {
        v14 = v13(v17, v12);
      }
      if ( v14 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          122LL,
          (__int64)"pcshell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
          (const char *)(unsigned int)v14);
      }
      if ( v12 )
      {
        ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->Release)(v12);
      }
      ++Ptr;
    }
    v15 = v17;
    v17 = 0LL;
    *a2 = (struct IObjectArray *)v15;
    if ( v4 )
    {
      ReleaseSRWLockShared(v4);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      119LL,
      (__int64)"pcshell\\twinui\\snapcomponent\\lib\\applicationviewfilteredcollection.cpp",
      (const char *)(unsigned int)Instance);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v18);
    return v8;
  }
}
