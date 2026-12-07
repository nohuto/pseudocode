/*
 * XREFs of ?PushDesiredNavigationLevelToDerivedClass@UwpWindowWrapperBase@@AEAAXXZ
 * Callers:
 *     ?put_VisibilityRevoked@UwpWindowWrapperBase@@UEAAJE@Z
 *     ?SetNavigationLevelOverride@UwpWindowWrapperBase@@UEAA_NW4NavigationLevelOverride@@@Z
 *     ?SetRegistration@UwpWindowWrapperBase@@UEAAXV?$shared_ptr@UViewEventRegistration@@@std@@W4ViewInitializationScenario@@@Z
 *     _lambda_fe0fa93ea00b211fee91aac62f93999b_::operator()
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?ReconcileSessionIdleTaskCompletion@UwpWindowWrapperBase@@AEAAXXZ
 *     ?v_GetDesiredNavigationLevel@UwpWindowWrapper@@EEAA?AW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@XZ
 *     ?v_SetDesiredNavigationLevel@UwpWindowWrapper@@EEAAXW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall UwpWindowWrapperBase::PushDesiredNavigationLevelToDerivedClass(UwpWindowWrapperBase *this)
{
  __int64 v2; // rsi
  unsigned int v3; // ebx
  int v4; // eax
  __int64 (__fastcall *v5)(__int64); // rax
  int DesiredNavigationLevel; // eax
  void (__fastcall *v7)(UwpWindowWrapperBase *, unsigned int); // rax
  unsigned int v8; // ebp
  _QWORD *v9; // rax
  __int64 v10; // rbx
  __int64 v11[2]; // [rsp+38h] [rbp-20h] BYREF
  int v12; // [rsp+48h] [rbp-10h]

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 224LL))(*((_QWORD *)this + 35));
  v2 = *((int *)this + 74);
  v3 = *((_DWORD *)this + 116);
  v4 = *((_DWORD *)this + 45);
  if ( (v4 & 0x10) != 0 && (v4 & 0x20) == 0 )
  {
    v3 = v3 != 0;
  }
  v5 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)this + 144LL);
  if ( v5 == UwpWindowWrapper::v_GetDesiredNavigationLevel )
  {
    DesiredNavigationLevel = UwpWindowWrapper::v_GetDesiredNavigationLevel((__int64)this);
  }
  else
  {
    DesiredNavigationLevel = v5((__int64)this);
  }
  if ( v3 != DesiredNavigationLevel )
  {
    v7 = *(void (__fastcall **)(UwpWindowWrapperBase *, unsigned int))(*(_QWORD *)this + 176LL);
    if ( (char *)v7 == (char *)UwpWindowWrapper::v_SetDesiredNavigationLevel )
    {
      UwpWindowWrapper::v_SetDesiredNavigationLevel(this, v3);
    }
    else
    {
      v7(this, v3);
    }
    if ( v2 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 35) + 224LL))(*((_QWORD *)this + 35));
      if ( (*((_BYTE *)this + 356) & 1) == 0 )
      {
        (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)this + 8LL))(this);
        v11[0] = (__int64)this;
        (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)this + 8LL))(this);
        v11[1] = v2;
        v12 = 2;
        v8 = *((_DWORD *)this + 136);
        v9 = operator new(48LL, (const struct std::nothrow_t *)&std::nothrow);
        v10 = (__int64)v9;
        if ( v9 )
        {
          Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>(v9);
          *(_QWORD *)(v10 + 16) = this;
          v11[0] = 0LL;
          *(_QWORD *)(v10 + 24) = this;
          *(_QWORD *)(v10 + 32) = v2;
          *(_DWORD *)(v10 + 40) = 2;
          *(_QWORD *)v10 = &off_180787828;
        }
        else
        {
          v10 = 0LL;
        }
        SHTaskPoolQueueTask(3LL, 2LL, v8, 0LL, v10, 0LL);
        if ( v10 )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v11);
        (*(void (__fastcall **)(UwpWindowWrapperBase *))(*(_QWORD *)this + 16LL))(this);
      }
    }
  }
  UwpWindowWrapperBase::ReconcileSessionIdleTaskCompletion(this);
}
