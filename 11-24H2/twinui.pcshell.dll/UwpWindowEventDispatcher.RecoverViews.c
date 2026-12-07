/*
 * XREFs of ?RecoverViews@UwpWindowEventDispatcher@@UEAAJUEventRegistrationToken@@PEAPEAUIObjectArray@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$query@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@Uerr_exception_policy@wil@@@1@XZ
 *     ??$WindowEventDispatcher_RecoveringViews@AEAIPEBGPEBG@ViewManagerInteropTraceLogging@@SAXAEAI$$QEAPEBG1@Z
 *     ??0?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$shared_ptr@VUnderlayInstance@@@std@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?CacheWindowWrapper@UwpWindowEventDispatcher@@AEAAXV?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@V?$shared_ptr@UViewEventRegistration@@@std@@W4ViewInitializationScenario@@@Z
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z
 *     ?erase@?$vector@V?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@UIUwpWindowWrapperInternal@@Uerr_exception_policy@wil@@@wil@@@std@@@std@@@2@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall UwpWindowEventDispatcher::RecoverViews(
        WCHAR *this,
        struct EventRegistrationToken a2,
        struct IObjectArray **a3)
{
  UwpWindowEventDispatcher *v4; // r13
  RTL_SRWLOCK *v5; // rbx
  const struct _GUID *v6; // rdx
  std::_Ref_count_base **i; // rcx
  std::_Ref_count_base *v8; // rax
  HSTRING *v9; // r12
  char v10; // al
  int v11; // eax
  _QWORD *v12; // rdi
  __int64 v13; // rsi
  __int64 j; // r15
  __int64 v15; // rcx
  const WCHAR *v16; // rax
  __int128 *v17; // rdi
  __int64 *v18; // rax
  int v19; // eax
  const char *v20; // r9
  int v21; // eax
  int v22; // eax
  const char *v23; // r9
  void *v24; // rcx
  int v25; // eax
  __int64 result; // rax
  int v27; // [rsp+20h] [rbp-D8h]
  void *v28; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v29; // [rsp+38h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v30)(__int64, int *, __int64); // [rsp+40h] [rbp-B8h] BYREF
  std::_Ref_count_base *v31; // [rsp+48h] [rbp-B0h]
  LPCWCH lpString2; // [rsp+50h] [rbp-A8h]
  PCWSTR v33; // [rsp+58h] [rbp-A0h] BYREF
  __int128 v34; // [rsp+60h] [rbp-98h] BYREF
  RTL_SRWLOCK *v35; // [rsp+70h] [rbp-88h]
  __int64 v36; // [rsp+78h] [rbp-80h]
  __int64 *v37; // [rsp+80h] [rbp-78h]
  char v38; // [rsp+88h] [rbp-70h]
  __int64 v39; // [rsp+90h] [rbp-68h] BYREF
  UwpWindowEventDispatcher *v40; // [rsp+98h] [rbp-60h]
  _QWORD *v41; // [rsp+A0h] [rbp-58h]
  __int64 *v42; // [rsp+A8h] [rbp-50h] BYREF
  __int64 *v43; // [rsp+B0h] [rbp-48h] BYREF
  _QWORD v44[8]; // [rsp+B8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]
  PCWSTR StringRawBuffer; // [rsp+100h] [rbp+8h] BYREF
  struct IObjectArray **v47; // [rsp+110h] [rbp+18h]
  int v48; // [rsp+118h] [rbp+20h] BYREF

  v47 = a3;
  StringRawBuffer = this;
  v4 = (UwpWindowEventDispatcher *)this;
  v40 = (UwpWindowEventDispatcher *)this;
  *a3 = 0LL;
  v5 = (RTL_SRWLOCK *)(this + 228);
  AcquireSRWLockExclusive((PSRWLOCK)this + 57);
  try
  {
    v35 = v5;
    if ( *((_BYTE *)v4 + 480) )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2204LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)0x8007139FLL,
        v27);
    }
    v34 = 0LL;
    for ( i = (std::_Ref_count_base **)*((_QWORD *)v4 + 51); ; i += 2 )
    {
      if ( i == *((std::_Ref_count_base ***)v4 + 52) )
      {
        v31 = (std::_Ref_count_base *)*((_QWORD *)&v34 + 1);
        v9 = (HSTRING *)v34;
        goto LABEL_13;
      }
      if ( *((_QWORD *)*i + 4) == a2.value )
      {
        break;
      }
    }
    v8 = i[1];
    if ( v8 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v8 + 2);
      v5 = v35;
    }
    v9 = (HSTRING *)*i;
    *(_QWORD *)&v34 = v9;
    v31 = i[1];
    *((_QWORD *)&v34 + 1) = v31;
    if ( v9 )
    {
      v10 = 0;
      goto LABEL_14;
    }
LABEL_13:
    v10 = 1;
LABEL_14:
    if ( v10 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2217LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)0x80070490LL,
        v27);
    }
    v28 = 0LL;
    v11 = CEnumerableObjectCollection::CreateInstance((__int64)retaddr, v6, &v28);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        2222LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v11,
        v27);
    }
    v12 = (_QWORD *)((char *)v4 + 376);
    v41 = (_QWORD *)((char *)v4 + 376);
    v13 = (__int64)v4 + 376;
    for ( j = (__int64)(*((_QWORD *)v4 + 48) - *((_QWORD *)v4 + 47)) >> 3; ; --j )
    {
      v36 = j;
      if ( !j )
      {
        break;
      }
      lpString2 = WindowsGetStringRawBuffer(v9[1], 0LL);
      v15 = *(_QWORD *)(*v12 + 8 * j - 8);
      v16 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v15 + 280LL))(v15);
      if ( CompareStringOrdinal(v16, -1, lpString2, -1, 0) == 2 )
      {
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>(
          (__int64 *)&v30,
          (__int64 *)(*v12 - 8LL + 8 * j));
        std::vector<wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>>::erase(
          v13,
          &v42,
          (__int64 *)(*v12 - 8LL + 8 * j));
        wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::query<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>(
          &v30,
          &v29);
        v37 = &v29;
        v38 = 1;
        v17 = (__int128 *)std::shared_ptr<UnderlayInstance>::shared_ptr<UnderlayInstance>(v44, &v34);
        v18 = wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>(
                &v39,
                (__int64 *)&v30);
        try
        {
          UwpWindowEventDispatcher::CacheWindowWrapper((__int64)v4 - 32, v18, v17, (const char *)1);
          v19 = (*(__int64 (__fastcall **)(void *, __int64))(*(_QWORD *)v28 + 40LL))(v28, v29);
          if ( v19 >= 0 )
          {
            v38 = 0;
          }
          else
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2250LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
              (const char *)(unsigned int)v19);
            std::vector<wil::com_ptr_t<IUwpWindowWrapperInternal,wil::err_exception_policy>>::erase(
              (__int64)v4 + 352,
              &v43,
              (__int64 *)(*((_QWORD *)v40 + 45) - 8LL));
          }
        }
        catch ( ... )
        {
          wil::details::in1diag3::Log_CaughtException(
            retaddr,
            (void *)0x8D4,
            (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
            v20);
          v4 = (UwpWindowEventDispatcher *)StringRawBuffer;
          v5 = v35;
          v31 = (std::_Ref_count_base *)*((_QWORD *)&v34 + 1);
          v9 = (HSTRING *)v34;
          j = v36;
        }
        if ( v38 )
        {
          v38 = 0;
          v21 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v29 + 344LL))(v29, 0LL);
          if ( v21 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              2243LL,
              (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
              (const char *)(unsigned int)v21);
          }
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v29);
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v30);
        v12 = v41;
        v13 = (__int64)v41;
      }
    }
    v48 = 0;
    v22 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v28 + 24LL))(v28, &v48);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        2265LL,
        (__int64)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
        (const char *)(unsigned int)v22);
    }
    StringRawBuffer = WindowsGetStringRawBuffer(v9[1], 0LL);
    v33 = WindowsGetStringRawBuffer(*v9, 0LL);
    ViewManagerInteropTraceLogging::WindowEventDispatcher_RecoveringViews<unsigned int &,unsigned short const *,unsigned short const *>(
      &v48,
      &v33,
      &StringRawBuffer);
    v24 = v28;
    if ( v28 )
    {
      v25 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IObjectArray **))v28)(
              v28,
              &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
              v47);
      if ( v25 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          7294LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
          (const char *)(unsigned int)v25,
          v27);
      }
      v24 = v28;
    }
    else
    {
      *v47 = 0LL;
    }
    if ( v24 )
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
    }
    if ( v31 )
    {
      std::_Ref_count_base::_Decref(v31);
    }
    if ( v5 )
    {
      ReleaseSRWLockExclusive(v5);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v47) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x8E0,
                     (unsigned int)"pcshell\\twinui\\viewmanagerinterop\\lib\\uwpwindoweventdispatcher.cpp",
                     v23);
    return (unsigned int)v47;
  }
  return result;
}
