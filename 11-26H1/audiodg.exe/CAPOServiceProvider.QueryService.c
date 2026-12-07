/*
 * XREFs of ?QueryService@CAPOServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ChainInterfaces@UIServiceProviderWrapper@@UIServiceProvider@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIAudioProcessingObjectLoggingService@@UIAudioProcessingObjectRTQueueService@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAPOServiceProvider::QueryService(
        CAPOServiceProvider *this,
        const struct _GUID *a2,
        struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdx
  int CanCastTo; // ebx
  __int64 v10; // rcx
  __int64 **v11; // r9
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 **v14; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !a4 )
  {
    CanCastTo = -2147467261;
    v7 = 19LL;
    goto LABEL_10;
  }
  *a4 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_AudioProcessingObjectLoggingService.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_AudioProcessingObjectLoggingService.Revision )
  {
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_AudioProcessingObjectLoggingService.SubAuthority;
  }
  if ( v5 )
  {
    v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_AudioProcessingObjectRTQueue.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_AudioProcessingObjectRTQueue.Revision )
    {
      v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_AudioProcessingObjectRTQueue.SubAuthority;
    }
    if ( v6 )
    {
      v7 = 35LL;
LABEL_9:
      CanCastTo = -2147418113;
LABEL_10:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\aposerviceprovider.cpp",
        (const char *)(unsigned int)CanCastTo);
      return (unsigned int)CanCastTo;
    }
    v13 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_acd65e2f_955b_4b57_b9bf_ac297bb752c9.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_acd65e2f_955b_4b57_b9bf_ac297bb752c9.Data1 )
    {
      v13 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_acd65e2f_955b_4b57_b9bf_ac297bb752c9.Data4;
    }
    if ( v13 )
    {
      v7 = 30LL;
      goto LABEL_9;
    }
    if ( a3->Data1 || *(_DWORD *)&a3->Data2 || *(_DWORD *)a3->Data4 != 192 || *(_DWORD *)&a3->Data4[4] != 1174405120 )
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::ChainInterfaces<IServiceProviderWrapper,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IAudioProcessingObjectLoggingService,IAudioProcessingObjectRTQueueService>::CanCastTo(
                    (__int64)this,
                    a3,
                    a4);
      if ( CanCastTo < 0 )
      {
        v7 = 31LL;
        goto LABEL_10;
      }
      v12 = **v14;
    }
    else
    {
      *a4 = this;
      v12 = *(_QWORD *)this;
    }
  }
  else
  {
    v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&GUID_698f0107_1745_4708_95a5_d84478a62a65.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&GUID_698f0107_1745_4708_95a5_d84478a62a65.Data1 )
    {
      v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)GUID_698f0107_1745_4708_95a5_d84478a62a65.Data4;
    }
    if ( v10 )
    {
      v7 = 25LL;
      goto LABEL_9;
    }
    if ( a3->Data1 || *(_DWORD *)&a3->Data2 || *(_DWORD *)a3->Data4 != 192 || *(_DWORD *)&a3->Data4[4] != 1174405120 )
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::ChainInterfaces<IServiceProviderWrapper,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IAudioProcessingObjectLoggingService,IAudioProcessingObjectRTQueueService>::CanCastTo(
                    (__int64)this,
                    a3,
                    a4);
      if ( CanCastTo < 0 )
      {
        v7 = 26LL;
        goto LABEL_10;
      }
      v12 = **v11;
    }
    else
    {
      *a4 = this;
      v12 = *(_QWORD *)this;
    }
  }
  (*(void (**)(void))(v12 + 8))();
  return 0LL;
}
