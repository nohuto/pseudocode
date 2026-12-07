/*
 * XREFs of ?OnAppStateChanged@CApplicationManager@@QEAAXPEBG_KHK@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_bc5d681da67d9384ebd56f302790ab0c__void_::_Do_call
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2481347897@@@details@wil@@QEAA_NXZ
 *     ?OnApplicationInteractivityChanged@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 *     ?UpdateApplicationState@CApplicationManager@@QEAAJPEBG_KHKPEAPEAVCApplication@@PEAH@Z
 *     WPP_SF_Sd
 */

// Hidden C++ exception states: #wind=1
void __fastcall CApplicationManager::OnAppStateChanged(
        CApplicationManager *this,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        unsigned int a5)
{
  CApplicationManager *v8; // rdi
  struct CApplication *v10; // [rsp+40h] [rbp-10h] BYREF
  _RTL_CRITICAL_SECTION *v11; // [rsp+48h] [rbp-8h] BYREF
  CApplicationManager *v12; // [rsp+70h] [rbp+20h] BYREF

  v12 = this;
  v8 = g_ApplicationManager;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x40000000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, &WPP_04b3144e1140307515c6e24f90880f5f_Traceguids, a2, a4);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2481347897>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2481347897>::GetImpl'::`2'::impl) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v8 + 32));
    v11 = (_RTL_CRITICAL_SECTION *)((char *)v8 + 32);
    LODWORD(v12) = 0;
    v10 = 0LL;
    CApplicationManager::UpdateApplicationState(v8, a2, a3, a4, a5, &v10, (int *)&v12);
    if ( (_DWORD)v12 )
    {
      CApplicationManager::OnApplicationInteractivityChanged(v8, v10);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v11);
  }
  else
  {
    LODWORD(v12) = 0;
    v10 = 0LL;
    CApplicationManager::UpdateApplicationState(v8, a2, a3, a4, a5, &v10, (int *)&v12);
    if ( (_DWORD)v12 )
    {
      CApplicationManager::OnApplicationInteractivityChanged(v8, v10);
    }
  }
}
