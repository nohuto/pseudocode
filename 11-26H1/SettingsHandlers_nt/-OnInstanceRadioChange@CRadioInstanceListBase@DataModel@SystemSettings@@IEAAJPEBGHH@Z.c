/*
 * XREFs of ?OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z @ 0x1801C9A24
 * Callers:
 *     ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x1801C8FF0 (-HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800123D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180021E48 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetAt@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUISettingItem@DataModel@SystemSettings@@@Z @ 0x1800347D0 (-GetAt@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z @ 0x1801C8C90 (-GetRadioInstanceIndex@CRadioInstanceListBase@DataModel@SystemSettings@@IEAA_NPEBGPEAI@Z.c)
 *     ?SetRadioState@CRadioInstance@DataModel@SystemSettings@@QEAAXHH@Z @ 0x1801CA1A8 (-SetRadioState@CRadioInstance@DataModel@SystemSettings@@QEAAXHH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRadioChange(
        _RTL_CRITICAL_SECTION *this,
        const WCHAR *a2,
        int a3,
        int a4)
{
  int v8; // ebx
  __int64 DebugInfo; // rbx
  void (__fastcall *v10)(LONG *, _OWORD *); // rax
  SystemSettings::DataModel::CRadioInstance *v12; // [rsp+20h] [rbp-50h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v14[24]; // [rsp+30h] [rbp-40h]
  __int64 v15; // [rsp+48h] [rbp-28h]
  _OWORD v16[2]; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v17; // [rsp+90h] [rbp+20h] BYREF

  v8 = ((__int64 (__fastcall *)(_RTL_CRITICAL_SECTION *))this->DebugInfo[5].ProcessLocksList.Blink)(this);
  if ( v8 >= 0 )
  {
    v17 = 0;
    if ( SystemSettings::DataModel::CRadioInstanceListBase::GetRadioInstanceIndex(
           (SystemSettings::DataModel::CRadioInstanceListBase *)this,
           a2,
           &v17) )
    {
      EnterCriticalSection(this + 6);
      v13 = this + 6;
      DebugInfo = (__int64)this[7].DebugInfo;
      v12 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      v8 = Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::GetAt(
             DebugInfo,
             v17,
             (__int64 *)&v12);
      if ( v8 >= 0 )
        SystemSettings::DataModel::CRadioInstance::SetRadioState(v12, a3, a4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
      Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
      if ( v8 >= 0 )
      {
        *(_DWORD *)v14 = 5;
        *(_OWORD *)&v14[8] = 0LL;
        v15 = 0LL;
        v10 = *(void (__fastcall **)(LONG *, _OWORD *))(*(_QWORD *)&this[5].LockCount + 8LL);
        v16[0] = *(_OWORD *)v14;
        v16[1] = 0uLL;
        v10(&this[5].LockCount, v16);
      }
    }
  }
  return (unsigned int)v8;
}
