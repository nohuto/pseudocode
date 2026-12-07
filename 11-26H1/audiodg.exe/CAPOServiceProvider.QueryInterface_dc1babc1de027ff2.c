/*
 * XREFs of ?QueryInterface@CAPOServiceProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CAPOServiceProvider@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAPOServiceProvider@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ChainInterfaces@UIServiceProviderWrapper@@UIServiceProvider@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIAudioProcessingObjectLoggingService@@UIAudioProcessingObjectRTQueueService@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAPOServiceProvider::QueryInterface(CAPOServiceProvider *this, struct _GUID *a2, void **a3)
{
  __int64 v3; // rax
  int CanCastTo; // ebx
  __int64 v5; // rdx
  __int64 v7; // rax
  CAPOServiceProvider **v8; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a3 )
  {
    CanCastTo = -2147467261;
    v5 = 135LL;
    goto LABEL_6;
  }
  v3 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_698f0107_1745_4708_95a5_d84478a62a65.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_698f0107_1745_4708_95a5_d84478a62a65.Data1 )
  {
    v3 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_698f0107_1745_4708_95a5_d84478a62a65.Data4;
  }
  if ( !v3 )
  {
    goto LABEL_5;
  }
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_acd65e2f_955b_4b57_b9bf_ac297bb752c9.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_acd65e2f_955b_4b57_b9bf_ac297bb752c9.Data1 )
  {
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_acd65e2f_955b_4b57_b9bf_ac297bb752c9.Data4;
  }
  if ( !v7 )
  {
LABEL_5:
    CanCastTo = -2147467262;
    v5 = 137LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\aposerviceprovider.cpp",
      (const char *)(unsigned int)CanCastTo);
    return (unsigned int)CanCastTo;
  }
  *a3 = 0LL;
  if ( !*(_QWORD *)&a2->Data1 && *(_DWORD *)a2->Data4 == 192 && *(_DWORD *)&a2->Data4[4] == 1174405120 )
  {
    *a3 = this;
    goto LABEL_13;
  }
  CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::ChainInterfaces<IServiceProviderWrapper,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IAudioProcessingObjectLoggingService,IAudioProcessingObjectRTQueueService>::CanCastTo(
                (__int64)this,
                a2,
                a3);
  if ( CanCastTo < 0 )
  {
    v5 = 139LL;
    goto LABEL_6;
  }
  this = *v8;
LABEL_13:
  (*(void (__fastcall **)(CAPOServiceProvider *))(*(_QWORD *)this + 8LL))(this);
  return 0LL;
}
