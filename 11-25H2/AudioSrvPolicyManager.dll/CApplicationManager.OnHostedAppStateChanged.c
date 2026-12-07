/*
 * XREFs of ?OnHostedAppStateChanged@CApplicationManager@@QEAAJPEBG_KKH@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_2f91230d5263cfdecd1c9667b3e483e9__void_::_Do_call
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2481347897@@@details@wil@@QEAA_NXZ
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateHostedApplicationState@CApplicationManager@@QEAAJPEBG_KKHPEAPEAVCApplication@@PEAH@Z
 *     WPP_SF_Sis
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::OnHostedAppStateChanged(
        CApplicationManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        int a5)
{
  CApplicationManager *v8; // rdi
  int v9; // r15d
  const char *v10; // rax
  int updated; // eax
  unsigned int v12; // ebx
  int v14; // eax
  struct CApplication *v15; // [rsp+40h] [rbp-10h] BYREF
  struct CApplication *v16; // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  CApplicationManager *v18; // [rsp+80h] [rbp+30h] BYREF

  v18 = this;
  v8 = g_ApplicationManager;
  v9 = a5;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v10 = "HAC_INTERACTIVE";
    if ( !a5 )
    {
      v10 = "HAC_NON_INTERACTIVE";
    }
    WPP_SF_Sis(*((_QWORD *)WPP_GLOBAL_Control + 2), (__int64)"HAC_NON_INTERACTIVE", a3, a2, a3, v10);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2481347897>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2481347897>::GetImpl'::`2'::impl) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v8 + 32));
    v16 = (CApplicationManager *)((char *)v8 + 32);
    LODWORD(v18) = 0;
    v15 = 0LL;
    updated = CApplicationManager::UpdateHostedApplicationState(v8, a2, a3, a4, v9, &v15, (int *)&v18);
    v12 = updated;
    if ( updated < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2640LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)updated);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v16);
      return v12;
    }
    if ( (_DWORD)v18 )
    {
      CApplicationManager::OnApplicationInteractivityChanged(v8, v15);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>((_RTL_CRITICAL_SECTION **)&v16);
  }
  else
  {
    LODWORD(v18) = 0;
    v16 = 0LL;
    v14 = CApplicationManager::UpdateHostedApplicationState(v8, a2, a3, a4, v9, &v16, (int *)&v18);
    v12 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2653LL,
        (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\applicationmanager.cpp",
        (const char *)(unsigned int)v14);
      return v12;
    }
    if ( (_DWORD)v18 )
    {
      CApplicationManager::OnApplicationInteractivityChanged(v8, v16);
    }
  }
  return 0LL;
}
