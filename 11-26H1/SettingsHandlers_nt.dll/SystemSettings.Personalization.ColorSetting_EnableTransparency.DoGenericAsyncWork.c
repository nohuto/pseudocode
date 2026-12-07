/*
 * XREFs of ?DoGenericAsyncWork@ColorSetting_EnableTransparency@Personalization@SystemSettings@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$BroadcastColorChangeMessage@K@ImmersiveColorTelemetry@@SAX$$QEAK@Z
 *     ??$EnableStartMenuTransparencyChanged@AEAJU_GUID@@AEAU?$atomic@_N@std@@@ThemeSettingsTelemetry@@SAXAEAJ$$QEAU_GUID@@AEAU?$atomic@_N@std@@@Z
 *     ??0_lambda_000a8bc96ba055f799892084a5a64564_@@QEAA@PEAU?$_Task_impl@V?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@@details@Concurrency@@@Z
 *     ?GetPageSessionId@Personalization@SystemSettings@@YA?AU_GUID@@PEAUISettingItemTelemetry@DataModel@2@@Z
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall SystemSettings::Personalization::ColorSetting_EnableTransparency::DoGenericAsyncWork(
        SystemSettings::Personalization::ColorSetting_EnableTransparency *this)
{
  SystemSettings::DataModel::CSettingBase *v2; // rsi
  __int64 v3; // rcx
  struct SystemSettings::DataModel::ISettingItemTelemetry *v4; // r8
  __int128 v5; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v6[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF

  v2 = (SystemSettings::DataModel::CSettingBase *)*_lambda_000a8bc96ba055f799892084a5a64564_::_lambda_000a8bc96ba055f799892084a5a64564_(
                                                     &v7,
                                                     (__int64)this);
  *((_BYTE *)this + 281) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802E91E0);
  LOBYTE(v3) = std::_Atomic_storage<bool,1>::load((__int64)this + 280);
  LODWORD(v7) = (*((__int64 (__fastcall **)(__int64))this + 27))(v3);
  v5 = (__int128)*SystemSettings::Personalization::GetPageSessionId(
                    (SystemSettings::Personalization *)v6,
                    (struct _GUID *)(((unsigned __int64)this + 16) & -(__int64)(this != 0LL)),
                    v4);
  ThemeSettingsTelemetry::EnableStartMenuTransparencyChanged<long &,_GUID,std::atomic<bool> &>(
    (int *)&v7,
    &v5,
    (char *)this + 280);
  LODWORD(v7) = 1;
  ImmersiveColorTelemetry::BroadcastColorChangeMessage<unsigned long>((int *)&v7);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, (LPARAM)L"ImmersiveColorSet");
  *((_BYTE *)v2 + 281) = 1;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v2, (const unsigned __int16 *)&stru_1802E91E0);
}
