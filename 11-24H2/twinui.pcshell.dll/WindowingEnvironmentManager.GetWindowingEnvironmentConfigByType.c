/*
 * XREFs of ?GetWindowingEnvironmentConfigByType@WindowingEnvironmentManager@@UEAAJW4WindowingEnvironmentType@@PEAPEAUIWindowingEnvironmentConfig@@@Z
 * Callers:
 *     ?DisplaySettingsChange@CDesktopPositioner@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z
 * Callees:
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIWindowingEnvironmentConfig@@UIWindowingEnvironmentConfigInternal@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VFtmBase@23@UIWindowingEnvironmentConfig@@UIWindowingEnvironmentConfigInternal@@@123@AEBU_GUID@@PEAPEAX@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall WindowingEnvironmentManager::GetWindowingEnvironmentConfigByType(RTL_SRWLOCK *a1, int a2, void **a3)
{
  RTL_SRWLOCK *v6; // rdi
  _QWORD *Ptr; // rcx
  _QWORD *v8; // rax
  _QWORD *v9; // rbx
  const char *v10; // r9
  __int64 result; // rax
  __int64 (__fastcall *v12)(Microsoft::WRL::FtmBase *, __int64, void **); // rax
  int v13; // eax
  Microsoft::WRL::FtmBase *v14; // rbx
  int v15; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::WRL::FtmBase *v17; // [rsp+60h] [rbp+8h] BYREF
  RTL_SRWLOCK *v18; // [rsp+70h] [rbp+18h] BYREF

  *a3 = 0LL;
  v17 = 0LL;
  v6 = a1 + 3;
  AcquireSRWLockShared(a1 + 3);
  v18 = v6;
  Ptr = a1[4].Ptr;
  v8 = (_QWORD *)Ptr[1];
  v9 = Ptr;
  try
  {
    while ( !*((_BYTE *)v8 + 25) )
    {
      if ( *((_DWORD *)v8 + 8) < a2 )
      {
        v8 = (_QWORD *)v8[2];
      }
      else
      {
        v9 = v8;
        v8 = (_QWORD *)*v8;
      }
    }
    if ( *((_BYTE *)v9 + 25) || a2 < *((_DWORD *)v9 + 8) || v9 == Ptr )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v18);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
      result = 2147943568LL;
    }
    else
    {
      v14 = (Microsoft::WRL::FtmBase *)v9[5];
      v17 = v14;
      if ( v14 )
      {
        (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v14 + 8LL))(v14);
      }
      if ( v6 )
      {
        ReleaseSRWLockShared(v6);
      }
      v12 = **(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, __int64, void **))v14;
      if ( v12 == Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IWindowingEnvironmentConfig,IWindowingEnvironmentConfigInternal>> )
      {
        v13 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::FtmBase,IWindowingEnvironmentConfig,IWindowingEnvironmentConfigInternal>>(
                v14,
                (__int64)&GUID_3c32be79_d44b_4c43_b19b_12f70e686f35,
                a3);
      }
      else
      {
        v13 = v12(v14, (__int64)&GUID_3c32be79_d44b_4c43_b19b_12f70e686f35, a3);
      }
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          7294LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
          (const char *)(unsigned int)v13,
          v15);
      }
      (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v14 + 16LL))(v14);
      result = 0LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x86,
                           (unsigned int)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentmanager.cpp",
                           v10);
  }
  return result;
}
