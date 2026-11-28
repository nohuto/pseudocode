/*
 * XREFs of ??1InitialConsentManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180190078
 * Callers:
 *     ??1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802E6380 (--1LifetimeManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::LifetimeManager::LifetimeManager_::_1_::dtor$0 @ 0x180366CC9 (_Microsoft--Diagnostics--LifetimeManager--LifetimeManager_--_1_--dtor$0.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AHPEAX@Z$1?UnregisterWaitUntilOOBECompleted@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801900A8 (--1-$unique_storage@U-$resource_policy@PEAX$$A6AHPEAX@Z$1-UnregisterWaitUntilOOBECompleted@@YAH0.c)
 */

void __fastcall Microsoft::Diagnostics::InitialConsentManager::~InitialConsentManager(
        Microsoft::Diagnostics::InitialConsentManager *this)
{
  void *v2; // rdx
  wil::details *v3; // rcx

  wil::details::unique_storage<wil::details::resource_policy<void *,int (void *),&int UnregisterWaitUntilOOBECompleted(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (void *),&int UnregisterWaitUntilOOBECompleted(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((char *)this + 16);
  v3 = (wil::details *)*((_QWORD *)this + 1);
  if ( v3 )
    wil::details::CloseHandle(v3, v2);
}
