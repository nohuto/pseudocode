/*
 * XREFs of ?Initialize@CSystemAudioDeviceSharedBase@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 * Callers:
 *     ?Initialize@CSystemAudioDeviceOffloadGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Add@CSystemAudioDeviceCollection@@SAHPEBGPEAVCSystemAudioDeviceBase@@@Z
 *     ?AEWMILOG_PERFORMANCE@@YAXKPEAXEE_K1@Z
 *     ?ApplyFxStateSettings@CSystemAudioDeviceBase@@IEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@H@Z
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?SetGraphState@CSystemAudioDeviceSharedBase@@IEAAJW4GRAPH_STATE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::Initialize(
        CSystemAudioDeviceSharedBase *this,
        struct AUDIO_DEVICE_PIPE_DESCRIPTOR *a2,
        struct IUnknown *a3,
        struct IUnknown *a4,
        unsigned int a5)
{
  __int128 v5; // xmm0
  __int64 v10; // rcx
  const struct _tlgProvider_t *v11; // rax
  void *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  HRESULT Instance; // ebx
  __int64 v16; // r10
  int v17; // eax
  void *v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  _RTL_CRITICAL_SECTION *v22; // [rsp+30h] [rbp-168h] BYREF
  __int128 v23; // [rsp+38h] [rbp-160h]
  GUID ActivityId; // [rsp+48h] [rbp-150h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+60h] [rbp-138h] BYREF

  v5 = *(_OWORD *)((char *)a2 + 148);
  *(_OWORD *)((char *)this + 104) = v5;
  ActivityId = *(GUID *)((char *)this + 104);
  v23 = v5;
  EtwEventActivityIdControl(4u, &ActivityId);
  v11 = AudioDgTelemetryProvider::Provider(v10);
  CPerfTracker::CPerfTracker(&PerformanceCount, v11, "SaDevice_Initialize", 0LL);
  AEWMILOG_PERFORMANCE(v13, v12, v14, 9);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  v22 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  if ( !a4 )
  {
    Instance = -2147024809;
    goto LABEL_12;
  }
  Instance = CoCreateInstance(
               &GUID_add18bf7_ab60_4283_a580_d7544dd255d2,
               0LL,
               0x17u,
               &GUID_359f1fc4_4a4b_42d0_b75d_a021af7de2ee,
               (LPVOID *)this + 23);
  if ( Instance < 0 )
  {
    goto LABEL_12;
  }
  *((_DWORD *)this + 20) = a5;
  if ( *((struct IUnknown **)this + 22) != a4 )
  {
    ATL::AtlComPtrAssign((struct IUnknown **)this + 22, a4);
  }
  v16 = *((_QWORD *)this + 23);
  *((_DWORD *)this + 24) = *((_DWORD *)a2 + 34);
  Instance = (*(__int64 (__fastcall **)(__int64, struct AUDIO_DEVICE_PIPE_DESCRIPTOR *, struct IUnknown *, unsigned __int64, _DWORD))(*(_QWORD *)v16 + 24LL))(
               v16,
               a2,
               a3,
               ((unsigned __int64)this + 8) & -(__int64)(this != 0LL),
               *((_DWORD *)this + 20));
  if ( Instance < 0 )
  {
    goto LABEL_12;
  }
  *((_DWORD *)this + 8) = *((_DWORD *)a2 + 18);
  *((_DWORD *)this + 52) = *((_DWORD *)a2 + 25);
  v17 = CSystemAudioDeviceCollection::Add(*((const unsigned __int16 **)a2 + 7), this);
  *((_DWORD *)this + 49) = v17;
  if ( !v17 )
  {
    Instance = -2147024882;
LABEL_12:
    (*(void (__fastcall **)(CSystemAudioDeviceSharedBase *))(*(_QWORD *)this + 184LL))(this);
    goto LABEL_13;
  }
  Instance = CSystemAudioDeviceBase::ApplyFxStateSettings(this, a2, 1);
  if ( Instance < 0 )
  {
    goto LABEL_12;
  }
  if ( *((_DWORD *)this + 52) == 1 )
  {
    CSystemAudioDeviceSharedBase::SetGraphState((unsigned __int64)this, 3);
  }
LABEL_13:
  AEWMILOG_PERFORMANCE(v19, v18, v20, 10);
  if ( Instance < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        (__int64)&WPP_8627ec98682b3064b061eb6c0d785635_Traceguids,
        Instance);
    }
    AudDGTraceLoggingErrorHelper("CSystemAudioDeviceSharedBase::Initialize", 193, Instance);
  }
  PublishDeviceGraphWnfState();
  CSAutoLock<1>::~CSAutoLock<1>(&v22);
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)Instance;
}
