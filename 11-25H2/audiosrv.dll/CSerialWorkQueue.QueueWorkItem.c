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
 *     ?OnStreamStateChanged@CBtAudioResourceManagerBase@@UEAAJPEAUIAudioSessionInfo@@W4_AudioStreamState@@1PEAUIAudioStreamInfo@@@Z
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?ReportSpatialLicenseChanged@CPolicyConfig@@UEAAJPEBG@Z
 *     ?ScanForInstalledEffectPacks@EffectPackConfigurationManager@@AEAAJXZ
 *     ?ScanForMulticastSessions@CMulticastSessionManager@@UEAAJXZ
 *     ?UpdateRenderingEndpointsSpatialSettingsAsync@CPolicyConfig@@SAXXZ
 *     ?ValidateSpatialAudioSettings@CPolicyConfig@@UEAAJXZ
 *     wistd::__function::__func__lambda_2790ebf67124aeb7cc4cc7d2c2d81cda__void___cdecl(enum__PO_STANDBY_AUDIO_POLICY_const_&)_::operator()
 *     wistd::__function::__func__lambda_edfe09c614edcc5036cf766deda1ea29__void___cdecl(enum_Microsoft::Bluetooth::Audio::Internal::BluetoothLEAudioSupportedState_const_&)_::operator()
 * Callees:
 *     ??$_Construct_in_place@V?$function@$$A6AXXZ@std@@AEAV12@@std@@YAXAEAV?$function@$$A6AXXZ@0@0@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_G_WorkTask@@QEAAPEAXI@Z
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
  _WorkTask *v9; // rax
  _WorkTask *v10; // r14
  _WorkTask *v11; // rbx
  __int64 (__fastcall ***v12)(_QWORD, _BYTE *); // rcx
  HANDLE ProcessHeap; // rax
  _DWORD *v14; // rax
  _DWORD *v15; // rbp
  volatile signed __int32 *v16; // rsi
  __int64 v17; // rbp
  _BYTE *v18; // rdx
  _TP_WORK *ThreadpoolWork; // rbp
  __int64 *v20; // rcx
  __int64 v21; // rdx
  signed int LastError; // eax
  signed int v24; // eax
  _BYTE v25[56]; // [rsp+20h] [rbp-78h] BYREF
  _BYTE *v26; // [rsp+58h] [rbp-40h]

  v4 = 0;
  if ( std::_Atomic_storage<bool,1>::load(a1 + 80) )
  {
    goto LABEL_36;
  }
  if ( *(_QWORD *)a1 )
  {
LABEL_13:
    v9 = (_WorkTask *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v10 = v9;
    if ( v9 )
    {
      *(_QWORD *)v9 = 0LL;
      *((_QWORD *)v9 + 1) = 0LL;
      *((_QWORD *)v9 + 2) = 0LL;
    }
    else
    {
      v10 = 0LL;
    }
    v11 = v10;
    if ( v10 )
    {
      v26 = 0LL;
      v12 = (__int64 (__fastcall ***)(_QWORD, _BYTE *))a2[7];
      if ( v12 )
      {
        v26 = (_BYTE *)(**v12)(v12, v25);
      }
      *((_QWORD *)v10 + 2) = a1;
      ProcessHeap = GetProcessHeap();
      v14 = HeapAlloc(ProcessHeap, 0, 0x50uLL);
      v15 = v14;
      if ( v14 )
      {
        *(_OWORD *)v14 = 0LL;
        v14[2] = 1;
        v14[3] = 1;
        *(_QWORD *)v14 = &std::_Ref_count_obj2<std::function<long (SystemEffectDescriptor *,SystemEffectChainDescriptor *)>>::`vftable';
        std::_Construct_in_place<std::function<void (void)>,std::function<void (void)> &>(
          (__int64)(v14 + 4),
          (__int64)v25);
      }
      else
      {
        v15 = 0LL;
      }
      *(_QWORD *)v10 = v15 + 4;
      v16 = (volatile signed __int32 *)*((_QWORD *)v10 + 1);
      *((_QWORD *)v10 + 1) = v15;
      if ( v16 )
      {
        if ( _InterlockedExchangeAdd(v16 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v16)(v16);
          if ( _InterlockedExchangeAdd(v16 + 3, 0xFFFFFFFF) == 1 )
          {
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v16 + 8LL))(v16);
          }
        }
        v11 = v10;
      }
      v17 = *(_QWORD *)v10;
      v4 = -2147024882;
      if ( *(_QWORD *)v10 )
      {
        v4 = 0;
      }
      if ( v26 )
      {
        v18 = v25;
        LOBYTE(v18) = v26 != v25;
        (*(void (__fastcall **)(_BYTE *, _BYTE *))(*(_QWORD *)v26 + 32LL))(v26, v18);
      }
      if ( !v17 )
      {
        goto LABEL_34;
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
          goto LABEL_34;
        }
      }
      v11 = 0LL;
      SubmitThreadpoolWork(ThreadpoolWork);
    }
    else
    {
      v4 = -2147024882;
    }
LABEL_34:
    if ( v11 )
    {
      _WorkTask::`scalar deleting destructor'(v11);
    }
    goto LABEL_36;
  }
  Threadpool = CreateThreadpool(0LL);
  *(_QWORD *)a1 = Threadpool;
  if ( Threadpool )
  {
    goto LABEL_11;
  }
  v24 = GetLastError();
  v4 = v24;
  if ( v24 > 0 )
  {
    v4 = (unsigned __int16)v24 | 0x80070000;
  }
  if ( v4 >= 0 )
  {
LABEL_11:
    if ( SetThreadpoolThreadMinimum(*(PTP_POOL *)a1, 1u) )
    {
      goto LABEL_51;
    }
    v6 = GetLastError();
    v4 = v6;
    if ( v6 > 0 )
    {
      v4 = (unsigned __int16)v6 | 0x80070000;
    }
    if ( v4 >= 0 )
    {
LABEL_51:
      ThreadpoolCleanupGroup = CreateThreadpoolCleanupGroup();
      *(_QWORD *)(a1 + 120) = ThreadpoolCleanupGroup;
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
        *(_QWORD *)(a1 + 24) = *(_QWORD *)(a1 + 120);
        *(_QWORD *)(a1 + 32) = 0LL;
        goto LABEL_13;
      }
    }
  }
LABEL_36:
  v20 = (__int64 *)a2[7];
  if ( v20 )
  {
    v21 = *v20;
    LOBYTE(v21) = v20 != a2;
    (*(void (__fastcall **)(__int64 *, __int64))(*v20 + 32))(v20, v21);
    a2[7] = 0LL;
  }
  return (unsigned int)v4;
}
