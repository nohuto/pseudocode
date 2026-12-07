/*
 * XREFs of ?OnLeftSubmixStopped@CSystemAudioDeviceSharedBase@@UEAAJPEAUISubmixInternal@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetGraphState@CSystemAudioDeviceSharedBase@@IEAAJW4GRAPH_STATE@@@Z
 *     ?SubmixInfluencesSaDeviceState@CSystemAudioDeviceSharedBase@@IEAA_NPEAUISubmixInternal@@@Z
 *     __security_check_cookie
 *     WPP_SF_d
 *     WPP_SF_q
 */

__int64 __fastcall CSystemAudioDeviceSharedBase::OnLeftSubmixStopped(
        CSystemAudioDeviceSharedBase *this,
        struct ISubmixInternal *a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  unsigned int v5; // edi
  int v7; // eax
  int v8[4]; // [rsp+20h] [rbp-38h]
  GUID ActivityId; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *(_OWORD *)v8 = *(_OWORD *)((char *)this - 56);
  ActivityId = *(GUID *)v8;
  EtwEventActivityIdControl(4u, &ActivityId);
  if ( !CSystemAudioDeviceSharedBase::SubmixInfluencesSaDeviceState(
          (CSystemAudioDeviceSharedBase *)((char *)this - 160),
          a2) )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_q(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Bu,
        (__int64)&WPP_8627ec98682b3064b061eb6c0d785635_Traceguids,
        a2,
        *(_OWORD *)v8);
    }
    goto LABEL_8;
  }
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this - 120);
  EnterCriticalSection((LPCRITICAL_SECTION)this - 3);
  --*((_DWORD *)this + 11);
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Au,
      (__int64)&WPP_8627ec98682b3064b061eb6c0d785635_Traceguids,
      *((_DWORD *)this + 11));
  }
  if ( *((_DWORD *)this + 11)
    || (v7 = CSystemAudioDeviceSharedBase::SetGraphState((unsigned __int64)this - 160, 1), v5 = v7, v7 >= 0) )
  {
    if ( v4 )
    {
      LeaveCriticalSection(v4);
    }
LABEL_8:
    v5 = 0;
    goto LABEL_9;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    678LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\systemaudiodevicesharedbase.cpp",
    (const char *)(unsigned int)v7);
  if ( v4 )
  {
    LeaveCriticalSection(v4);
  }
LABEL_9:
  EtwEventActivityIdControl(4u, &ActivityId);
  return v5;
}
