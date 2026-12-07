/*
 * XREFs of ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ??_GCPipeInstance@@QEAAPEAXI@Z
 *     ?Add@CAudioHistoryBufferManager@@QEAAJ_KKPEAUICrossProcessMemory@@@Z
 *     ?ConnectAPOs@CPipeInstance@@QEAAJPEAUIAudioGraphCallback@@@Z
 *     ?CreateStreamInstance@CPipeInstance@@QEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIDeviceGraphObjectCache@@PEAPEAUICrossProcessMemory@@PEAPEAUICrossProcessEvent@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStreamPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 *     ?GetDeviceGraphObjectCache@@YAJPEBG_JHPEAUtWAVEFORMATEX@@PEAPEAUIDeviceGraphObjectCache@@@Z
 *     ?GetHistoryBufferManager@@YAJPEAPEAVCAudioHistoryBufferManager@@@Z
 *     ?Initialize@CPipeInstance@@QEAAJXZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?reset@?$unique_ptr@UKSMULTIPLE_ITEM@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAAXPEAUKSMULTIPLE_ITEM@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TrackSystemEffectBehavior@@YAJPEBGW4APO_TYPE@@J_NAEBU_GUID@@M@Z
 *     ?ValidateStreamDescriptor@@YAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_0
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStreamInstance::CreateStream(
        CStreamInstance *this,
        struct SYSTEM_AUDIO_STREAM_DESCRIPTOR *a2,
        struct IAudioGraphCallback *a3,
        struct SYSTEM_AUDIO_STREAM *a4)
{
  const struct _tlgProvider_t *v8; // rax
  _RTL_CRITICAL_SECTION *v9; // r14
  int v10; // eax
  int v11; // esi
  struct tWAVEFORMATEX *v12; // rdi
  unsigned int v13; // eax
  struct tWAVEFORMATEX *v14; // rax
  int DeviceGraphObjectCache; // eax
  struct IDeviceGraphObjectCache *v16; // rbx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  struct CAudioHistoryBufferManager *v21; // r12
  __int64 v22; // rax
  int v23; // eax
  _OWORD *v24; // rsi
  _OWORD *v25; // rax
  __int64 v26; // rcx
  int HistoryBufferManager; // eax
  __int64 v29; // rdx
  CPipeInstance *v30; // [rsp+58h] [rbp-B0h] BYREF
  struct ICrossProcessMemory *v31; // [rsp+60h] [rbp-A8h] BYREF
  struct ICrossProcessEvent *v32; // [rsp+68h] [rbp-A0h] BYREF
  struct IDeviceGraphObjectCache *v33; // [rsp+70h] [rbp-98h] BYREF
  struct tWAVEFORMATEX *v34; // [rsp+78h] [rbp-90h] BYREF
  _RTL_CRITICAL_SECTION *v35; // [rsp+80h] [rbp-88h] BYREF
  struct CAudioHistoryBufferManager *v36[2]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v37[296]; // [rsp+98h] [rbp-70h] BYREF
  GUID v38; // [rsp+1C0h] [rbp+B8h]
  GUID ActivityId; // [rsp+1D0h] [rbp+C8h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+1E8h] [rbp+E0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+340h] [rbp+238h]

  v36[0] = this;
  v8 = AudioDgTelemetryProvider::Provider((__int64)this);
  CPerfTracker::CPerfTracker(&PerformanceCount, v8, "SrvStreamInstance_Create", 0LL);
  v30 = 0LL;
  v9 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
  v35 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
  *((_DWORD *)a4 + 236) = 0;
  if ( *((_DWORD *)a2 + 68) )
  {
    v11 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      310LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_34;
  }
  v10 = ValidateStreamDescriptor(a2);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      313LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)v10);
LABEL_84:
    CSAutoLock<1>::~CSAutoLock<1>(&v35);
    ATL::CAutoPtr<CPipeInstance>::Free(&v30);
    goto LABEL_32;
  }
  v38 = (GUID)*((_OWORD *)a2 + 3);
  ActivityId = v38;
  EtwEventActivityIdControl(4u, &ActivityId);
  v12 = 0LL;
  v34 = 0LL;
  v13 = *((_DWORD *)a2 + 70);
  if ( !v13 )
  {
    goto LABEL_6;
  }
  v14 = (struct tWAVEFORMATEX *)CoTaskMemAlloc(v13);
  v12 = v14;
  v34 = v14;
  if ( !v14 )
  {
    v11 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      322LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)0x8007000ELL);
    EtwEventActivityIdControl(4u, &ActivityId);
LABEL_34:
    if ( this != (CStreamInstance *)-216LL )
    {
      LeaveCriticalSection(v9);
    }
    if ( v30 )
    {
      CPipeInstance::`scalar deleting destructor'(v30);
    }
    goto LABEL_32;
  }
  memcpy_0(v14, *((const void **)a2 + 36), *((unsigned int *)a2 + 70));
LABEL_6:
  v33 = 0LL;
  DeviceGraphObjectCache = GetDeviceGraphObjectCache(
                             *((const unsigned __int16 **)a2 + 18),
                             *((_QWORD *)a2 + 4),
                             *((_DWORD *)a2 + 34) & 1,
                             v12,
                             &v33);
  v11 = DeviceGraphObjectCache;
  if ( DeviceGraphObjectCache < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      327LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)DeviceGraphObjectCache);
LABEL_83:
    ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v33);
    wistd::unique_ptr<KSMULTIPLE_ITEM,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::reset(
      (void **)&v34,
      0LL);
    EtwEventActivityIdControl(4u, &ActivityId);
    goto LABEL_84;
  }
  v16 = v33;
  v17 = CPipeInstance::CreateStreamPipeInstance(v33, a2, 0LL, v12, a4, &v30);
  v11 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      334LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)v17);
    if ( v16 )
    {
      (*(void (__fastcall **)(struct IDeviceGraphObjectCache *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    goto LABEL_45;
  }
  v18 = CPipeInstance::Initialize(v30);
  v11 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      335LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)v18);
    if ( v16 )
    {
      (*(void (__fastcall **)(struct IDeviceGraphObjectCache *))(*(_QWORD *)v16 + 16LL))(v16);
    }
    goto LABEL_45;
  }
  v19 = CPipeInstance::ConnectAPOs(v30, a3);
  v11 = v19;
  if ( v19 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      336LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)v19);
    if ( v16 )
    {
      (*(void (__fastcall **)(struct IDeviceGraphObjectCache *))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  else
  {
    v32 = 0LL;
    v31 = 0LL;
    v20 = CPipeInstance::CreateStreamInstance(v30, a2, v16, &v31, &v32, a4);
    v11 = v20;
    if ( v20 >= 0 )
    {
      v21 = v36[0];
      v22 = *((_QWORD *)v36[0] - 1);
      *(_OWORD *)v36 = *(_OWORD *)((char *)a2 + 156);
      v11 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v22 + 144))(
              (__int64)v21 - 8,
              *((unsigned int *)a2 + 3),
              *(unsigned int *)a2);
      if ( v11 >= 0 )
      {
        v30 = 0LL;
        if ( !*((_QWORD *)a2 + 31) )
        {
          goto LABEL_13;
        }
        v36[0] = 0LL;
        HistoryBufferManager = GetHistoryBufferManager(v36);
        v11 = HistoryBufferManager;
        if ( HistoryBufferManager >= 0 )
        {
          HistoryBufferManager = CAudioHistoryBufferManager::Add(
                                   (_RTL_CRITICAL_SECTION *)v36[0],
                                   *((_QWORD *)a2 + 31),
                                   *((_DWORD *)a2 + 78),
                                   v31);
          v11 = HistoryBufferManager;
          if ( HistoryBufferManager >= 0 )
          {
LABEL_13:
            *((_QWORD *)a4 + 4) = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)v21 - 1) + 88LL))((__int64)v21 - 8);
            if ( *((_DWORD *)a2 + 74) == 1
              || (v23 = (*(__int64 (__fastcall **)(struct ICrossProcessMemory *, char *))(*(_QWORD *)v31 + 40LL))(
                          v31,
                          (char *)a4 + 944),
                  v11 = v23,
                  v23 >= 0) )
            {
              if ( !v32 )
              {
                v24 = (_OWORD *)((char *)a4 + 640);
                memset_0(v37, 0, sizeof(v37));
                v25 = v37;
                v26 = 2LL;
                do
                {
                  *v24 = *v25;
                  v24[1] = v25[1];
                  v24[2] = v25[2];
                  v24[3] = v25[3];
                  v24[4] = v25[4];
                  v24[5] = v25[5];
                  v24[6] = v25[6];
                  v24 += 8;
                  *(v24 - 1) = v25[7];
                  v25 += 8;
                  --v26;
                }
                while ( v26 );
                *v24 = *v25;
                v24[1] = v25[1];
                *((_QWORD *)v24 + 4) = *((_QWORD *)v25 + 4);
                goto LABEL_19;
              }
              HistoryBufferManager = (*(__int64 (__fastcall **)(struct ICrossProcessEvent *, char *))(*(_QWORD *)v32 + 32LL))(
                                       v32,
                                       (char *)a4 + 640);
              v11 = HistoryBufferManager;
              if ( HistoryBufferManager >= 0 )
              {
LABEL_19:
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
                if ( v32 )
                {
                  (*(void (__fastcall **)(struct ICrossProcessEvent *))(*(_QWORD *)v32 + 16LL))(v32);
                }
                if ( v31 )
                {
                  (*(void (__fastcall **)(struct ICrossProcessMemory *))(*(_QWORD *)v31 + 16LL))(v31);
                }
                if ( v16 )
                {
                  (*(void (__fastcall **)(struct IDeviceGraphObjectCache *))(*(_QWORD *)v16 + 16LL))(v16);
                }
                if ( v12 )
                {
                  CoTaskMemFree(v12);
                }
                EtwEventActivityIdControl(4u, &ActivityId);
                if ( v9 )
                {
                  LeaveCriticalSection(v9);
                }
                if ( v30 )
                {
                  CPipeInstance::`scalar deleting destructor'(v30);
                }
                v30 = 0LL;
                v11 = 0;
                goto LABEL_32;
              }
              v29 = 380LL;
              goto LABEL_87;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              372LL,
              (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
              (const char *)(unsigned int)v23);
            if ( v32 )
            {
              (*(void (__fastcall **)(struct ICrossProcessEvent *))(*(_QWORD *)v32 + 16LL))(v32);
            }
            if ( v31 )
            {
              (*(void (__fastcall **)(struct ICrossProcessMemory *))(*(_QWORD *)v31 + 16LL))(v31);
            }
            if ( v16 )
            {
              (*(void (__fastcall **)(struct IDeviceGraphObjectCache *))(*(_QWORD *)v16 + 16LL))(v16);
            }
            goto LABEL_45;
          }
          v29 = 361LL;
        }
        else
        {
          v29 = 359LL;
        }
LABEL_87:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v29,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
          (const char *)(unsigned int)HistoryBufferManager);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v32);
        ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)&v31);
        goto LABEL_83;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        350LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
        (const char *)(unsigned int)v11);
      if ( v32 )
      {
        (*(void (__fastcall **)(struct ICrossProcessEvent *))(*(_QWORD *)v32 + 16LL))(v32);
      }
      if ( v31 )
      {
        (*(void (__fastcall **)(struct ICrossProcessMemory *))(*(_QWORD *)v31 + 16LL))(v31);
      }
      if ( v16 )
      {
        (*(void (__fastcall **)(struct IDeviceGraphObjectCache *))(*(_QWORD *)v16 + 16LL))(v16);
      }
LABEL_45:
      if ( v12 )
      {
        CoTaskMemFree(v12);
      }
      EtwEventActivityIdControl(4u, &ActivityId);
      if ( v9 )
      {
        LeaveCriticalSection(v9);
      }
      if ( v30 )
      {
        CPipeInstance::`scalar deleting destructor'(v30);
      }
      v30 = 0LL;
      goto LABEL_32;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      340LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\streaminstance.cpp",
      (const char *)(unsigned int)v20);
    if ( v32 )
    {
      (*(void (__fastcall **)(struct ICrossProcessEvent *))(*(_QWORD *)v32 + 16LL))(v32);
    }
    if ( v31 )
    {
      (*(void (__fastcall **)(struct ICrossProcessMemory *))(*(_QWORD *)v31 + 16LL))(v31);
    }
    if ( v16 )
    {
      (*(void (__fastcall **)(struct IDeviceGraphObjectCache *))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  if ( v12 )
  {
    CoTaskMemFree(v12);
  }
  EtwEventActivityIdControl(4u, &ActivityId);
  if ( v9 )
  {
    LeaveCriticalSection(v9);
  }
  if ( v30 )
  {
    CPipeInstance::`scalar deleting destructor'(v30);
  }
  v30 = 0LL;
LABEL_32:
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return (unsigned int)v11;
}
