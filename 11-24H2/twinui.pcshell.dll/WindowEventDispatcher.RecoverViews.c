/*
 * XREFs of ?RecoverViews@WindowEventDispatcher@@UEAAJUEventRegistrationToken@@PEAPEAUIObjectArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$copy_to@UIObjectArray@@@?$com_ptr_t@UIObjectCollection@@Uerr_exception_policy@wil@@@wil@@QEBAXPEAPEAUIObjectArray@@@Z
 *     ??$query@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$WindowEventDispatcher_RecoveringViews@AEAIPEBGPEBG@ViewManagerInteropTraceLogging@@SAXAEAI$$QEAPEBG1@Z
 *     ??0?$com_ptr_t@UITaskViewFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??4?$shared_ptr@VFlyoutView@@@std@@QEAAAEAV01@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CacheWindowWrapper@WindowEventDispatcher@@AEAAXV?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@V?$shared_ptr@UViewEventRegistration@@@std@@W4ViewInitializationScenario@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?erase@?$vector@V?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@UIWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@2@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall WindowEventDispatcher::RecoverViews(
        WindowEventDispatcher *this,
        struct EventRegistrationToken a2,
        struct IObjectArray **a3)
{
  WindowEventDispatcher *v4; // r15
  struct _GUID *i; // rdx
  HSTRING *v6; // rbx
  char v7; // al
  int v8; // eax
  _QWORD *v9; // r13
  const WCHAR *v10; // rdi
  __int64 j; // r14
  const WCHAR *StringRawBuffer; // r12
  __int64 v13; // rcx
  const WCHAR *v14; // rax
  char v15; // r12
  _QWORD *v16; // rbx
  __int64 *v17; // rax
  int v18; // eax
  const char *v19; // r9
  int v20; // eax
  int v21; // eax
  const char *v22; // r9
  __int64 result; // rax
  int v24; // [rsp+20h] [rbp-C8h]
  void *v25; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v26; // [rsp+38h] [rbp-B0h] BYREF
  __int64 (__fastcall ***v27)(_QWORD, GUID *, _QWORD *); // [rsp+40h] [rbp-A8h] BYREF
  PCWSTR v28; // [rsp+48h] [rbp-A0h] BYREF
  std::_Ref_count_base *v29[2]; // [rsp+50h] [rbp-98h] BYREF
  __int64 v30; // [rsp+60h] [rbp-88h]
  __int64 *v31; // [rsp+68h] [rbp-80h]
  char v32; // [rsp+70h] [rbp-78h]
  __int64 v33; // [rsp+78h] [rbp-70h] BYREF
  WindowEventDispatcher *v34; // [rsp+80h] [rbp-68h]
  _QWORD *v35; // [rsp+88h] [rbp-60h]
  RTL_SRWLOCK *v36[2]; // [rsp+90h] [rbp-58h] BYREF
  __int64 v37; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v38; // [rsp+A8h] [rbp-40h] BYREF
  _QWORD v39[7]; // [rsp+B0h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]
  PCWSTR v41; // [rsp+F0h] [rbp+8h] BYREF
  _QWORD *v42; // [rsp+100h] [rbp+18h]
  int v43; // [rsp+108h] [rbp+20h] BYREF

  v42 = a3;
  v41 = (PCWSTR)this;
  v4 = this;
  v34 = this;
  *a3 = 0LL;
  wil::AcquireSRWLockExclusive(v36, (RTL_SRWLOCK *)this + 55);
  try
  {
    if ( *((_BYTE *)v4 + 464) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1930LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
        (const char *)0x8007139FLL,
        v24);
    }
    *(_OWORD *)v29 = 0LL;
    for ( i = (struct _GUID *)*((_QWORD *)v4 + 49); ; ++i )
    {
      if ( i == *((struct _GUID **)v4 + 50) )
      {
        v6 = (HSTRING *)v29[0];
        goto LABEL_11;
      }
      if ( *(_QWORD *)(*(_QWORD *)&i->Data1 + 32LL) == a2.value )
      {
        break;
      }
    }
    std::shared_ptr<FlyoutView>::operator=(v29, i);
    v6 = (HSTRING *)v29[0];
    if ( v29[0] )
    {
      v7 = 0;
      goto LABEL_12;
    }
LABEL_11:
    v7 = 1;
LABEL_12:
    if ( v7 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1943LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
        (const char *)0x80070490LL,
        v24);
    }
    v25 = 0LL;
    v8 = CEnumerableObjectCollection::CreateInstance((__int64)retaddr, i, &v25);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1948LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
        (const char *)(unsigned int)v8,
        v24);
    }
    v9 = (_QWORD *)((char *)v4 + 360);
    v35 = (_QWORD *)((char *)v4 + 360);
    v10 = (const WCHAR *)((char *)v4 + 360);
    v28 = (PCWSTR)((char *)v4 + 360);
    for ( j = (__int64)(*((_QWORD *)v4 + 46) - *((_QWORD *)v4 + 45)) >> 3; ; --j )
    {
      v30 = j;
      if ( !j )
      {
        break;
      }
      StringRawBuffer = WindowsGetStringRawBuffer(v6[1], 0LL);
      v13 = *(_QWORD *)(*v9 + 8 * j - 8);
      v14 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 280LL))(v13);
      if ( CompareStringOrdinal(v14, -1, StringRawBuffer, -1, 0) == 2 )
      {
        wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
          (__int64 *)&v27,
          (__int64 *)(*v9 - 8LL + 8 * j));
        std::vector<wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>>::erase(
          (__int64)v10,
          &v37,
          *v9 - 8LL + 8 * j);
        wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
          &v27,
          &v26);
        v31 = &v26;
        v15 = 1;
        v32 = 1;
        v16 = std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v39, v29);
        v17 = wil::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>::com_ptr_t<ITaskViewFrame,wil::err_exception_policy>(
                &v33,
                (__int64 *)&v27);
        try
        {
          WindowEventDispatcher::CacheWindowWrapper((__int64)v4 - 32, v17, (__int64)v16, (const char *)1);
          v18 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v25 + 40LL))(v25, v26);
          if ( v18 >= 0 )
          {
            v15 = 0;
            v32 = 0;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1976LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
              (const char *)(unsigned int)v18);
            std::vector<wil::com_ptr_t<IWindowWrapperInternal,wil::err_exception_policy>>::erase(
              (__int64)v4 + 336,
              &v38,
              *((_QWORD *)v34 + 43) - 8LL);
          }
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x7C2,
            (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
            v19);
          v4 = (WindowEventDispatcher *)v41;
          j = v30;
          v15 = v32;
          v9 = v35;
        }
        if ( v15 )
        {
          v32 = 0;
          v20 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v26 + 344LL))(v26, 0LL);
          if ( v20 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              1969LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
              (const char *)(unsigned int)v20);
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v26);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v27);
        v6 = (HSTRING *)v29[0];
        v10 = v28;
      }
    }
    v43 = 0;
    v21 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v25 + 24LL))(v25, &v43);
    if ( v21 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1991LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
        (const char *)(unsigned int)v21);
    }
    v41 = WindowsGetStringRawBuffer(v6[1], 0LL);
    v28 = WindowsGetStringRawBuffer(*v6, 0LL);
    ViewManagerInteropTraceLogging::WindowEventDispatcher_RecoveringViews<unsigned int &,unsigned short const *,unsigned short const *>(
      &v43,
      &v28,
      &v41);
    wil::com_ptr_t<IObjectCollection,wil::err_exception_policy>::copy_to<IObjectArray>(
      (__int64 (__fastcall ****)(_QWORD, GUID *, _QWORD *))&v25,
      v42);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v25);
    if ( v29[1] )
    {
      std::_Ref_count_base::_Decref(v29[1]);
    }
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v36);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v41) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x7CE,
                     (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\windoweventdispatcher.cpp",
                     v22);
    return (unsigned int)v41;
  }
  return result;
}
