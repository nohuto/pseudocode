/*
 * XREFs of _Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_102_::_lambda_8_::operator() @ 0x180252CF8
 * Callers:
 *     wistd::__function::__func__Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_102_::_lambda_8__void___cdecl(void)_::operator() @ 0x180252EF0 (wistd--__function--__func__Microsoft--Diagnostics--SystemStateManager--BeginTrackin_ea_180252EF0.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3@Z @ 0x1800039C8 (--$Write@U-$_tlgWrapperByVal@$00@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?load@?$_Atomic_storage@VCommonSchemaTranslationState@Diagnostics@Microsoft@@$00@std@@QEBA?AVCommonSchemaTranslationState@Diagnostics@Microsoft@@W4memory_order@2@@Z @ 0x180234B0C (-load@-$_Atomic_storage@VCommonSchemaTranslationState@Diagnostics@Microsoft@@$00@std@@QEBA-AVCom.c)
 *     ?GetNightsWatchState@SystemStateManager@Diagnostics@Microsoft@@CA?AVNightsWatchState@23@XZ @ 0x180253E74 (-GetNightsWatchState@SystemStateManager@Diagnostics@Microsoft@@CA-AVNightsWatchState@23@XZ.c)
 */

char __fastcall Microsoft::Diagnostics::SystemStateManager::BeginTrackingSystemState_::_102_::_lambda_8_::operator()(
        __int64 *a1)
{
  __int64 v1; // rbx
  _BYTE *NightsWatchState; // rax
  __int64 v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r8
  char v8; // [rsp+40h] [rbp+8h] BYREF
  char v9; // [rsp+48h] [rbp+10h] BYREF
  char v10; // [rsp+50h] [rbp+18h] BYREF

  v1 = *a1;
  NightsWatchState = (_BYTE *)Microsoft::Diagnostics::SystemStateManager::GetNightsWatchState(&v8);
  *(_BYTE *)(v1 + 688) = *NightsWatchState;
  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    LOBYTE(NightsWatchState) = tlgKeywordOn((__int64)&dword_1804793B8, 1024LL);
    if ( (_BYTE)NightsWatchState )
    {
      v8 = *std::_Atomic_storage<Microsoft::Diagnostics::CommonSchemaTranslationState,1>::load(
              (_BYTE *)(*a1 + 688),
              &v10);
      LOBYTE(v4) = v8;
      v9 = v5;
      LOBYTE(NightsWatchState) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
                                   v4,
                                   (__int64)&unk_180409E14,
                                   v6,
                                   v5,
                                   (__int64)&v9,
                                   (__int64)&v8);
    }
  }
  return (char)NightsWatchState;
}
