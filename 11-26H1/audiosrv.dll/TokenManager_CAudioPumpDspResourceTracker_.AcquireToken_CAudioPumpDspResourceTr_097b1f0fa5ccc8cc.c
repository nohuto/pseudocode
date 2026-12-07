/*
 * XREFs of ??$AcquireToken@UAudioPumpDspTokenAcquisitionContext@CAudioPumpDspResourceTracker@@@?$TokenManager@VCAudioPumpDspResourceTracker@@@@AEAAJAEBUAudioPumpDspTokenAcquisitionContext@CAudioPumpDspResourceTracker@@_NPEAPEAUIUnknown@@PEA_N@Z
 * Callers:
 *     ??$AcquireToken@UAudioPumpDspTokenAcquisitionContext@CAudioPumpDspResourceTracker@@@?$TokenManager@VCAudioPumpDspResourceTracker@@@@QEAAJAEBUAudioPumpDspTokenAcquisitionContext@CAudioPumpDspResourceTracker@@W4TOKEN_ACQUIRE_OPTION@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$?RV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@_lambda_35c23013e967e1c82d79423ab9efa765_@@QEBA?A_PAEAV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$_Emplace_reallocate@AEBV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEBV23@@Z
 *     ??$Make@VToken@?$TokenManager@VCAudioPumpDspResourceTracker@@@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VToken@?$TokenManager@VCAudioPumpDspResourceTracker@@@@@12@XZ
 *     ??$MakeAndInitialize@VAudioPumpDspResourceTokenContext@CAudioPumpDspResourceTracker@@V12@AEBUAudioPumpDspTokenAcquisitionContext@2@AEAPEAV2@@Details@WRL@Microsoft@@YAJPEAPEAVAudioPumpDspResourceTokenContext@CAudioPumpDspResourceTracker@@AEBUAudioPumpDspTokenAcquisitionContext@4@AEAPEAV4@@Z
 *     ??0?$com_ptr_t@VBluetoothAudioResourceManagerTokenContext@CBluetoothAudioEndpointResourceManagerProvider@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIAudioPumpDspResourceTrackerToken@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?erase@?$vector@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@0@Z
 *     ?query@weak_query_policy@details@wil@@SAJPEAUIWeakReference@@AEBU_GUID@@PEAPEAX@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall TokenManager<CAudioPumpDspResourceTracker>::AcquireToken<CAudioPumpDspResourceTracker::AudioPumpDspTokenAcquisitionContext>(
        PSRWLOCK SRWLock,
        const struct CAudioPumpDspResourceTracker::AudioPumpDspTokenAcquisitionContext *a2,
        char a3,
        _QWORD *a4,
        _BYTE *a5)
{
  PSRWLOCK v8; // rdi
  struct IWeakReference **Ptr; // rbx
  struct IWeakReference **v10; // r12
  _QWORD *v11; // r14
  void *v12; // rax
  const char *v13; // r9
  __int64 result; // rax
  __int64 v15; // rcx
  __int64 *v16; // r15
  __int64 *i; // rbx
  __int64 *v18; // r14
  unsigned int v19; // ebx
  unsigned int v20; // ebx
  _QWORD *v21; // rax
  _BYTE *v22; // rbx
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // eax
  unsigned int v26; // esi
  __int64 (__fastcall **v27)(_BYTE *, GUID *, int *); // rax
  int v28; // esi
  int v29[2]; // [rsp+20h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  void *v31; // [rsp+70h] [rbp+8h] BYREF
  const struct CAudioPumpDspResourceTracker::AudioPumpDspTokenAcquisitionContext *v32; // [rsp+78h] [rbp+10h]
  RTL_SRWLOCK *v33; // [rsp+88h] [rbp+20h] BYREF

  v32 = a2;
  *a4 = 0LL;
  *a5 = 0;
  AcquireSRWLockShared(SRWLock);
  v33 = SRWLock;
  v8 = SRWLock + 1;
  Ptr = (struct IWeakReference **)SRWLock[1].Ptr;
  v10 = (struct IWeakReference **)SRWLock[2].Ptr;
  try
  {
    while ( Ptr != v10 )
    {
      v31 = 0LL;
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)&v31);
      if ( (int)wil::details::weak_query_policy::query(*Ptr, &GUID_00000000_0000_0000_c000_000000000046, &v31) >= 0 )
      {
        v11 = v31;
        if ( !(unsigned int)_o__wcsicmp(*((_QWORD *)v32 + 1), *(_QWORD *)(*((_QWORD *)v31 + 6) + 16LL)) )
        {
          v11[5] = GetTickCount64();
          v12 = v31;
          v31 = 0LL;
          *a4 = v12;
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v31);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v33);
          return 0LL;
        }
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v31);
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
      v31 = SRWLock;
      v16 = (__int64 *)SRWLock[2].Ptr;
      for ( i = (__int64 *)v8->Ptr;
            i != v16
         && !_lambda_35c23013e967e1c82d79423ab9efa765_::operator()<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>(
               v15,
               (struct IWeakReference **)i);
            ++i )
      {
        ;
      }
      v18 = i;
      if ( i != v16 )
      {
        while ( ++i != v16 )
        {
          if ( !_lambda_35c23013e967e1c82d79423ab9efa765_::operator()<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>(
                  v15,
                  (struct IWeakReference **)i) )
          {
            wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::operator=(v18++, i);
          }
        }
      }
      std::vector<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>::erase(
        (__int64)&SRWLock[1],
        (__int64 **)v29,
        v18,
        v16);
      if ( *a5 )
      {
        v19 = wil::details::in1diag3::Return_Win32(
                retaddr,
                291LL,
                (__int64)"avcore\\audiocore\\server\\inc\\ResourceTokenManager.h",
                (const char *)0x5AA);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v31);
        result = v19;
      }
      else if ( ((char *)SRWLock[2].Ptr - (char *)SRWLock[1].Ptr) >> 3 < (unsigned __int64)LODWORD(SRWLock[4].Ptr) )
      {
        v21 = Microsoft::WRL::Details::Make<TokenManager<CAudioPumpDspResourceTracker>::Token,>(v29);
        v22 = (_BYTE *)*v21;
        *v21 = 0LL;
        a5 = v22;
        v23 = *(_QWORD *)v29;
        if ( *(_QWORD *)v29 )
        {
          *(_QWORD *)v29 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
        }
        if ( v22 )
        {
          *((_QWORD *)v22 + 5) = GetTickCount64();
          v24 = *((_QWORD *)v22 + 6);
          *((_QWORD *)v22 + 6) = 0LL;
          if ( v24 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
          v25 = Microsoft::WRL::Details::MakeAndInitialize<CAudioPumpDspResourceTracker::AudioPumpDspResourceTokenContext,CAudioPumpDspResourceTracker::AudioPumpDspResourceTokenContext,CAudioPumpDspResourceTracker::AudioPumpDspTokenAcquisitionContext const &,CAudioPumpDspResourceTracker * &>(
                  (CAudioPumpDspResourceTracker::AudioPumpDspResourceTokenContext **)v22 + 6,
                  v32,
                  (struct CAudioPumpDspResourceTracker **)&SRWLock[5]);
          v26 = v25;
          if ( v25 >= 0 )
          {
            v33 = 0LL;
            v27 = *(__int64 (__fastcall ***)(_BYTE *, GUID *, int *))v22;
            *(_QWORD *)v29 = 0LL;
            v28 = (*v27)(v22, &GUID_00000038_0000_0000_c000_000000000046, v29);
            if ( v28 >= 0 )
            {
              v28 = (*(__int64 (__fastcall **)(_QWORD, RTL_SRWLOCK **))(**(_QWORD **)v29 + 24LL))(*(_QWORD *)v29, &v33);
            }
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v29);
            if ( v28 >= 0 )
            {
              if ( v8[1].Ptr == v8[2].Ptr )
              {
                std::vector<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy> const &>(
                  (__int64 **)v8,
                  (__int64 *)v8[1].Ptr,
                  (__int64 *)&v33);
              }
              else
              {
                wil::com_ptr_t<CBluetoothAudioEndpointResourceManagerProvider::BluetoothAudioResourceManagerTokenContext,wil::err_returncode_policy>::com_ptr_t<CBluetoothAudioEndpointResourceManagerProvider::BluetoothAudioResourceManagerTokenContext,wil::err_returncode_policy>(
                  (__int64 *)v8[1].Ptr,
                  (__int64 *)&v33);
                v8[1].Ptr = (char *)v8[1].Ptr + 8;
              }
              (**(void (__fastcall ***)(_BYTE *, GUID *, _QWORD *))v22)(
                v22,
                &GUID_00000000_0000_0000_c000_000000000046,
                a4);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v33);
              wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)&a5);
              wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v31);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                307LL,
                (__int64)"avcore\\audiocore\\server\\inc\\ResourceTokenManager.h",
                (const char *)(unsigned int)v28);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v33);
              wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)&a5);
              wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v31);
              result = (unsigned int)v28;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              304LL,
              (__int64)"avcore\\audiocore\\server\\inc\\ResourceTokenManager.h",
              (const char *)(unsigned int)v25);
            wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)&a5);
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v31);
            result = v26;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            302LL,
            (__int64)"avcore\\audiocore\\server\\inc\\ResourceTokenManager.h",
            (const char *)0x8007000ELL);
          wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)&a5);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v31);
          result = 2147942414LL;
        }
      }
      else
      {
        v20 = wil::details::in1diag3::Return_Win32(
                retaddr,
                297LL,
                (__int64)"avcore\\audiocore\\server\\inc\\ResourceTokenManager.h",
                (const char *)0x5AA);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)&v31);
        result = v20;
      }
    }
  }
  catch ( ... )
  {
    LODWORD(a5) = wil::details::in1diag3::Return_CaughtException(
                    retaddr,
                    (void *)0x13A,
                    (unsigned int)"avcore\\audiocore\\server\\inc\\ResourceTokenManager.h",
                    v13);
    return (unsigned int)a5;
  }
  return result;
}
