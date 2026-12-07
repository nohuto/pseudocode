/*
 * XREFs of ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Add@CAudioHistoryBufferManager@@QEAAJ_KKPEAUICrossProcessMemory@@@Z
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 *     ?CreateStreamInstance@CPipeInstance@@QEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStreamPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?GetDeviceGraphObjectCache@@YAJPEAUIUnknown@@PEBG_JHPEAUtWAVEFORMATEX@@PEAPEAUIDeviceGraphObjectCache@@@Z
 *     ?GetHistoryBufferManager@@YAJPEAPEAVCAudioHistoryBufferManager@@@Z
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?reset@?$com_ptr_t@U?$IVector@PEAVAudioDeviceModule@Devices@Media@Windows@@@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackSystemEffectBehavior@@YAJPEBGW4__MIDL___MIDL_itf_audioenginecore_0000_0000_0002@@J_NAEBU_GUID@@M@Z
 *     ?ValidateAudioStreamDirection@@YAJW4SYSTEM_AUDIO_STREAM_TYPE@@@Z
 *     ?ValidateWaveFormatEx@@YAJPEBUtWAVEFORMATEX@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamInstance::CreateStream(
        _RTL_CRITICAL_SECTION *this,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a2,
        struct IUnknown *a3,
        struct IAudioGraphCallback *a4,
        struct SYSTEM_AUDIO_STREAM *a5)
{
  _RTL_CRITICAL_SECTION *v8; // rbx
  const struct _tlgProvider_t *v9; // rax
  int v10; // edi
  __int64 v11; // rdx
  const struct tWAVEFORMATEX *v13; // rcx
  struct tWAVEFORMATEX *v14; // rbx
  unsigned int v15; // eax
  void *v16; // rax
  int DeviceGraphObjectCache; // eax
  __int64 v18; // rdx
  CPipeInstance *v19; // rbx
  int HistoryBufferManager; // eax
  __int64 v21; // rdx
  struct CAudioHistoryBufferManager *v22; // rbx
  _OWORD *v23; // rbx
  _OWORD *v24; // rax
  __int64 v25; // rcx
  struct IDeviceGraphObjectCache *v26; // [rsp+58h] [rbp-B0h] BYREF
  void *v27; // [rsp+60h] [rbp-A8h] BYREF
  struct ICrossProcessMemory *v28; // [rsp+68h] [rbp-A0h] BYREF
  struct ICrossProcessEvent *v29; // [rsp+70h] [rbp-98h] BYREF
  struct CPipeInstance *v30[2]; // [rsp+78h] [rbp-90h] BYREF
  struct CAudioHistoryBufferManager *v31[2]; // [rsp+88h] [rbp-80h] BYREF
  _RTL_CRITICAL_SECTION *v32; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v33[296]; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v34; // [rsp+1C8h] [rbp+C0h]
  GUID ActivityId; // [rsp+1D8h] [rbp+D0h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+1E8h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  v8 = this;
  v31[0] = (struct CAudioHistoryBufferManager *)this;
  v9 = AudioDgTelemetryProvider::Provider((__int64)this);
  CPerfTracker::CPerfTracker(&PerformanceCount, v9, "SrvStreamInstance_Create", 0LL);
  v30[0] = 0LL;
  v8 = (_RTL_CRITICAL_SECTION *)((char *)v8 + 216);
  EnterCriticalSection(v8);
  v32 = v8;
  *((_DWORD *)a5 + 236) = 0;
  if ( !*((_DWORD *)a2 + 68) )
  {
    v10 = ValidateAudioStreamDirection(*(_DWORD *)a2);
    if ( v10 >= 0 )
    {
      if ( *((_DWORD *)a2 + 30) >= 0x12u )
      {
        v13 = (const struct tWAVEFORMATEX *)*((_QWORD *)a2 + 16);
        if ( !v13 )
        {
          v10 = -2147467261;
          goto LABEL_6;
        }
        if ( v13->wFormatTag != 0xFFFE || *((_DWORD *)a2 + 30) >= 0x28u )
        {
          v10 = ValidateWaveFormatEx(v13);
          if ( v10 < 0 )
          {
            goto LABEL_6;
          }
          v34 = *((_OWORD *)a2 + 3);
          ActivityId = (GUID)*((_OWORD *)a2 + 3);
          EtwEventActivityIdControl(4u, &ActivityId);
          v14 = 0LL;
          v27 = 0LL;
          v15 = *((_DWORD *)a2 + 70);
          if ( v15 )
          {
            v16 = CoTaskMemAlloc(v15);
            wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
              &v27,
              v16);
            v14 = (struct tWAVEFORMATEX *)v27;
            if ( !v27 )
            {
              v10 = -2147024882;
              wil::details::in1diag3::Return_Hr(
                retaddr,
                323LL,
                (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
                (const char *)0x8007000ELL);
LABEL_17:
              wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                &v27,
                0LL);
              EtwEventActivityIdControl(4u, &ActivityId);
              goto LABEL_8;
            }
            memcpy_0(v27, *((const void **)a2 + 36), *((unsigned int *)a2 + 70));
          }
          v26 = 0LL;
          DeviceGraphObjectCache = GetDeviceGraphObjectCache(
                                     a3,
                                     *((const unsigned __int16 **)a2 + 18),
                                     *((_QWORD *)a2 + 4),
                                     *((_DWORD *)a2 + 34) & 1,
                                     v14,
                                     &v26);
          v10 = DeviceGraphObjectCache;
          if ( DeviceGraphObjectCache < 0 )
          {
            v18 = 328LL;
LABEL_21:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v18,
              (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
              (const char *)(unsigned int)DeviceGraphObjectCache);
LABEL_22:
            ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v26);
            goto LABEL_17;
          }
          DeviceGraphObjectCache = CPipeInstance::CreateStreamPipeInstance(v26, a2, 0LL, v14, a5, v30);
          v10 = DeviceGraphObjectCache;
          if ( DeviceGraphObjectCache < 0 )
          {
            v18 = 335LL;
            goto LABEL_21;
          }
          DeviceGraphObjectCache = CPipeInstance::Initialize(v30[0]);
          v10 = DeviceGraphObjectCache;
          if ( DeviceGraphObjectCache < 0 )
          {
            v18 = 336LL;
            goto LABEL_21;
          }
          DeviceGraphObjectCache = CPipeInstance::ConnectAPOs(v30[0], a4);
          v10 = DeviceGraphObjectCache;
          if ( DeviceGraphObjectCache < 0 )
          {
            v18 = 337LL;
            goto LABEL_21;
          }
          v28 = 0LL;
          v29 = 0LL;
          v19 = v30[0];
          wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)&v29);
          wil::com_ptr_t<Windows::Foundation::Collections::IVector<Windows::Media::Devices::AudioDeviceModule *>,wil::err_returncode_policy>::reset((__int64 *)&v28);
          HistoryBufferManager = CPipeInstance::CreateStreamInstance(v19, a2, v26, &v28, &v29, a5);
          v10 = HistoryBufferManager;
          if ( HistoryBufferManager >= 0 )
          {
            v22 = v31[0];
            *(_OWORD *)v31 = *(_OWORD *)((char *)a2 + 156);
            HistoryBufferManager = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*((_QWORD *)v22 - 1) + 144LL))(
                                     (__int64)v22 - 8,
                                     *((unsigned int *)a2 + 3),
                                     *(unsigned int *)a2);
            v10 = HistoryBufferManager;
            if ( HistoryBufferManager >= 0 )
            {
              v30[0] = 0LL;
              if ( *((_QWORD *)a2 + 31) )
              {
                v31[0] = 0LL;
                HistoryBufferManager = GetHistoryBufferManager(v31);
                v10 = HistoryBufferManager;
                if ( HistoryBufferManager < 0 )
                {
                  v21 = 360LL;
                  goto LABEL_31;
                }
                HistoryBufferManager = CAudioHistoryBufferManager::Add(
                                         (_RTL_CRITICAL_SECTION *)v31[0],
                                         *((_QWORD *)a2 + 31),
                                         *((_DWORD *)a2 + 78),
                                         v28);
                v10 = HistoryBufferManager;
                if ( HistoryBufferManager < 0 )
                {
                  v21 = 362LL;
                  goto LABEL_31;
                }
              }
              *((_QWORD *)a5 + 4) = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)v22 - 1) + 88LL))((__int64)v22 - 8);
              if ( *((_DWORD *)a2 + 74) == 1
                || (HistoryBufferManager = (*(__int64 (__fastcall **)(struct ICrossProcessMemory *, char *))(*(_QWORD *)v28 + 40LL))(
                                             v28,
                                             (char *)a5 + 944),
                    v10 = HistoryBufferManager,
                    HistoryBufferManager >= 0) )
              {
                v23 = (_OWORD *)((char *)a5 + 640);
                if ( v29 )
                {
                  HistoryBufferManager = (*(__int64 (__fastcall **)(struct ICrossProcessEvent *, _OWORD *))(*(_QWORD *)v29 + 32LL))(
                                           v29,
                                           v23);
                  v10 = HistoryBufferManager;
                  if ( HistoryBufferManager < 0 )
                  {
                    v21 = 381LL;
                    goto LABEL_31;
                  }
                }
                else
                {
                  memset_0(v33, 0, sizeof(v33));
                  v24 = v33;
                  v25 = 2LL;
                  do
                  {
                    *v23 = *v24;
                    v23[1] = v24[1];
                    v23[2] = v24[2];
                    v23[3] = v24[3];
                    v23[4] = v24[4];
                    v23[5] = v24[5];
                    v23[6] = v24[6];
                    v23[7] = v24[7];
                    v23 += 8;
                    v24 += 8;
                    --v25;
                  }
                  while ( v25 );
                  *v23 = *v24;
                  v23[1] = v24[1];
                  *((_QWORD *)v23 + 4) = *((_QWORD *)v24 + 4);
                }
                TrackSystemEffectBehavior(
                  *((_QWORD *)a2 + 18),
                  1,
                  0,
                  1u,
                  (__int64)&GUID_00000000_0000_0000_0000_000000000000,
                  1.0);
                TrackSystemEffectBehavior(
                  *((_QWORD *)a2 + 18),
                  2,
                  0,
                  1u,
                  (__int64)&GUID_00000000_0000_0000_0000_000000000000,
                  1.0);
                TrackSystemEffectBehavior(
                  *((_QWORD *)a2 + 18),
                  3,
                  0,
                  1u,
                  (__int64)&GUID_00000000_0000_0000_0000_000000000000,
                  1.0);
                PublishDeviceGraphWnfState();
                ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v29);
                ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v28);
                ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v26);
                wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
                  &v27,
                  0LL);
                EtwEventActivityIdControl(4u, &ActivityId);
                v10 = 0;
                goto LABEL_8;
              }
              v21 = 373LL;
            }
            else
            {
              v21 = 351LL;
            }
          }
          else
          {
            v21 = 341LL;
          }
LABEL_31:
          wil::details::in1diag3::Return_Hr(
            retaddr,
            v21,
            (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
            (const char *)(unsigned int)HistoryBufferManager);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v29);
          ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v28);
          goto LABEL_22;
        }
      }
      v10 = -2147024809;
    }
LABEL_6:
    v11 = 314LL;
    goto LABEL_7;
  }
  v10 = -2147418113;
  v11 = 311LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
    (const char *)(unsigned int)v10);
LABEL_8:
  CSAutoLock<1>::~CSAutoLock<1>(&v32);
  ATL::CAutoPtr<CPipeInstance>::Free(v30);
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return (unsigned int)v10;
}
