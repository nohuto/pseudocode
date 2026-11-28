/*
 * XREFs of ?SetValue@CQuickMachineRecoveryRetryInterval@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180163EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180012B80 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014B30 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z @ 0x18002B800 (-IsHstringEqual@DataModel@SystemSettings@@YA_NPEAUHSTRING__@@PEBG@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180033BA0 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18003E600 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18003FE74 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E0B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ @ 0x180057278 (-_Tidy@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-$ba.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z @ 0x18009135C (-_Equal@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_NQEBG@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800EFD58 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RecoveryLocalization@@@details@wil@@QEAA_NXZ @ 0x18016436C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_RecoveryLocalization@@@.c)
 *     ?splitDelimitedString@DataModel@SystemSettings@@YA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@4@G@Z @ 0x180164634 (-splitDelimitedString@DataModel@SystemSettings@@YA-AV-$vector@V-$basic_string@GU-$char_traits@G@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CQuickMachineRecoveryRetryInterval::SetValue(
        RTL_SRWLOCK *this,
        SystemSettings::DataModel *a2)
{
  unsigned __int64 v4; // rdi
  HSTRING *Ptr; // rcx
  const WCHAR *StringRawBuffer; // rax
  const unsigned __int16 *v7; // r8
  unsigned int v8; // ebx
  int v9; // edi
  HSTRING *v10; // r8
  int ResourceStringById; // eax
  HSTRING v12; // rbx
  const WCHAR *v13; // rax
  const unsigned __int16 *v14; // r8
  WCHAR *v15; // rax
  __int64 v16; // r10
  _QWORD *v17; // r14
  __int64 v18; // r10
  _QWORD *v19; // rcx
  int v20; // eax
  const unsigned __int16 *v21; // r8
  unsigned int v23; // r8d
  int v24; // [rsp+20h] [rbp-E0h]
  HSTRING string; // [rsp+30h] [rbp-D0h] BYREF
  RTL_SRWLOCK *v26; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v27[3]; // [rsp+40h] [rbp-C0h] BYREF
  void *v28[5]; // [rsp+58h] [rbp-A8h] BYREF
  wchar_t Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  wil::AcquireSRWLockExclusive(&v26, this + 30);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_RecoveryLocalization>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_RecoveryLocalization>::GetImpl'::`2'::impl) )
  {
    v4 = 0LL;
    Ptr = (HSTRING *)this[34].Ptr;
    if ( ((char *)this[35].Ptr - (char *)Ptr) >> 3 )
    {
      while ( 1 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(Ptr[v4], 0LL);
        if ( SystemSettings::DataModel::IsHstringEqual(a2, StringRawBuffer, v7) )
          break;
        ++v4;
        Ptr = (HSTRING *)this[34].Ptr;
        if ( v4 >= ((char *)this[35].Ptr - (char *)Ptr) >> 3 )
          goto LABEL_5;
      }
      v9 = *((_DWORD *)this[31].Ptr + v4);
      goto LABEL_24;
    }
LABEL_5:
    v8 = -2147418113;
LABEL_26:
    wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v26);
    return v8;
  }
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (SystemSettings::DataModel *)L"SystemSettings_Misc_QuickMachineRecovery_RetryInterval_Once",
                         &string,
                         v10);
  v8 = ResourceStringById;
  if ( ResourceStringById < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x293,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
      (const char *)(unsigned int)ResourceStringById);
    WindowsDeleteString(string);
    goto LABEL_26;
  }
  v12 = string;
  v13 = WindowsGetStringRawBuffer(string, 0LL);
  if ( SystemSettings::DataModel::IsHstringEqual(a2, v13, v14) )
  {
    v9 = 0;
  }
  else
  {
    v15 = (WCHAR *)WindowsGetStringRawBuffer((HSTRING)a2, 0LL);
    std::wstring::wstring(v28, v15);
    SystemSettings::DataModel::splitDelimitedString(v27, v28);
    std::wstring::_Tidy_deallocate(v28);
    if ( (_QWORD *)((char *)v27[1] - (char *)v27[0]) != (_QWORD *)96
      || !std::wstring::_Equal(v27[0], L"Every")
      || (v17 = (_QWORD *)(v16 + 64), !std::wstring::_Equal((_QWORD *)(v16 + 64), L"minute"))
      && !std::wstring::_Equal(v17, L"minutes")
      && !std::wstring::_Equal(v17, L"hour")
      && !std::wstring::_Equal(v17, L"hours") )
    {
      std::vector<std::wstring>::_Tidy((__int64)v27);
      WindowsDeleteString(v12);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v26);
      return 2147942487LL;
    }
    v19 = (_QWORD *)(v18 + 32);
    if ( *(_QWORD *)(v18 + 56) > 7uLL )
      v19 = (_QWORD *)*v19;
    v9 = _o__wtoi(v19);
    if ( std::wstring::_Equal(v17, L"hour") || std::wstring::_Equal(v17, L"hours") )
      v9 *= 60;
    std::vector<std::wstring>::_Tidy((__int64)v27);
  }
  WindowsDeleteString(v12);
LABEL_24:
  v24 = v9;
  v20 = StringCchPrintfW(Buffer, 260LL, L"%s SetRetryInterval %d", L"QuickMachineRecovery", v24);
  v8 = v20;
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B5,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\restore\\quickmachinerecovery.cpp",
      (const char *)(unsigned int)v20);
    goto LABEL_26;
  }
  if ( (int)SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)Buffer, v21) >= 0 )
    *(_DWORD *)(*((_QWORD *)this[11].Ptr + 3) + 240LL) = v9;
  else
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)this,
      L"Value",
      v23);
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v26);
  return 0LL;
}
