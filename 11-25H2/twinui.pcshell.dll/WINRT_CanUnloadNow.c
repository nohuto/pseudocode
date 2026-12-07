/*
 * XREFs of WINRT_CanUnloadNow
 * Callers:
 *     DllCanUnloadNow
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?clear_factory_cache@winrt@@YAXXZ
 *     ?GetFirstEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ
 *     ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ
 *     ?GetObjectCount@ModuleBase@Details@WRL@Microsoft@@UEBAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 WINRT_CanUnloadNow()
{
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v0)(Microsoft::WRL::Details::ModuleBase *); // rax
  const struct Microsoft::WRL::Details::CreatorMap **FirstEntryPointer; // rax
  const struct Microsoft::WRL::Details::CreatorMap **v2; // rdi
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v3)(Microsoft::WRL::Details::ModuleBase *); // rax
  const struct Microsoft::WRL::Details::CreatorMap **LastEntryPointer; // rax
  const struct Microsoft::WRL::Details::CreatorMap **v5; // rsi
  __int64 (__fastcall *v6)(Microsoft::WRL::Details::ModuleBase *); // rax
  int ObjectCount; // eax
  winrt *v8; // rcx
  RTL_SRWLOCK *v9; // rax
  void **v10; // rcx
  void *v11; // rbp
  PVOID v12; // rax
  bool v13; // al
  RTL_SRWLOCK *v15; // [rsp+30h] [rbp+8h] BYREF

  InitOnceExecuteOnce(
    &Microsoft::WRL::Module<1,Microsoft::WRL::Details::DefaultModule<1>>::initOnceInProc_,
    _lambda_5f1dd388c03885d19ee806198d2ac5ef_::_lambda_invoker_cdecl_,
    0LL,
    0LL);
  byte_1809603B8 = 1;
  v0 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_ + 32);
  if ( v0 == Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer )
  {
    FirstEntryPointer = Microsoft::WRL::Details::ModuleBase::GetFirstEntryPointer((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  }
  else
  {
    FirstEntryPointer = v0((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  }
  v2 = FirstEntryPointer + 1;
  v3 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_ + 48);
  if ( v3 == Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer )
  {
    LastEntryPointer = Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  }
  else
  {
    LastEntryPointer = v3((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  }
  v5 = LastEntryPointer;
  while ( 1 )
  {
    if ( v2 >= v5 )
    {
      v13 = (*(unsigned int (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                      + 24))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_) == 0;
      goto LABEL_20;
    }
    if ( *v2 )
    {
      break;
    }
LABEL_17:
    ++v2;
  }
  v6 = *(__int64 (__fastcall **)(Microsoft::WRL::Details::ModuleBase *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                                       + 24);
  if ( v6 == Microsoft::WRL::Details::ModuleBase::GetObjectCount )
  {
    ObjectCount = Microsoft::WRL::Details::ModuleBase::GetObjectCount((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  }
  else
  {
    ObjectCount = v6((Microsoft::WRL::Details::ModuleBase *)&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
  }
  if ( !ObjectCount )
  {
    if ( **((_QWORD **)*v2 + 3) )
    {
      v9 = (RTL_SRWLOCK *)(*(__int64 (__fastcall **)(__int64 *))(Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_
                                                               + 56))(&Microsoft::WRL::Details::StaticStorage<Microsoft::WRL::Details::DefaultModule<1>,0,int>::instance_);
      wil::AcquireSRWLockExclusive(&v15, v9);
      v10 = (void **)*((_QWORD *)*v2 + 3);
      v11 = *v10;
      if ( *v10 )
      {
        *v10 = 0LL;
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
        v12 = DecodePointer(v11);
        (*(void (__fastcall **)(PVOID))(*(_QWORD *)v12 + 16LL))(v12);
      }
      else
      {
        Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v15);
      }
    }
    goto LABEL_17;
  }
  v13 = 0;
LABEL_20:
  if ( !v13 || `winrt::get_module_lock'::`2'::s_lock )
  {
    return 1LL;
  }
  winrt::clear_factory_cache(v8);
  return 0LL;
}
