/*
 * XREFs of ?TryMarkWidgetsShownMeasureReported@LockScreenWidgetsSingleton@Personalization@SystemSettings@@QEAA_NAEBU_GUID@@@Z
 * Callers:
 *     ?EmitInitialWidgetsOffMeasure@LockScreenWidgetsEnabled@Personalization@SystemSettings@@AEAAX_N@Z
 *     ?EmitWidgetsShownMeasure@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXJ_K@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBU_GUID@@@?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@AEAAPEAU_GUID@@QEAU2@AEBU2@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Personalization::LockScreenWidgetsSingleton::TryMarkWidgetsShownMeasureReported(
        RTL_SRWLOCK *this,
        struct _GUID *a2)
{
  const char *v4; // r9
  bool result; // al
  _QWORD *i; // rdx
  struct _GUID *Ptr; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+18h] BYREF

  try
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LockReliabilityMeasuresWave3>::GetImpl'::`2'::impl);
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 && *(_QWORD *)a2->Data4 == *(_QWORD *)GUID_NULL.Data4 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        37LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgetssingleton.cpp",
        (const char *)0x8000FFFFLL);
      result = 0;
    }
    else
    {
      wil::AcquireSRWLockExclusive(&v9, this + 30);
      for ( i = this[31].Ptr; i != this[32].Ptr; i += 2 )
      {
        if ( *i == *(_QWORD *)&a2->Data1 && i[1] == *(_QWORD *)a2->Data4 )
        {
          wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v9);
          return 0;
        }
      }
      Ptr = (struct _GUID *)this[32].Ptr;
      if ( Ptr == this[33].Ptr )
      {
        std::vector<_GUID>::_Emplace_reallocate<_GUID const &>((const void **)&this[31].Ptr, Ptr, a2);
      }
      else
      {
        *Ptr = *a2;
        this[32].Ptr = (char *)this[32].Ptr + 16;
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v9);
      result = 1;
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x37,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgetssingleton.cpp",
      v4);
    return 0;
  }
  return result;
}
