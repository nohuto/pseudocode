/*
 * XREFs of ?GetAudioPumpDspResourceManager@CAudioPumpDspManager@@UEAAJPEAGPEAPEAUIAudioPumpDspResourceManager@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$MakeAndInitialize@VCAudioPumpDspResourceManager@@UIAudioPumpDspResourceManager@@AEAPEBU_tlgProvider_t@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIAudioPumpDspResourceManager@@AEAPEBU_tlgProvider_t@@AEAU_GUID@@@Z
 *     ??$try_query@UIAudioPumpDspResourceManager@@@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UIAudioPumpDspResourceManager@@Uerr_returncode_policy@wil@@@1@XZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIAudioDgDriver@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioDgDriver@@@Z
 *     ?find@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?GetAudioPumpDspProperty@@YAJPEBGAEBU_tagpropertykey@@PEAU_GUID@@@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
__int64 __fastcall CAudioPumpDspManager::GetAudioPumpDspResourceManager(
        RTL_SRWLOCK *this,
        unsigned __int16 *a2,
        struct IAudioPumpDspResourceManager **a3)
{
  RTL_SRWLOCK *v6; // rsi
  RTL_SRWLOCK *v7; // r12
  struct IAudioPumpDspResourceManager *v8; // rax
  const struct _tagpropertykey *v10; // rdx
  struct IAudioPumpDspResourceManager *v11; // rax
  int AudioPumpDspProperty; // eax
  __int64 v13; // rcx
  unsigned int v14; // edi
  struct _GUID v15; // xmm6
  RTL_SRWLOCK *v16; // rax
  int v17; // eax
  unsigned int v18; // edi
  struct IAudioPumpDspResourceManager *v19; // rsi
  __int64 (__fastcall **v20)(_QWORD, GUID *, RTL_SRWLOCK **); // rax
  int v21; // edi
  __int64 v22; // rax
  int v23[2]; // [rsp+20h] [rbp-B8h] BYREF
  struct IAudioPumpDspResourceManager *v24; // [rsp+28h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v25; // [rsp+30h] [rbp-A8h] BYREF
  struct IWeakReference **v26; // [rsp+38h] [rbp-A0h] BYREF
  struct _GUID v27; // [rsp+40h] [rbp-98h] BYREF
  unsigned __int64 v28; // [rsp+58h] [rbp-80h]
  struct _GUID v29; // [rsp+60h] [rbp-78h] BYREF
  void *v30[3]; // [rsp+70h] [rbp-68h] BYREF
  unsigned __int64 v31; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v6 = this + 8;
  AcquireSRWLockShared(this + 8);
  v25 = v6;
  v7 = this + 9;
  std::wstring::wstring(&v27, (__int64)a2);
  std::_Hash<std::_Umap_traits<std::wstring,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>>,0>>::find(
    (__int64)&this[9],
    &v26,
    (__int64)&v27);
  if ( v28 > 7 )
  {
    std::_Deallocate<16>(*(void **)&v27.Data1, 2 * v28 + 2);
  }
  if ( v26 != this[10].Ptr )
  {
    wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::try_query<IAudioPumpDspResourceManager>(
      v26 + 6,
      (void **)&v24);
    v8 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      *a3 = v8;
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v24);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v25);
      return 0LL;
    }
    wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)&v24);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v25);
  AcquireSRWLockExclusive(v6);
  v24 = (struct IAudioPumpDspResourceManager *)v6;
  std::wstring::wstring(&v27, (__int64)a2);
  std::_Hash<std::_Umap_traits<std::wstring,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>>,0>>::find(
    (__int64)&this[9],
    &v25,
    (__int64)&v27);
  v10 = (const struct _tagpropertykey *)v28;
  if ( v28 > 7 )
  {
    std::_Deallocate<16>(*(void **)&v27.Data1, 2 * v28 + 2);
  }
  if ( v25 != this[10].Ptr )
  {
    wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::try_query<IAudioPumpDspResourceManager>(
      (struct IWeakReference **)&v25[6],
      (void **)v23);
    v11 = *(struct IAudioPumpDspResourceManager **)v23;
    if ( *(_QWORD *)v23 )
    {
      *(_QWORD *)v23 = 0LL;
      *a3 = v11;
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)v23);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v24);
      return 0LL;
    }
    wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)v23);
  }
  v29 = 0LL;
  AudioPumpDspProperty = GetAudioPumpDspProperty(a2, v10, &v29);
  v14 = AudioPumpDspProperty;
  if ( AudioPumpDspProperty >= 0 )
  {
    v15 = v29;
    v16 = (RTL_SRWLOCK *)AudioDgTelemetryProvider::Provider(v13);
    *(_QWORD *)v23 = 0LL;
    v27 = v15;
    v25 = v16;
    v17 = Microsoft::WRL::Details::MakeAndInitialize<CAudioPumpDspResourceManager,IAudioPumpDspResourceManager,_tlgProvider_t const * &,_GUID &>(
            v23,
            (const struct _tlgProvider_t **)&v25,
            &v27);
    v18 = v17;
    if ( v17 >= 0 )
    {
      v19 = *(struct IAudioPumpDspResourceManager **)v23;
      v26 = 0LL;
      v20 = **(__int64 (__fastcall ****)(_QWORD, GUID *, RTL_SRWLOCK **))v23;
      v25 = 0LL;
      v21 = (*v20)(*(_QWORD *)v23, &GUID_00000038_0000_0000_c000_000000000046, &v25);
      if ( v21 >= 0 )
      {
        v21 = (*((__int64 (__fastcall **)(RTL_SRWLOCK *, struct IWeakReference ***))v25->Ptr + 3))(v25, &v26);
      }
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v25);
      if ( v21 >= 0 )
      {
        std::wstring::wstring(v30, (__int64)a2);
        v22 = std::_Hash<std::_Umap_traits<std::wstring,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>>,0>>::_Try_emplace<std::wstring,>(
                v7,
                (__int64)&v27,
                (unsigned __int8 *)v30);
        wil::com_ptr_t<IAudioDgDriver,wil::err_returncode_policy>::operator=(
          (__int64 *)(*(_QWORD *)v22 + 48LL),
          (__int64)v26);
        if ( v31 > 7 )
        {
          std::_Deallocate<16>(v30[0], 2 * v31 + 2);
        }
        *(_QWORD *)v23 = 0LL;
        *a3 = v19;
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v26);
        wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)v23);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v24);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          119LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopumpdspmanager.cpp",
          (const char *)(unsigned int)v21);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v26);
        wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)v23);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v24);
        return (unsigned int)v21;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        116LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopumpdspmanager.cpp",
        (const char *)(unsigned int)v17);
      wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)v23);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v24);
      return v18;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      113LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiopumpdspmanager.cpp",
      (const char *)(unsigned int)AudioPumpDspProperty);
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v24);
    return v14;
  }
}
