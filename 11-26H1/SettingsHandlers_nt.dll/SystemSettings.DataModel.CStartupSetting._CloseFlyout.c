/*
 * XREFs of ?_CloseFlyout@CStartupSetting@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ??1CStartupSetting@DataModel@SystemSettings@@UEAA@XZ
 *     ?Invoke@CStartupSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SystemSettings::DataModel::CStartupSetting::_CloseFlyout(
        SystemSettings::DataModel::CStartupSetting *this)
{
  __int64 *v1; // rbx
  __int64 v2; // rcx

  v1 = (__int64 *)((char *)this + 248);
  v2 = *((_QWORD *)this + 31);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 48LL))(v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
  }
}
