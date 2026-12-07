/*
 * XREFs of ?EnsureWinRTStatics@CInputDialExperienceManager@@AEAAJXZ
 * Callers:
 *     ?AddMenuItemToJsonPayload@CInputDialExperienceManager@@AEAAJAEBUInputDialMenuItem@@@Z
 *     ?PopulateMenu@CInputDialExperienceManager@@UEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     ?SendMenuItemWithIconImage@CInputDialExperienceManager@@AEAAJPEBGIPEBE@Z
 *     ?TrySendAndResetJsonPayload@CInputDialExperienceManager@@AEAAJXZ
 * Callees:
 *     ??0CJsonSerializerHelper@@QEAA@XZ
 *     ??1?$unique_ptr@VCJsonSerializerHelper@@U?$default_delete@VCJsonSerializerHelper@@@std@@@std@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??R?$default_delete@VCJsonSerializerHelper@@@std@@QEBAXPEAVCJsonSerializerHelper@@@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?GetPropertyValueStaticInterface@CInputDialExperienceManager@@AEAAJPEAPEAUIPropertyValueStatics@Foundation@Windows@@@Z
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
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
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *v10; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v11; // [rsp+38h] [rbp+10h] BYREF

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    358,
    "EnsureWinRTStatics");
  wil::AcquireSRWLockExclusive(&v11, (RTL_SRWLOCK *)this + 73);
  if ( !*((_QWORD *)this + 51) )
  {
    v10 = (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)operator new(16LL);
    v2 = CJsonSerializerHelper::CJsonSerializerHelper(v10);
    v10 = 0LL;
    v4 = (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)*((_QWORD *)this + 51);
    *((_QWORD *)this + 51) = v2;
    if ( v4 )
    {
      std::default_delete<CJsonSerializerHelper>::operator()(v3, v4);
    }
    std::unique_ptr<CJsonSerializerHelper>::~unique_ptr<CJsonSerializerHelper>(&v10);
  }
  if ( !*((_QWORD *)this + 48) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 48);
    PropertyValueStaticInterface = CInputDialExperienceManager::GetPropertyValueStaticInterface(
                                     v5,
                                     (struct Windows::Foundation::IPropertyValueStatics **)this + 48);
    if ( PropertyValueStaticInterface < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        371LL,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        (const char *)(unsigned int)PropertyValueStaticInterface,
        v8);
    }
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v11);
  return 0LL;
}
