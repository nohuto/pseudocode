/*
 * XREFs of DllGetClassObject
 * Callers:
 *     <none>
 * Callees:
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VJointResize@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ??$CreateClassFactory@V?$SimpleClassFactory@VPeopleBarFlyoutExperienceManagerFactory@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ??$CreateClassFactory@V?$wrl_factory_for_winrt_com_class@UPinManager@implementation@Shell@Internal@Windows@winrt@@@wil@@@Details@WRL@Microsoft@@YAJPEAIPEBUCreatorMap@012@AEBU_GUID@@PEAPEAUIUnknown@@@Z
 *     ?GetLock@ModuleBase@Details@WRL@Microsoft@@UEBAPEAU_RTL_SRWLOCK@@XZ
 *     ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
HRESULT __stdcall DllGetClassObject(const IID *const rclsid, const IID *const riid, LPVOID *ppv)
{
  unsigned __int64 v6; // rdi
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v7)(Microsoft::WRL::Details::ModuleBase *); // rax
  const struct Microsoft::WRL::Details::CreatorMap **MidEntryPointer; // rax
  const struct Microsoft::WRL::Details::CreatorMap **v9; // rdx
  _QWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  int v13; // eax
  HRESULT v14; // ebx
  PVOID v15; // rbx
  struct _RTL_SRWLOCK *(__fastcall *v16)(Microsoft::WRL::Details::ModuleBase *); // rax
  RTL_SRWLOCK *v17; // rax
  RTL_SRWLOCK *v18; // rsi
  void *v19; // rcx
  RTL_SRWLOCK *v21; // rsi
  void *v22; // rcx
  int v23; // [rsp+70h] [rbp+40h] BYREF
  PVOID Ptr; // [rsp+78h] [rbp+48h] BYREF

  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    (PINIT_ONCE_FN)_lambda_5f1dd388c03885d19ee806198d2ac5ef_::_lambda_invoker_cdecl_,
    0LL,
    0LL);
  byte_18094A068 = 1;
  *ppv = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                            + 32))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_)
     + 8;
  v7 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_ + 40);
  if ( v7 == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
  {
    MidEntryPointer = Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  }
  else
  {
    MidEntryPointer = v7((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  }
  v9 = MidEntryPointer;
  while ( 1 )
  {
    if ( v6 >= (unsigned __int64)v9 )
    {
      return -2147221231;
    }
    if ( *(_QWORD *)v6 )
    {
      v10 = *(_QWORD **)(*(_QWORD *)v6 + 8LL);
      v11 = *v10 - *(_QWORD *)&rclsid->Data1;
      if ( *v10 == *(_QWORD *)&rclsid->Data1 )
      {
        v11 = v10[1] - *(_QWORD *)rclsid->Data4;
      }
      if ( !v11 )
      {
        break;
      }
    }
    v6 += 8LL;
  }
  _mm_lfence();
  v23 = 1;
  v12 = *(_QWORD *)v6;
  *ppv = 0LL;
  Ptr = 0LL;
  if ( !**(_QWORD **)(v12 + 24) )
  {
    goto LABEL_11;
  }
  v21 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                            + 56))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  AcquireSRWLockShared(v21);
  v22 = **(void ***)(v12 + 24);
  if ( !v22 )
  {
    if ( v21 )
    {
      ReleaseSRWLockShared(v21);
    }
LABEL_11:
    if ( *(__int64 (__fastcall **)(_DWORD *, __int64, __int64, __int64))v12 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<PeopleBarFlyoutExperienceManagerFactory,0>> )
    {
      v13 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<PeopleBarFlyoutExperienceManagerFactory,0>>(
              &v23,
              v12,
              (__int64)riid,
              (__int64)&Ptr);
    }
    else if ( *(__int64 (__fastcall **)(_DWORD *, __int64, __int64, __int64))v12 == Microsoft::WRL::Details::CreateClassFactory<wil::wrl_factory_for_winrt_com_class<winrt::Windows::Internal::Shell::implementation::PinManager>> )
    {
      v13 = Microsoft::WRL::Details::CreateClassFactory<wil::wrl_factory_for_winrt_com_class<winrt::Windows::Internal::Shell::implementation::PinManager>>(
              &v23,
              v12,
              (__int64)riid,
              (__int64)&Ptr);
    }
    else if ( *(__int64 (__fastcall **)(_DWORD *, __int64, __int64, __int64))v12 == Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<JointResize,0>> )
    {
      v13 = Microsoft::WRL::Details::CreateClassFactory<Microsoft::WRL::SimpleClassFactory<JointResize,0>>(
              &v23,
              v12,
              (__int64)riid,
              (__int64)&Ptr);
    }
    else
    {
      v13 = (*(__int64 (__fastcall **)(int *, __int64, const IID *const, PVOID *))v12)(&v23, v12, riid, &Ptr);
    }
    v14 = v13;
    if ( v13 >= 0 )
    {
      if ( (v23 & 4) != 0 )
      {
        goto LABEL_25;
      }
      v15 = 0LL;
      v16 = *(struct _RTL_SRWLOCK *(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                                                         + 56);
      v17 = v16 == Microsoft::WRL::Details::ModuleBase::GetLock
          ? Microsoft::WRL::Details::ModuleBase::GetLock((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_)
          : v16((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
      v18 = v17;
      AcquireSRWLockExclusive(v17);
      v19 = **(void ***)(v12 + 24);
      if ( v19 )
      {
        v15 = DecodePointer(v19);
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v15 + 8LL))(v15);
      }
      else
      {
        **(_QWORD **)(v12 + 24) = EncodePointer(Ptr);
      }
      if ( v18 )
      {
        ReleaseSRWLockExclusive(v18);
      }
      if ( v15 )
      {
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
      }
      else
      {
LABEL_25:
        v15 = Ptr;
      }
      *ppv = v15;
      return 0;
    }
    return v14;
  }
  Ptr = DecodePointer(v22);
  v14 = (**(__int64 (__fastcall ***)(PVOID, const IID *const, LPVOID *))Ptr)(Ptr, riid, ppv);
  if ( v21 )
  {
    ReleaseSRWLockShared(v21);
  }
  return v14;
}
