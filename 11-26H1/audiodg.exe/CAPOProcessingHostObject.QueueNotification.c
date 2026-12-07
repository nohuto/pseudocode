/*
 * XREFs of ?QueueNotification@CAPOProcessingHostObject@@QEAAXAEAV?$shared_ptr@UAPO_NOTIFICATION@@@std@@@Z
 * Callers:
 *     ?OnDeviceOrientationChanged@CDeviceOrientationNotificationsHandler@@UEAAJAEBUWNF_AUDIO_ORIENTATION_STATE@@@Z
 *     ?OnNotify@CMicBoostNotificationsHandler@@UEAAJKPEBU_GUID@@@Z
 *     ?OnNotifyVolume2@CAPOEndpointNotificationsHandler@@AEAAJPEAUAUDIO_VOLUME_NOTIFICATION_BLOCK@@@Z
 *     ?OnNotifyVolume@CAPOEndpointNotificationsHandler@@AEAAJPEAUAUDIO_VOLUME_NOTIFICATION_BLOCK@@@Z
 *     ?OnPropertyChanged@CAudioSystemEffectsPropertyChangeNotificationsHandler@@UEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0008_0002@@U_tagpropertykey@@@Z
 *     ?OnPropertyValueChanged@CAPOEndpointNotificationsHandler@@QEAAJU_tagpropertykey@@@Z
 *     ?OnSpatialStatusChanged@CAPOEnvironmentStateChangedNotificationsHandler@@UEAAJPEBUWNF_SPATIAL_STATUS_HEADER@@@Z
 *     ?QueueInitialDeviceOrientationNotification@@YAJPEAVCAPOProcessingHostObject@@@Z
 *     ?QueueInitialEnhancementsEnabledNotification@@YAJAEAUAUDIO_ENDPOINT_PROPERTY_CHANGE_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?QueueInitialEnvironmentStatusNotification@@YAJPEBGPEAUIPropertyStore@@PEAVCAPOProcessingHostObject@@@Z
 *     ?QueueInitialMicBoostNotification@@YAJAEAUAUDIO_MICROPHONE_BOOST_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 *     ?QueueInitialVolumeNotification@@YAJW4APO_NOTIFICATION_TYPE@@AEAUAUDIO_ENDPOINT_VOLUME_APO_NOTIFICATION_DESCRIPTOR@@PEAVCAPOProcessingHostObject@@@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=7
void __fastcall CAPOProcessingHostObject::QueueNotification(_RTL_CRITICAL_SECTION *a1, __int64 *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 (__fastcall ***SpinCount)(_QWORD, GUID *, __int64 *); // rcx
  __int64 (__fastcall **v6)(_QWORD, GUID *, __int64 *); // rax
  int v7; // r14d
  CSerialWorkQueue *DebugInfo; // r15
  __int64 v9; // rax
  __int64 v10; // r14
  __int64 v11; // rsi
  __int64 v12; // rdi
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  _QWORD v14[9]; // [rsp+38h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]
  __int64 v16; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v17; // [rsp+C0h] [rbp+40h] BYREF
  _RTL_CRITICAL_SECTION *v18; // [rsp+C8h] [rbp+48h]

  v4 = a1 + 1;
  EnterCriticalSection(a1 + 1);
  v18 = v4;
  if ( a1[2].DebugInfo )
  {
    SpinCount = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1->SpinCount;
    v17 = 0LL;
    v6 = *SpinCount;
    v16 = 0LL;
    v7 = (*v6)(SpinCount, &GUID_00000038_0000_0000_c000_000000000046, &v16);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v16 + 24LL))(v16, &v17);
    }
    if ( v16 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        369LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\apoprocessinghostobject.cpp",
        (const char *)(unsigned int)v7);
    }
    else
    {
      DebugInfo = (CSerialWorkQueue *)a1[2].DebugInfo;
      v9 = a2[1];
      if ( v9 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
      }
      v10 = *a2;
      v11 = a2[1];
      v12 = v17;
      if ( v17 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 8LL))(v17);
      }
      v14[0] = off_1400B8C40;
      v14[1] = v10;
      v14[2] = v11;
      v13 = 0LL;
      v14[3] = v12;
      v14[7] = v14;
      CSerialWorkQueue::QueueWorkItem(DebugInfo, (__int64)v14);
      ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(&v13);
    }
    if ( v17 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
}
