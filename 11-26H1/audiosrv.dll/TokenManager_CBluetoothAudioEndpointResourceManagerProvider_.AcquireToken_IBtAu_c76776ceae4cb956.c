/*
 * XREFs of ??$AcquireToken@PEAUIBtAudioResourceManager@@@?$TokenManager@VCBluetoothAudioEndpointResourceManagerProvider@@@@AEAAJAEBQEAUIBtAudioResourceManager@@_NPEAPEAUIUnknown@@PEA_N@Z
 * Callers:
 *     ??$AcquireToken@PEAUIBtAudioResourceManager@@@?$TokenManager@VCBluetoothAudioEndpointResourceManagerProvider@@@@QEAAJAEBQEAUIBtAudioResourceManager@@W4TOKEN_ACQUIRE_OPTION@@PEAPEAUIUnknown@@@Z
 * Callees:
 *     ??$?RV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@_lambda_35c23013e967e1c82d79423ab9efa765_@@QEBA?A_PAEAV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@Z
 *     ??$_Emplace_reallocate@AEBV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@?$vector@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@AEAAPEAV?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAV23@AEBV23@@Z
 *     ??$Make@VToken@?$TokenManager@VCBluetoothAudioEndpointResourceManagerProvider@@@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VToken@?$TokenManager@VCBluetoothAudioEndpointResourceManagerProvider@@@@@12@XZ
 *     ??$MakeAndInitialize@VBluetoothAudioResourceManagerTokenContext@CBluetoothAudioEndpointResourceManagerProvider@@V12@AEBQEAUIBtAudioResourceManager@@AEAPEAV2@@Details@WRL@Microsoft@@YAJPEAPEAVBluetoothAudioResourceManagerTokenContext@CBluetoothAudioEndpointResourceManagerProvider@@AEBQEAUIBtAudioResourceManager@@AEAPEAV4@@Z
 *     ??0?$com_ptr_t@VBluetoothAudioResourceManagerTokenContext@CBluetoothAudioEndpointResourceManagerProvider@@Uerr_returncode_policy@wil@@@wil@@QEAA@AEBV01@@Z
 *     ??1?$com_ptr_t@UIAudioPumpDspResourceTrackerToken@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$com_ptr_t@UIHolographicDisplay@Holographic@Graphics@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ?erase@?$vector@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@V?$allocator@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$com_ptr_t@UIWeakReference@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@@2@0@Z
 *     ?PreTokenAcquisitionCallback@CBluetoothAudioEndpointResourceManagerProvider@@QEAAXPEAUIBtAudioResourceManager@@AEBVTokenEnumerator@?$TokenManager@VCBluetoothAudioEndpointResourceManagerProvider@@@@PEA_N@Z
 *     ?query@weak_query_policy@details@wil@@SAJPEAUIWeakReference@@AEBU_GUID@@PEAPEAX@Z
 *     ?reset@?$com_ptr_t@UIMMDevice@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 TokenManager<CBluetoothAudioEndpointResourceManagerProvider>::AcquireToken<IBtAudioResourceManager *>(
        PSRWLOCK SRWLock,
        __int64 *a2,
        char a3,
        _QWORD *a4,
        ...)
{
  _BYTE *v6; // r13
  struct IWeakReference **Ptr; // rbx
  struct IWeakReference **v8; // r15
  _QWORD *v9; // rdi
  _QWORD *v10; // rax
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // rcx
  __int64 *v14; // r14
  struct IWeakReference **i; // rbx
  __int64 *v16; // rdi
  __int64 *v17; // r14
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  __int64 *v20; // rax
  __int64 v21; // rdi
  __int64 *v22; // rcx
  __int64 *v23; // r8
  __int64 v24; // rcx
  int v25; // eax
  unsigned int v26; // ebx
  __int64 (__fastcall **v27)(__int64, GUID *, __int64 **); // rax
  int v28; // ebx
  int v29[2]; // [rsp+20h] [rbp-58h] BYREF
  __int64 *v30[10]; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  RTL_SRWLOCK *v32; // [rsp+80h] [rbp+8h] BYREF
  __int64 *v33; // [rsp+88h] [rbp+10h]
  _QWORD *v34; // [rsp+98h] [rbp+20h]
  _QWORD *p_Ptr; // [rsp+A0h] [rbp+28h] BYREF
  va_list va; // [rsp+A0h] [rbp+28h]
  va_list va1; // [rsp+A8h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  p_Ptr = va_arg(va1, _QWORD *);
  v34 = a4;
  v33 = a2;
  *a4 = 0LL;
  v6 = p_Ptr;
  *(_BYTE *)p_Ptr = 0;
  AcquireSRWLockShared(SRWLock);
  v32 = SRWLock;
  Ptr = (struct IWeakReference **)SRWLock[1].Ptr;
  v8 = (struct IWeakReference **)SRWLock[2].Ptr;
  try
  {
    while ( Ptr != v8 )
    {
      p_Ptr = 0LL;
      wil::com_ptr_t<IMMDevice,wil::err_returncode_policy>::reset((__int64 *)va);
      if ( (int)wil::details::weak_query_policy::query(*Ptr, &GUID_00000000_0000_0000_c000_000000000046, (void **)va) >= 0 )
      {
        v9 = p_Ptr;
        if ( *(_QWORD *)(p_Ptr[6] + 16LL) == *v33 )
        {
          v9[5] = GetTickCount64();
          v10 = p_Ptr;
          p_Ptr = 0LL;
          *v34 = v10;
          wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)va);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v32);
          return 0LL;
        }
      }
      wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)va);
      ++Ptr;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v32);
    if ( a3 )
    {
      result = 2147943568LL;
    }
    else
    {
      AcquireSRWLockExclusive(SRWLock);
      p_Ptr = &SRWLock->Ptr;
      v14 = (__int64 *)SRWLock[2].Ptr;
      for ( i = (struct IWeakReference **)SRWLock[1].Ptr;
            i != (struct IWeakReference **)v14
         && !_lambda_35c23013e967e1c82d79423ab9efa765_::operator()<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>(
               v13,
               i);
            ++i )
      {
        ;
      }
      v16 = (__int64 *)i;
      if ( i != (struct IWeakReference **)v14 )
      {
        while ( ++i != (struct IWeakReference **)v14 )
        {
          if ( !_lambda_35c23013e967e1c82d79423ab9efa765_::operator()<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>(
                  v13,
                  i) )
          {
            wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>::operator=(v16++, (__int64 *)i);
          }
        }
      }
      std::vector<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>::erase((__int64)&SRWLock[1], v30, v16, v14);
      LOBYTE(v30[0]) = 0;
      v30[1] = (__int64 *)SRWLock;
      v17 = v33;
      CBluetoothAudioEndpointResourceManagerProvider::PreTokenAcquisitionCallback(
        (__int64)SRWLock[5].Ptr,
        *v33,
        (__int64)v30,
        v6);
      if ( *v6 )
      {
        v18 = wil::details::in1diag3::Return_Win32(
                retaddr,
                291LL,
                (__int64)"avcore\\audiocore\\server\\inc\\ResourceTokenManager.h",
                (const char *)0x5AA);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)va);
        result = v18;
      }
      else if ( ((char *)SRWLock[2].Ptr - (char *)SRWLock[1].Ptr) >> 3 < (unsigned __int64)LODWORD(SRWLock[4].Ptr) )
      {
        v20 = Microsoft::WRL::Details::Make<TokenManager<CBluetoothAudioEndpointResourceManagerProvider>::Token,>(v30);
        v21 = *v20;
        *v20 = 0LL;
        *(_QWORD *)v29 = v21;
        v22 = v30[0];
        if ( v30[0] )
        {
          v30[0] = 0LL;
          (*(void (__fastcall **)(__int64 *))(*v22 + 16))(v22);
        }
        if ( v21 )
        {
          *(_QWORD *)(v21 + 40) = GetTickCount64();
          v24 = *(_QWORD *)(v21 + 48);
          *(_QWORD *)(v21 + 48) = 0LL;
          if ( v24 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
          v25 = Microsoft::WRL::Details::MakeAndInitialize<CBluetoothAudioEndpointResourceManagerProvider::BluetoothAudioResourceManagerTokenContext,CBluetoothAudioEndpointResourceManagerProvider::BluetoothAudioResourceManagerTokenContext,IBtAudioResourceManager * const &,CBluetoothAudioEndpointResourceManagerProvider * &>(
                  (__int64 **)(v21 + 48),
                  v17,
                  v23);
          v26 = v25;
          if ( v25 >= 0 )
          {
            v32 = 0LL;
            v27 = *(__int64 (__fastcall ***)(__int64, GUID *, __int64 **))v21;
            v30[0] = 0LL;
            v28 = (*v27)(v21, &GUID_00000038_0000_0000_c000_000000000046, v30);
            if ( v28 >= 0 )
            {
              v28 = (*(__int64 (__fastcall **)(__int64 *, RTL_SRWLOCK **))(*v30[0] + 24))(v30[0], &v32);
            }
            wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)v30);
            if ( v28 >= 0 )
            {
              if ( SRWLock[2].Ptr == SRWLock[3].Ptr )
              {
                std::vector<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy>>::_Emplace_reallocate<wil::com_ptr_t<IWeakReference,wil::err_returncode_policy> const &>(
                  (__int64 **)&SRWLock[1],
                  (__int64 *)SRWLock[2].Ptr,
                  (__int64 *)&v32);
              }
              else
              {
                wil::com_ptr_t<CBluetoothAudioEndpointResourceManagerProvider::BluetoothAudioResourceManagerTokenContext,wil::err_returncode_policy>::com_ptr_t<CBluetoothAudioEndpointResourceManagerProvider::BluetoothAudioResourceManagerTokenContext,wil::err_returncode_policy>(
                  (__int64 *)SRWLock[2].Ptr,
                  (__int64 *)&v32);
                SRWLock[2].Ptr = (char *)SRWLock[2].Ptr + 8;
              }
              (**(void (__fastcall ***)(__int64, GUID *, _QWORD *))v21)(
                v21,
                &GUID_00000000_0000_0000_c000_000000000046,
                v34);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v32);
              wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)v29);
              wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)va);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                307LL,
                (__int64)"avcore\\audiocore\\server\\inc\\ResourceTokenManager.h",
                (const char *)(unsigned int)v28);
              wil::com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>::~com_ptr_t<Windows::Graphics::Holographic::IHolographicDisplay,wil::err_returncode_policy>((__int64 *)&v32);
              wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)v29);
              wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)va);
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
            wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)v29);
            wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)va);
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
          wil::com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>::~com_ptr_t<IAudioPumpDspResourceTrackerToken,wil::err_returncode_policy>((__int64 *)v29);
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)va);
          result = 2147942414LL;
        }
      }
      else
      {
        v19 = wil::details::in1diag3::Return_Win32(
                retaddr,
                297LL,
                (__int64)"avcore\\audiocore\\server\\inc\\ResourceTokenManager.h",
                (const char *)0x5AA);
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>((RTL_SRWLOCK **)va);
        result = v19;
      }
    }
  }
  catch ( ... )
  {
    LODWORD(v34) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x13A,
                     (__int64)"avcore\\audiocore\\server\\inc\\ResourceTokenManager.h",
                     v11);
    return (unsigned int)v34;
  }
  return result;
}
