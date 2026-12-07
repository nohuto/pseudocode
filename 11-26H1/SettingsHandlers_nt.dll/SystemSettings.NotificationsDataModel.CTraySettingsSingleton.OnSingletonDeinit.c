/*
 * XREFs of ?OnSingletonDeinit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetActivationFactory@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonDeinit(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  _QWORD *v2; // rbx
  _BYTE *v3; // rcx
  RTL_SRWLOCK *v4; // rcx
  __int64 v5; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  __int64 v7; // [rsp+40h] [rbp-18h]

  v2 = (_QWORD *)((char *)this + 256);
  if ( *((_QWORD *)this + 31) || *v2 )
  {
    v5 = 0LL;
    v7 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Core.CoreApplication",
      0x2Eu,
      0x2Du);
    if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplication>>(
                v7,
                &v5) >= 0 )
    {
      if ( *((_QWORD *)this + 31) )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 64LL))(v5);
        *((_QWORD *)this + 31) = 0LL;
      }
      if ( *v2 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 80LL))(v5);
        *v2 = 0LL;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  }
  if ( std::_Atomic_storage<bool,1>::load((__int64)this + 241) )
  {
    *v3 = 0;
    v4 = (RTL_SRWLOCK *)*((_QWORD *)this + 29);
    if ( v4 )
    {
      SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Unregister(v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
    }
  }
}
