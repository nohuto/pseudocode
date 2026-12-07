/*
 * XREFs of ?Invoke@CActivationTroubleshooter@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Activate@CLicensingPage@@SAJXZ
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     ?GetActivationState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAW4_SL_GENUINE_STATE@@@Z
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?GetToken@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXPEAH@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LogError@CProviderUtils@@SAXJI@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?s_MonitorLastActivationErrorChangeCallBack@CActivationStateSingleton@DataModel@SystemSettings@@SAXPEAXE@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::CActivationTroubleshooter::Invoke(
        SystemSettings::DataModel::CActivationTroubleshooter *this,
        SystemSettings::DataModel *a2)
{
  int v4; // ebx
  signed int v5; // edi
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax
  enum _SL_GENUINE_STATE *v7; // rax
  const unsigned __int16 *v8; // r8
  wil::details::runtime_init_wrapper *v9; // rcx
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  int v12; // [rsp+70h] [rbp+40h]
  _RTL_CRITICAL_SECTION *v13; // [rsp+78h] [rbp+48h] BYREF

  EnterCriticalSection(&SystemSettings::DataModel::g_licensingDataLock);
  v13 = &SystemSettings::DataModel::g_licensingDataLock;
  v4 = RoInitialize(1LL);
  v12 = v4;
  v5 = v4;
  if ( v4 < 0 )
  {
    goto LABEL_18;
  }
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
      {
        v5 = CLicensingPage::Activate();
      }
      else
      {
        v5 = -2147418113;
      }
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
      v5 = SystemSettings::DataModel::ExecuteAdminFlowWait(a2, (const WCHAR *)&stru_1802FC170, v8);
    }
  }
  SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
  SystemSettings::DataModel::CActivationStateSingleton::s_MonitorLastActivationErrorChangeCallBack(0LL);
  if ( v5 < 0 )
  {
    goto LABEL_18;
  }
LABEL_19:
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802E91E0);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802F2230);
  *((_BYTE *)this + 248) = 1;
  if ( v4 >= 0 )
  {
    RoUninitialize(v9);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v13);
  return (unsigned int)v5;
}
