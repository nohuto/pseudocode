/*
 * XREFs of ?SetValue@CRadioInstance@DataModel@SystemSettings@@UEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1RadioEnabledActivity@RadioSettingsTelemetry@@QEAA@XZ
 *     ?Start@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ
 *     ?StartActivity@RadioEnabledActivity@RadioSettingsTelemetry@@QEAAX_NHPEBGH@Z
 *     ?Stop@?$ActivityBase@VSettingsHandlersLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     ?Stop@DelayedProgressDisplayer@DataModel@SystemSettings@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CRadioInstance::SetValue(
        SystemSettings::DataModel::CRadioInstance *this,
        unsigned __int8 a2)
{
  unsigned int v2; // esi
  const unsigned __int16 *StringRawBuffer; // rbx
  int v5; // ebx
  volatile signed __int32 *v7[42]; // [rsp+30h] [rbp-178h] BYREF

  v2 = a2;
  StringRawBuffer = WindowsGetStringRawBuffer(*((HSTRING *)this + 29), 0LL);
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v7);
  v7[0] = (volatile signed __int32 *)&RadioSettingsTelemetry::RadioEnabledActivity::`vftable';
  RadioSettingsTelemetry::RadioEnabledActivity::StartActivity(
    (RadioSettingsTelemetry::RadioEnabledActivity *)v7,
    v2,
    *((_DWORD *)this + 54),
    StringRawBuffer,
    0);
  SystemSettings::DataModel::DelayedProgressDisplayer::Start((SystemSettings::DataModel::CRadioInstance *)((char *)this + 240));
  v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 26) + 56LL))(*((_QWORD *)this + 26), v2);
  wil::ActivityBase<SettingsHandlersLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v7,
    v5);
  if ( v5 < 0 )
  {
    SystemSettings::DataModel::DelayedProgressDisplayer::Stop((SystemSettings::DataModel::CRadioInstance *)((char *)this + 240));
  }
  RadioSettingsTelemetry::RadioEnabledActivity::~RadioEnabledActivity(v7);
  return (unsigned int)v5;
}
