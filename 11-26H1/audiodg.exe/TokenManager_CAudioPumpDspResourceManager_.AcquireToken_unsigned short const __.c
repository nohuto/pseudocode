/*
 * XREFs of ??$AcquireToken@PEBG@?$TokenManager@VCAudioPumpDspResourceManager@@@@AEAAJAEBQEBG_NPEAPEAUIUnknown@@PEA_N@Z
 * Callers:
 *     ?AcquireToken@CAudioPumpDspResourceManager@@UEAAJPEBGW4_AUDIO_PUMP_DSP_TOKEN_ACQUIRE_OPTIONS@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$?4UIWeakReference@@Uerr_exception_policy@wil@@X@?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@1@@Z
 *     ??$?RV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@_lambda_f7eca69487ca4c52b1e5e9aff55109c3_@@QEBA?A_PAEAV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 *     ??$_Emplace_reallocate@AEBV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEBV23@@Z
 *     ??$Make@VToken@?$TokenManager@VCAudioPumpDspResourceManager@@@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VToken@?$TokenManager@VCAudioPumpDspResourceManager@@@@@12@XZ
 *     ??$MakeAndInitialize@VCAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@V12@AEBQEBGAEAPEAV2@@Details@WRL@Microsoft@@YAJPEAPEAVCAudioPumpDspResourceTokenContext@CAudioPumpDspResourceManager@@AEBQEBGAEAPEAV4@@Z
 *     ??0?$com_ptr_t@UIAudioMediaType@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$com_ptr_t@UIDspAudioEngine@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?query@weak_query_policy@details@wil@@SAJPEAUIWeakReference@@AEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCDspObjectBase@@U?$ChainInterfaces@UIDspAudioProcessor@@UIAudioPumpDspObject@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=10
__int64 TokenManager<CAudioPumpDspResourceManager>::AcquireToken<unsigned short const *>(
        PSRWLOCK SRWLock,
        unsigned __int16 **a2,
        char a3,
        _QWORD *a4,
        ...)
{
  _BYTE *v6; // r12
  struct IWeakReference ***v7; // r13
  struct IWeakReference **Ptr; // rdi
  struct IWeakReference **v9; // r15
  _QWORD *v10; // rsi
  _QWORD *v11; // rax
  const char *v12; // r9
  __int64 result; // rax
  void *v14; // rcx
  __int64 *v15; // r14
  struct IWeakReference **i; // rdi
  __int64 *v17; // rsi
  __int64 *v18; // rdi
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  __int64 *v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rcx
  volatile int *v24; // rdx
  __int64 v25; // rcx
  int v26; // eax
  unsigned int v27; // esi
  __int64 (__fastcall **v28)(__int64, GUID *, __int64 *); // rax
  int v29; // esi
  int v30[2]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v31[8]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  RTL_SRWLOCK *v33; // [rsp+70h] [rbp+8h] BYREF
  unsigned __int16 **v34; // [rsp+78h] [rbp+10h]
  _QWORD *v35; // [rsp+88h] [rbp+20h]
  _QWORD *p_Ptr; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  p_Ptr = va_arg(va1, _QWORD *);
  v35 = a4;
  v34 = a2;
  *a4 = 0LL;
  v6 = p_Ptr;
  *(_BYTE *)p_Ptr = 0;
  AcquireSRWLockShared(SRWLock);
  v33 = SRWLock;
  v7 = (struct IWeakReference ***)&SRWLock[1];
  Ptr = (struct IWeakReference **)SRWLock[1].Ptr;
  v9 = (struct IWeakReference **)SRWLock[2].Ptr;
  try
  {
    while ( Ptr != v9 )
    {
      p_Ptr = 0LL;
      if ( (int)wil::details::weak_query_policy::query(*Ptr, &GUID_00000000_0000_0000_c000_000000000046, (void **)va) >= 0 )
      {
        v10 = p_Ptr;
        if ( !(unsigned int)_o__wcsicmp((__int64)*v34, *(_QWORD *)(p_Ptr[6] + 64LL)) )
        {
          v10[5] = GetTickCount64();
          v11 = p_Ptr;
          p_Ptr = 0LL;
          *v35 = v11;
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)va);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v33);
          return 0LL;
        }
      }
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)va);
      ++Ptr;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v33);
    if ( a3 )
    {
      result = 2147943568LL;
    }
    else
    {
      AcquireSRWLockExclusive(SRWLock);
      p_Ptr = &SRWLock->Ptr;
      v15 = (__int64 *)SRWLock[2].Ptr;
      for ( i = *v7;
            i != (struct IWeakReference **)v15
         && !_lambda_f7eca69487ca4c52b1e5e9aff55109c3_::operator()<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>(
               v14,
               i);
            ++i )
      {
        ;
      }
      v17 = (__int64 *)i;
      if ( i != (struct IWeakReference **)v15 )
      {
        while ( ++i != (struct IWeakReference **)v15 )
        {
          if ( !_lambda_f7eca69487ca4c52b1e5e9aff55109c3_::operator()<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>(
                  v14,
                  i) )
          {
            wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::operator=<IWeakReference,wil::err_exception_policy,void>(
              v17++,
              (__int64 *)i);
          }
        }
      }
      if ( v17 != v15 )
      {
        v18 = (__int64 *)SRWLock[2].Ptr;
        while ( v15 != v18 )
        {
          wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::operator=<IWeakReference,wil::err_exception_policy,void>(
            v17++,
            v15++);
        }
        std::_Destroy_range<std::allocator<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>>(
          v17,
          (__int64 *)SRWLock[2].Ptr);
        SRWLock[2].Ptr = v17;
      }
      if ( *v6 )
      {
        v19 = wil::details::in1diag3::Return_Win32(
                retaddr,
                291LL,
                (__int64)"avcore\\audiocore\\Server\\inc\\ResourceTokenManager.h",
                (const char *)0x5AA);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)va);
        result = v19;
      }
      else if ( ((char *)SRWLock[2].Ptr - (char *)*v7) >> 3 < (unsigned __int64)LODWORD(SRWLock[4].Ptr) )
      {
        v21 = Microsoft::WRL::Details::Make<TokenManager<CAudioPumpDspResourceManager>::Token,>(v31);
        v22 = *v21;
        *v21 = 0LL;
        *(_QWORD *)v30 = v22;
        v23 = v31[0];
        if ( v31[0] )
        {
          v31[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        if ( v22 )
        {
          *(_QWORD *)(v22 + 40) = GetTickCount64();
          v25 = *(_QWORD *)(v22 + 48);
          *(_QWORD *)(v22 + 48) = 0LL;
          if ( v25 )
          {
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CDspObjectBase,Microsoft::WRL::ChainInterfaces<IDspAudioProcessor,IAudioPumpDspObject,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>>::Release(
              v25,
              v24);
          }
          v26 = Microsoft::WRL::Details::MakeAndInitialize<CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext,CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext,unsigned short const * const &,CAudioPumpDspResourceManager * &>(
                  (CAudioPumpDspResourceManager::CAudioPumpDspResourceTokenContext **)(v22 + 48),
                  v34,
                  (struct CAudioPumpDspResourceManager **)&SRWLock[5]);
          v27 = v26;
          if ( v26 >= 0 )
          {
            v33 = 0LL;
            v28 = *(__int64 (__fastcall ***)(__int64, GUID *, __int64 *))v22;
            v31[0] = 0LL;
            v29 = (*v28)(v22, &GUID_00000038_0000_0000_c000_000000000046, v31);
            if ( v29 >= 0 )
            {
              v29 = (*(__int64 (__fastcall **)(__int64, RTL_SRWLOCK **))(*(_QWORD *)v31[0] + 24LL))(v31[0], &v33);
            }
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v31);
            if ( v29 >= 0 )
            {
              if ( SRWLock[2].Ptr == SRWLock[3].Ptr )
              {
                std::vector<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy> const &>(
                  (__int64)&SRWLock[1],
                  (__int64 *)SRWLock[2].Ptr,
                  (__int64 *)&v33);
              }
              else
              {
                wil::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>::com_ptr_t<IAudioMediaType,wil::err_returncode_policy>(
                  (__int64 *)SRWLock[2].Ptr,
                  (__int64 *)&v33);
                SRWLock[2].Ptr = (char *)SRWLock[2].Ptr + 8;
              }
              (**(void (__fastcall ***)(__int64, GUID *, _QWORD *))v22)(
                v22,
                &GUID_00000000_0000_0000_c000_000000000046,
                v35);
              ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v33);
              wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)v30);
              wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)va);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                307LL,
                (__int64)"avcore\\audiocore\\Server\\inc\\ResourceTokenManager.h",
                (const char *)(unsigned int)v29);
              ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v33);
              wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)v30);
              wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)va);
              result = (unsigned int)v29;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              304LL,
              (__int64)"avcore\\audiocore\\Server\\inc\\ResourceTokenManager.h",
              (const char *)(unsigned int)v26);
            wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)v30);
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)va);
            result = v27;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            302LL,
            (__int64)"avcore\\audiocore\\Server\\inc\\ResourceTokenManager.h",
            (const char *)0x8007000ELL);
          wil::com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>::~com_ptr_t<IDspAudioEngine,wil::err_returncode_policy>((__int64 *)v30);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)va);
          result = 2147942414LL;
        }
      }
      else
      {
        v20 = wil::details::in1diag3::Return_Win32(
                retaddr,
                297LL,
                (__int64)"avcore\\audiocore\\Server\\inc\\ResourceTokenManager.h",
                (const char *)0x5AA);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)va);
        result = v20;
      }
    }
  }
  catch ( ... )
  {
    LODWORD(v35) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x13A,
                     (__int64)"avcore\\audiocore\\Server\\inc\\ResourceTokenManager.h",
                     v12);
    return (unsigned int)v35;
  }
  return result;
}
