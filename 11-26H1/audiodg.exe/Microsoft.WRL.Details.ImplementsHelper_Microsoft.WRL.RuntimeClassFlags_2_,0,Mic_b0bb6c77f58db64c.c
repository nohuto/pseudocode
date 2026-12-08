/*
 * XREFs of ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ChainInterfaces@UIServiceProviderWrapper@@UIServiceProvider@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIAudioProcessingObjectLoggingService@@UIAudioProcessingObjectRTQueueService@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$ChainInterfaces@UIServiceProviderWrapper@@UIServiceProvider@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIAudioProcessingObjectLoggingService@@UIAudioProcessingObjectRTQueueService@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CAPOServiceProvider@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryService@CAPOServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::ChainInterfaces<IServiceProviderWrapper,IServiceProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IAudioProcessingObjectLoggingService,IAudioProcessingObjectRTQueueService>::CanCastTo(
        __int64 a1,
        struct _GUID *a2,
        _QWORD *a3)
{
  bool v4; // zf
  __int64 v5; // rax

  if ( a2->Data1 == 970609541 )
  {
    if ( *(_DWORD *)&a2->Data2 != 1133279571 || *(_DWORD *)a2->Data4 != 580283010 )
    {
      return 2147500034LL;
    }
    v4 = *(_DWORD *)&a2->Data4[4] == -1196198878;
  }
  else
  {
    if ( a2->Data1 != 1834041537 )
    {
      if ( a2->Data1 == 1770979591 )
      {
        if ( *(_DWORD *)&a2->Data2 == 1191712581
          && *(_DWORD *)a2->Data4 == 1155048853
          && *(_DWORD *)&a2->Data4[4] == 1697293944 )
        {
          v5 = a1 + 8;
LABEL_16:
          *a3 = v5;
          return 0LL;
        }
      }
      else if ( a2->Data1 == -1395237329
             && *(_DWORD *)&a2->Data2 == 1264031067
             && *(_DWORD *)a2->Data4 == 699187129
             && *(_DWORD *)&a2->Data4[4] == -917325957 )
      {
        v5 = a1 + 16;
        goto LABEL_16;
      }
      return 2147500034LL;
    }
    if ( *(_DWORD *)&a2->Data2 != 298742838 || *(_DWORD *)a2->Data4 != -1442827136 )
    {
      return 2147500034LL;
    }
    v4 = *(_DWORD *)&a2->Data4[4] == -100048896;
  }
  if ( !v4 )
  {
    return 2147500034LL;
  }
  *a3 = a1;
  return 0LL;
}
