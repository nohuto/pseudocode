/*
 * XREFs of ?OnLeftSubmixStarted@CSystemAudioDeviceSharedBase@@UEAAJPEAUISubmixInternal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SubmixInfluencesSaDeviceState@CSystemAudioDeviceSharedBase@@IEAA_NPEAUISubmixInternal@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 *     WPP_SF_DDD
 *     WPP_SF_q
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::OnLeftSubmixStarted(
        CSystemAudioDeviceSharedBase *this,
        struct ISubmixInternal *a2)
{
  GUID v4; // xmm0
  char *v5; // rdx
  int v6; // edi
  __int64 v7; // r8
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  int v9; // r12d
  bool v10; // zf
  __int64 v12; // rdx
  GUID v13; // [rsp+40h] [rbp-40h] BYREF
  GUID v14; // [rsp+50h] [rbp-30h]
  GUID ActivityId; // [rsp+60h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  ActivityId = *(GUID *)((char *)this - 56);
  v14 = ActivityId;
  EtwEventActivityIdControl(4u, &ActivityId);
  if ( !CSystemAudioDeviceSharedBase::SubmixInfluencesSaDeviceState(
          (CSystemAudioDeviceSharedBase *)((char *)this - 160),
          a2) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
      && WPP_GLOBAL_Control->Level >= 4u )
    {
      WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x19u, (__int64)&WPP_8627ec98682b3064b061eb6c0d785635_Traceguids, a2);
    }
    goto LABEL_16;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)this - 3);
  ++*((_DWORD *)this + 11);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x200) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0x18u,
      (__int64)&WPP_8627ec98682b3064b061eb6c0d785635_Traceguids,
      *((_DWORD *)this + 11));
  }
  if ( *((_DWORD *)this + 11) != 1 )
  {
    goto LABEL_14;
  }
  v10 = *((_DWORD *)this + 8) == 0;
  v4 = *(GUID *)((char *)this - 56);
  v13 = v4;
  if ( v10 )
  {
    EtwEventActivityIdControl(4u, &v13);
    v5 = (char *)this - 8;
    if ( this == (CSystemAudioDeviceSharedBase *)160 )
    {
      v5 = 0LL;
    }
    v6 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 3) + 72LL))(*((_QWORD *)this + 3), v5);
    v8 = WPP_GLOBAL_Control;
    v9 = 3;
    v10 = WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
  }
  else
  {
    EtwEventActivityIdControl(4u, &v13);
    v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 96LL))(*((_QWORD *)this + 3));
    v8 = WPP_GLOBAL_Control;
    v9 = 2;
    v10 = WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control;
  }
  if ( !v10 && (v8->Flags[0] & 0x200) != 0 )
  {
    v12 = ((v6 >> 31) & 0xFFFFFFFE) + 4;
    if ( v8->Level >= (unsigned int)v12 )
    {
      WPP_SF_DDD(
        v8->Logger,
        v12,
        v7,
        *((_DWORD *)this + 8),
        v9,
        v6,
        v4,
        *(_QWORD *)&v13.Data1,
        *(_QWORD *)v13.Data4,
        v14);
    }
  }
  if ( v6 < 0 )
  {
    v9 = *((_DWORD *)this + 8);
  }
  *((_DWORD *)this + 8) = v9;
  EtwEventActivityIdControl(4u, &v13);
  if ( v6 >= 0 )
  {
LABEL_14:
    if ( this != (CSystemAudioDeviceSharedBase *)120 )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)this - 3);
    }
LABEL_16:
    v6 = 0;
    goto LABEL_17;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    645LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodevicesharedbase.cpp",
    (const char *)(unsigned int)v6);
  if ( this != (CSystemAudioDeviceSharedBase *)120 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)this - 3);
  }
LABEL_17:
  EtwEventActivityIdControl(4u, &ActivityId);
  return (unsigned int)v6;
}
