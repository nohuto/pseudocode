/*
 * XREFs of ?GetEndpointBufferSize@CSystemAudioDeviceSharedBase@@UEAAJPEAIPEAM@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::GetEndpointBufferSize(
        CSystemAudioDeviceSharedBase *this,
        unsigned int *a2,
        float *a3)
{
  __int64 v6; // rcx
  int v7; // eax
  unsigned int v8; // ebx
  _RTL_CRITICAL_SECTION *v10; // [rsp+20h] [rbp-48h] BYREF
  __int128 v11; // [rsp+28h] [rbp-40h]
  GUID ActivityId; // [rsp+38h] [rbp-30h] BYREF

  v11 = *(_OWORD *)((char *)this + 104);
  *(_QWORD *)&ActivityId.Data1 = v11;
  *(_QWORD *)ActivityId.Data4 = *((_QWORD *)this + 14);
  EtwEventActivityIdControl(4u, &ActivityId);
  EnterCriticalSection((LPCRITICAL_SECTION)this + 1);
  v6 = *((_QWORD *)this + 23);
  v10 = (_RTL_CRITICAL_SECTION *)((char *)this + 40);
  v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *, float *))(*(_QWORD *)v6 + 40LL))(v6, a2, a3);
  v8 = v7;
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x12u,
        (__int64)&WPP_8627ec98682b3064b061eb6c0d785635_Traceguids,
        v7);
    }
    AudDGTraceLoggingErrorHelper("CSystemAudioDeviceSharedBase::GetEndpointBufferSize", 265, v8);
  }
  else if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
         && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
         && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_8627ec98682b3064b061eb6c0d785635_Traceguids, *a2);
  }
  CSAutoLock<1>::~CSAutoLock<1>(&v10);
  EtwEventActivityIdControl(4u, &ActivityId);
  return v8;
}
