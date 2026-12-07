/*
 * XREFs of ?QueueWorkItem@CSerialWorkQueue@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 * Callers:
 *     ??1CPowerReference@@QEAA@XZ
 *     ??1CSaDeviceProxy@@MEAA@XZ
 *     ?AcquirePowerReferenceForStream@CPowerReferenceManager@@QEAA?AV?$shared_ptr@VCPowerReference@@@std@@PEAVCVADServer@@@Z
 *     ?DeleteAuxiliaryInputForStreamGroupInternal@CSharedStreamGroupProxy@@IEAAXPEBG@Z
 *     ?OnActiveRenderEndpointChanged@CAudioRenderEndpointChangeDelegator@@AEAAXXZ
 *     ?OnBidirectionalModeChanged@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@AEAAXXZ
 *     ?OnBidirectionalModeChanged@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@AEAAXXZ
 *     ?OnClientInvalidation@CKsSoftwareNotificationsMonitor@@AEAAJXZ
 *     ?OnConnectedToStream@CProcessSubmixProxy@@IEAAXPEAUIAudioStreamInfo@@@Z
 *     ?OnDisconnectedFromStream@CProcessSubmixProxy@@IEAAXPEAUIAudioStreamInfo@@@Z
 *     ?OnEndpointAvailableForUse@CSharedStreamGroupProxy@@UEAAXPEBG@Z
 *     ?OnEndpointPropertyChanged@BluetoothBroadcastProvider@@UEAAXPEBGAEBU_tagpropertykey@@@Z
 *     ?OnEndpointStateChanged@BluetoothBroadcastProvider@@UEAAXPEBG_N@Z
 *     ?OnFormatCapsChange@CKsSoftwareNotificationsMonitor@@AEAAJXZ
 *     ?OnMediaNotification@EffectPackConfigurationManager@@UEAAJPEAUMEDIA_NOTIFICATION_BLOCK@@@Z
 *     ?OnMfxDiscoveryEffectsChanged@CAudioResourceManager@@UEAAJPEBGU_GUID@@@Z
 *     ?OnPoStandbyAudioRequestReceived@@YAJW4_PO_STANDBY_AUDIO_POLICY@@@Z
 *     ?OnSaDeviceDestroyed@CBtAudioResourceManagerBase@@UEAAXW4AUDIO_DIRECTION@@PEBUSaDeviceParams@@@Z
 *     ?OnStreamStateChanged@?$BluetoothControl@VIMuteControlHandler@@VBluetoothMute@BluetoothControls@@@BluetoothControls@@AEAAX_N@Z
 *     ?OnStreamStateChanged@?$BluetoothControl@VIVolumeControlHandler@@VBluetoothVolume@BluetoothControls@@@BluetoothControls@@AEAAX_N@Z
 *     ?OnStreamStateChanged@CBtAudioResourceManagerBase@@UEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?ReportSpatialLicenseChanged@CPolicyConfig@@UEAAJPEBG@Z
 *     ?ScanForInstalledEffectPacks@EffectPackConfigurationManager@@AEAAJXZ
 *     ?ScanForMulticastSessions@CMulticastSessionManager@@UEAAJXZ
 *     ?UpdateRenderingEndpointsSpatialSettingsAsync@CPolicyConfig@@SAXXZ
 *     ?ValidateSpatialAudioSettings@CPolicyConfig@@UEAAJXZ
 *     wistd::__function::__func__lambda_1e4ed112bf373e1541ca559140c08678__void___cdecl(enum__PO_STANDBY_AUDIO_POLICY_const_&)_::operator()
 *     wistd::__function::__func__lambda_735ddb5d5b78506d8297ba52162f5331__void___cdecl(enum_Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState_const_&)_::operator()
 * Callees:
 *     ??0?$function@$$A6AXPEAUIAudioStreamInfo@@@Z@std@@QEAA@AEBV01@@Z
 *     ??_G_WorkTask@@QEAAPEAXI@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?load@?$_Atomic_storage@_N$00@std@@QEBA_NW4memory_order@2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CSerialWorkQueue::QueueWorkItem(__int64 a1, __int64 *a2)
{
  signed int v4; // esi
  PTP_POOL Threadpool; // rax
  signed int v6; // eax
  PTP_CLEANUP_GROUP ThreadpoolCleanupGroup; // rax
  signed int v8; // eax
  __int64 *v9; // rax
  __int64 *v10; // rbx
  __int64 (__fastcall ***v11)(_QWORD, _BYTE *); // rcx
  HANDLE ProcessHeap; // rax
  _DWORD *v13; // rax
  _DWORD *v14; // r15
  volatile signed __int32 *v15; // rsi
  __int64 v16; // rbp
  _BYTE *v17; // rdx
  _TP_WORK *ThreadpoolWork; // rbp
  __int64 *v19; // rcx
  __int64 v20; // rdx
  signed int LastError; // eax
  signed int v23; // eax
  _BYTE v24[56]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE *v25; // [rsp+58h] [rbp-40h]

  v4 = 0;
  if ( std::_Atomic_storage<bool,1>::load(a1 + 80) )
  {
    goto LABEL_35;
  }
  if ( *(_QWORD *)a1 )
  {
LABEL_13:
    v9 = (__int64 *)operator new[](0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      *v9 = 0LL;
      v9[1] = 0LL;
      v9[2] = 0LL;
    }
    else
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      v25 = 0LL;
      v11 = (__int64 (__fastcall ***)(_QWORD, _BYTE *))a2[7];
      if ( v11 )
      {
        v25 = (_BYTE *)(**v11)(v11, v24);
      }
      v10[2] = a1;
      ProcessHeap = GetProcessHeap();
      v13 = HeapAlloc(ProcessHeap, 0, 0x50uLL);
      v14 = v13;
      if ( v13 )
      {
        *(_OWORD *)v13 = 0LL;
        v13[2] = 1;
        v13[3] = 1;
        *(_QWORD *)v13 = &std::_Ref_count_obj2<std::function<long (SystemEffectDescriptor *,SystemEffectChainDescriptor *)>>::`vftable';
        std::function<void (IAudioStreamInfo *)>::function<void (IAudioStreamInfo *)>((__int64)(v13 + 4), (__int64)v24);
      }
      else
      {
        v14 = 0LL;
      }
      *v10 = (__int64)(v14 + 4);
      v15 = (volatile signed __int32 *)v10[1];
      v10[1] = (__int64)v14;
      if ( v15 )
      {
        if ( _InterlockedExchangeAdd(v15 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v15)(v15);
          if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v15 + 8LL))(v15);
          }
        }
      }
      v16 = *v10;
      v4 = -2147024882;
      if ( *v10 )
      {
        v4 = 0;
      }
      if ( v25 )
      {
        v17 = v24;
        LOBYTE(v17) = v25 != v24;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v25 + 32LL))(v25, v17);
      }
      if ( !v16 )
      {
        goto LABEL_33;
      }
      ThreadpoolWork = CreateThreadpoolWork(CSerialWorkQueue::WorkCallback, v10, (PTP_CALLBACK_ENVIRON)(a1 + 8));
      if ( ThreadpoolWork )
      {
        v4 = 0;
      }
      else
      {
        LastError = GetLastError();
        v4 = LastError;
        if ( LastError > 0 )
        {
          v4 = (unsigned __int16)LastError | 0x80070000;
        }
        if ( v4 < 0 )
        {
          goto LABEL_33;
        }
      }
      v10 = 0LL;
      SubmitThreadpoolWork(ThreadpoolWork);
    }
    else
    {
      v4 = -2147024882;
    }
LABEL_33:
    if ( v10 )
    {
      _WorkTask::`scalar deleting destructor'((_WorkTask *)v10);
    }
    goto LABEL_35;
  }
  Threadpool = CreateThreadpool(0LL);
  *(_QWORD *)a1 = Threadpool;
  if ( Threadpool )
  {
    goto LABEL_11;
  }
  v23 = GetLastError();
  v4 = v23;
  if ( v23 > 0 )
  {
    v4 = (unsigned __int16)v23 | 0x80070000;
  }
  if ( v4 >= 0 )
  {
LABEL_11:
    if ( SetThreadpoolThreadMinimum(*(PTP_POOL *)a1, 1u) )
    {
      goto LABEL_50;
    }
    v6 = GetLastError();
    v4 = v6;
    if ( v6 > 0 )
    {
      v4 = (unsigned __int16)v6 | 0x80070000;
    }
    if ( v4 >= 0 )
    {
LABEL_50:
      ThreadpoolCleanupGroup = CreateThreadpoolCleanupGroup();
      *(_QWORD *)(a1 + 168) = ThreadpoolCleanupGroup;
      if ( ThreadpoolCleanupGroup )
      {
        goto LABEL_12;
      }
      v8 = GetLastError();
      v4 = v8;
      if ( v8 > 0 )
      {
        v4 = (unsigned __int16)v8 | 0x80070000;
      }
      if ( v4 >= 0 )
      {
LABEL_12:
        SetThreadpoolThreadMaximum(*(PTP_POOL *)a1, 1u);
        *(_QWORD *)(a1 + 16) = *(_QWORD *)a1;
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 168);
        *(_QWORD *)(a1 + 32) = 0LL;
        goto LABEL_13;
      }
    }
  }
LABEL_35:
  v19 = (__int64 *)a2[7];
  if ( v19 )
  {
    v20 = *v19;
    LOBYTE(v20) = v19 != a2;
    (*(void (__fastcall **)(__int64 *, __int64))(*v19 + 32))(v19, v20);
    a2[7] = 0LL;
  }
  return (unsigned int)v4;
}
