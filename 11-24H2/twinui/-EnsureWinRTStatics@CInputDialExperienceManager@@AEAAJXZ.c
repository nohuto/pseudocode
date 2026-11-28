/*
 * XREFs of ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ @ 0x18022EA90
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z @ 0x18022E054 (-AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z.c)
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x180230E10 (-PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@UI.c)
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z @ 0x180231AB4 (-SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z.c)
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ @ 0x180233818 (-TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D2E4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004FD28 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180100E88 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180111AA8 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAA@XZ @ 0x18022D828 (--1-$unique_ptr@VCJsonSerializerHelper@@U-$default_delete@VCJsonSerializerHelper@@@std@@@std@@QE.c)
 *     ??R?$default_delete@VCJsonSerializerHelper@@@std@@QEBAXPEAVCJsonSerializerHelper@@@Z @ 0x18022DC98 (--R-$default_delete@VCJsonSerializerHelper@@@std@@QEBAXPEAVCJsonSerializerHelper@@@Z.c)
 *     ?GetPropertyValueStaticInterface@CInputDialExperienceManager@@AEAAJPEAPEAUIPropertyValueStatics@Foundation@Windows@@@Z @ 0x18022EE50 (-GetPropertyValueStaticInterface@CInputDialExperienceManager@@AEAAJPEAPEAUIPropertyValueStatics@.c)
 *     ??0CJsonSerializerHelper@@QEAA@XZ @ 0x180239E98 (--0CJsonSerializerHelper@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CInputDialExperienceManager::EnsureWinRTStatics(CInputDialExperienceManager *this)
{
  CJsonSerializerHelper *v2; // rax
  __int64 v3; // rcx
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *v4; // rdx
  CInputDialExperienceManager *v5; // rcx
  int PropertyValueStaticInterface; // eax
  int v8; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CJsonSerializerHelper *v10; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+38h] [rbp+10h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x166u,
    "EnsureWinRTStatics");
  wil::AcquireSRWLockExclusive(&v11, (RTL_SRWLOCK *)this + 73);
  if ( !*((_QWORD *)this + 51) )
  {
    v10 = (CJsonSerializerHelper *)operator new(0x10uLL);
    v2 = CJsonSerializerHelper::CJsonSerializerHelper(v10);
    v10 = 0LL;
    v4 = (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)*((_QWORD *)this + 51);
    *((_QWORD *)this + 51) = v2;
    if ( v4 )
      std::default_delete<CJsonSerializerHelper>::operator()(v3, v4);
    std::unique_ptr<CJsonSerializerHelper>::~unique_ptr<CJsonSerializerHelper>(&v10);
  }
  if ( !*((_QWORD *)this + 48) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
    PropertyValueStaticInterface = CInputDialExperienceManager::GetPropertyValueStaticInterface(
                                     v5,
                                     (struct Windows::Foundation::IPropertyValueStatics **)this + 48);
    if ( PropertyValueStaticInterface < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x173,
        (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)PropertyValueStaticInterface,
        v8);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
  return 0LL;
}
