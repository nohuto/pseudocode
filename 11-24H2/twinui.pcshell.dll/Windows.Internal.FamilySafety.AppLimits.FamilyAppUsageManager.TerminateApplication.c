/*
 * XREFs of ?TerminateApplication@FamilyAppUsageManager@AppLimits@FamilySafety@Internal@Windows@@UEAAJPEAUHSTRING__@@EW4AppLimitsTerminationType@2345@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$TerminateAppRequested@PEBGAEAE@AppUsageTelemetry@@SAX$$QEAPEBGAEAE@Z
 *     ??1?$com_ptr_t@UIAppStateManagerCorrelatedTermination@AppLimits@FamilySafety@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63936355@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?TerminateAppRequestedCorrelated@AppUsageTelemetry@@SAXPEBG_NAEBU_GUID@@I@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ToLowerCase@AppLimits@FamilySafety@Internal@Windows@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Windows::Internal::FamilySafety::AppLimits::FamilyAppUsageManager::TerminateApplication(
        RTL_SRWLOCK *a1,
        HSTRING a2,
        char a3,
        int a4)
{
  unsigned int v8; // ebx
  WCHAR *StringRawBuffer; // rdx
  char v10; // r14
  const unsigned __int16 *v11; // rcx
  const WCHAR *v12; // rax
  __int64 *Ptr; // rcx
  int v14; // eax
  unsigned __int16 **v15; // rdx
  __int64 v16; // rax
  unsigned __int16 **v17; // rdx
  __int64 v18; // r8
  unsigned __int16 **v19; // rdx
  const WCHAR *v20; // rax
  const char *v21; // r9
  __int64 result; // rax
  int v23; // [rsp+20h] [rbp-88h]
  _BYTE v24[8]; // [rsp+30h] [rbp-78h] BYREF
  const WCHAR *v25; // [rsp+38h] [rbp-70h] BYREF
  RTL_SRWLOCK *v26; // [rsp+40h] [rbp-68h] BYREF
  unsigned __int16 *v27[3]; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int64 v28; // [rsp+60h] [rbp-48h]
  GUID pguid; // [rsp+68h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v24[0] = a3;
  v8 = 0;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v26, a1 + 18);
  try
  {
    if ( !a1[17].Ptr )
    {
      goto LABEL_32;
    }
    StringRawBuffer = (WCHAR *)WindowsGetStringRawBuffer(a2, 0LL);
    Windows::Internal::FamilySafety::AppLimits::ToLowerCase(v27, StringRawBuffer);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_63936355>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_63936355>::GetImpl'::`2'::impl) )
    {
      pguid = GUID_NULL;
      if ( CoCreateGuid(&pguid) < 0 )
      {
        v10 = 0;
        v12 = (const WCHAR *)v27;
        if ( v28 > 7 )
        {
          v12 = v27[0];
        }
        v25 = v12;
        AppUsageTelemetry::TerminateAppRequested<unsigned short const *,unsigned char &>(&v25, v24);
      }
      else
      {
        v10 = 1;
        v11 = (const unsigned __int16 *)v27;
        if ( v28 > 7 )
        {
          v11 = v27[0];
        }
        AppUsageTelemetry::TerminateAppRequestedCorrelated(v11, a3 != 0, &pguid, a4);
      }
      Ptr = (__int64 *)a1[17].Ptr;
      if ( !a3 )
      {
        v19 = v27;
        if ( v28 > 7 )
        {
          v19 = (unsigned __int16 **)v27[0];
        }
        (*(void (__fastcall **)(__int64 *, unsigned __int16 **))(*Ptr + 72))(Ptr, v19);
        goto LABEL_31;
      }
      if ( v10 )
      {
        v25 = 0LL;
        v14 = (*(__int64 (__fastcall **)(__int64 *, GUID *, const WCHAR **))*Ptr)(
                Ptr,
                &GUID_de01d5a1_aa47_4ae0_896e_9ccd69f7d2d3,
                &v25);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            7294LL,
            (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/result_macros.h",
            (const char *)(unsigned int)v14,
            v23);
        }
        v15 = v27;
        if ( v28 > 7 )
        {
          v15 = (unsigned __int16 **)v27[0];
        }
        (*(void (__fastcall **)(const WCHAR *, unsigned __int16 **, bool, GUID *))(*(_QWORD *)v25 + 24LL))(
          v25,
          v15,
          a4 != 0,
          &pguid);
        wil::com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>::~com_ptr_t<Windows::Internal::FamilySafety::AppLimits::IAppStateManagerCorrelatedTermination,wil::err_exception_policy>((__int64 *)&v25);
LABEL_31:
        std::wstring::_Tidy_deallocate((void **)v27);
LABEL_32:
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v26);
        return 0LL;
      }
      v16 = *Ptr;
      v17 = v27;
      v18 = a4 != 0;
    }
    else
    {
      v20 = (const WCHAR *)v27;
      if ( v28 > 7 )
      {
        v20 = v27[0];
      }
      v25 = v20;
      AppUsageTelemetry::TerminateAppRequested<unsigned short const *,unsigned char &>(&v25, v24);
      Ptr = (__int64 *)a1[17].Ptr;
      v16 = *Ptr;
      v17 = v27;
      if ( !a3 )
      {
        if ( v28 > 7 )
        {
          v17 = (unsigned __int16 **)v27[0];
        }
        (*(void (__fastcall **)(__int64 *, unsigned __int16 **))(v16 + 72))(Ptr, v17);
        goto LABEL_31;
      }
      LOBYTE(v8) = a4 != 0;
      v18 = v8;
    }
    if ( v28 > 7 )
    {
      v17 = (unsigned __int16 **)v27[0];
    }
    (*(void (__fastcall **)(__int64 *, unsigned __int16 **, __int64))(v16 + 64))(Ptr, v17, v18);
    goto LABEL_31;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x17A,
                           (__int64)"pcshell\\twinui\\familyappusagemanager\\lib\\familyappusagemanager.cpp",
                           v21);
  }
  return result;
}
