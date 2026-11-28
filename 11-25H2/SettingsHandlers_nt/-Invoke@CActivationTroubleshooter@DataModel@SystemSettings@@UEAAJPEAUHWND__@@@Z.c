/*
 * XREFs of ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1800FEE70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180023230 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E080 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18004FFE4 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800EFD58 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z @ 0x1800FB76C (-GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_ST.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800FBB84 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?GetToken@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXPEAH@Z @ 0x1800FD2EC (-GetToken@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXPEAH@Z.c)
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z @ 0x180103340 (-s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@.c)
 *     ?Activate@CLicensingPage@@SAJXZ @ 0x1801057EC (-Activate@CLicensingPage@@SAJXZ.c)
 *     ?LogError@CProviderUtils@@SAXJI@Z @ 0x1802A4218 (-LogError@CProviderUtils@@SAXJI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CActivationTroubleshooter::Invoke(
        SystemSettings::DataModel::CActivationTroubleshooter *this,
        SystemSettings::DataModel *a2)
{
  int v4; // ebx
  int v5; // edi
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  enum _SL_GENUINE_STATE *v7; // rax
  const unsigned __int16 *v8; // r8
  unsigned int v9; // r8d
  unsigned int v10; // r8d
  wil::details::runtime_init_wrapper *v11; // rcx
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  int v14; // [rsp+70h] [rbp+40h]
  _RTL_CRITICAL_SECTION *v15; // [rsp+78h] [rbp+48h] BYREF

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v15 = &SystemSettings::DataModel::g_licensingDataLock;
  v4 = RoInitialize(1LL);
  v14 = v4;
  v5 = v4;
  if ( v4 < 0 )
    goto LABEL_18;
  if ( !SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v5 = -2147467259;
LABEL_18:
    CProviderUtils::LogError(v5, 0x1C22u);
    goto LABEL_19;
  }
  LODWORD(ppv) = 0;
  Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  SystemSettings::DataModel::CActivationStateSingleton::GetToken(Current, (int *)&ppv);
  if ( (_DWORD)ppv )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = CoCreateInstance(&CLSID_TokenActivation, 0LL, 1u, &GUID_978d0509_97ae_4ee2_9e90_6844b213ab85, &ppv);
    if ( v5 < 0
      || (v5 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 56LL))(ppv, *((_QWORD *)this + 32)), v5 < 0) )
    {
      *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 2000) = 1;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  else
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      if ( *((_QWORD *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 34) )
        v5 = CLicensingPage::Activate();
      else
        v5 = -2147418113;
    }
    LODWORD(ppv) = 0;
    v7 = (enum _SL_GENUINE_STATE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    if ( (int)SystemSettings::DataModel::CActivationStateSingleton::GetActivationState(
                v7,
                (enum _SL_GENUINE_STATE *)&ppv) >= 0
      && (_DWORD)ppv )
    {
      *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 2000) = 1;
      (*(void (__fastcall **)(SystemSettings::DataModel::CActivationTroubleshooter *, _QWORD))(*(_QWORD *)this + 168LL))(
        this,
        0LL);
      v5 = SystemSettings::DataModel::ExecuteAdminFlowWait(a2, (__int64)&stru_18037A240, v8);
    }
  }
  SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack(0LL, 0);
  if ( v5 < 0 )
    goto LABEL_18;
LABEL_19:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_180364C70, v9);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const WCHAR *)&stru_18036EDF8, v10);
  *((_BYTE *)this + 248) = 1;
  if ( v4 >= 0 )
    RoUninitialize(v11);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v15);
  return (unsigned int)v5;
}
