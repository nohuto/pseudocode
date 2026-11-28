/*
 * XREFs of ??1CTrayAppInfo@NotificationsDataModel@SystemSettings@@UEAA@XZ @ 0x1800C7B10
 * Callers:
 *     ??_GCTrayAppInfo@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C7BA0 (--_GCTrayAppInfo@NotificationsDataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18006AE3C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTrayAppInfo::~CTrayAppInfo(
        SystemSettings::NotificationsDataModel::CTrayAppInfo *this)
{
  void *v2; // rcx
  HICON v3; // rcx
  volatile int *v4; // rdx

  *(_QWORD *)this = &SystemSettings::NotificationsDataModel::CTrayAppInfo::`vftable'{for `IInspectable'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CActivationStateSingleton::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource>'};
  CoTaskMemFree(*((LPVOID *)this + 5));
  v2 = (void *)*((_QWORD *)this + 4);
  *((_QWORD *)this + 5) = 0LL;
  CoTaskMemFree(v2);
  v3 = (HICON)*((_QWORD *)this + 6);
  *((_QWORD *)this + 4) = 0LL;
  if ( v3 )
  {
    DestroyIcon(v3);
    *((_QWORD *)this + 6) = 0LL;
  }
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)this + 16);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,SystemSettings::DataModel::IPackageInfo>(
    (__int64)this,
    v4);
}
