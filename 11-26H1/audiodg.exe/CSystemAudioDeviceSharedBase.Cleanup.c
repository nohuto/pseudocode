/*
 * XREFs of ?Cleanup@CSystemAudioDeviceSharedBase@@MEAAXXZ
 * Callers:
 *     ??1CSystemAudioDeviceShared@@UEAA@XZ
 *     ??1CSystemAudioDeviceSharedBase@@UEAA@XZ
 *     ?Cleanup@CSystemAudioDeviceOffloadGraph@@MEAAXXZ
 *     ?Initialize@CSystemAudioDeviceOffloadGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIUnknown@@PEAUIAudioGraphCallback@@K@Z
 * Callees:
 *     ?PublishDeviceGraphWnfState@@YAXXZ
 *     ?Remove@CSystemAudioDeviceCollection@@SAXPEAVCSystemAudioDeviceBase@@@Z
 *     ?SetGraphState@CSystemAudioDeviceSharedBase@@IEAAJW4GRAPH_STATE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_
 */

// Hidden C++ exception states: #wind=2
void __fastcall CSystemAudioDeviceSharedBase::Cleanup(CSystemAudioDeviceSharedBase *this)
{
  _UNKNOWN **v2; // rcx
  __int64 v3; // rdx
  GUID ActivityId; // [rsp+30h] [rbp-48h] BYREF

  ActivityId = *(GUID *)((char *)this + 104);
  EtwEventActivityIdControl(4u, &ActivityId);
  v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xBu, (__int64)&WPP_8627ec98682b3064b061eb6c0d785635_Traceguids);
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( *((_DWORD *)this + 49) )
  {
    CSystemAudioDeviceCollection::Remove(this);
    *((_DWORD *)this + 49) = 0;
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( !*((_QWORD *)this + 23) )
  {
    goto LABEL_5;
  }
  if ( !*((_DWORD *)this + 48) )
  {
    goto LABEL_8;
  }
  if ( v2 != &WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x200) != 0 && *((_BYTE *)v2 + 25) >= 4u )
  {
    WPP_SF_((__int64)v2[2], 0xCu, (__int64)&WPP_8627ec98682b3064b061eb6c0d785635_Traceguids);
  }
  if ( (int)CSystemAudioDeviceSharedBase::SetGraphState((unsigned __int64)this, 0) >= 0 )
  {
    goto LABEL_29;
  }
  v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_8627ec98682b3064b061eb6c0d785635_Traceguids);
LABEL_29:
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
LABEL_8:
  v3 = *((_QWORD *)this + 23);
  if ( v3 )
  {
    *((_QWORD *)this + 23) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v2 != &WPP_GLOBAL_Control )
  {
    if ( (*((_DWORD *)v2 + 7) & 0x200) != 0 && *((_BYTE *)v2 + 25) >= 4u )
    {
      WPP_SF_((__int64)v2[2], 0xEu, (__int64)&WPP_8627ec98682b3064b061eb6c0d785635_Traceguids);
      v2 = (_UNKNOWN **)WPP_GLOBAL_Control;
    }
LABEL_5:
    if ( v2 != &WPP_GLOBAL_Control && (*((_DWORD *)v2 + 7) & 0x200) != 0 && *((_BYTE *)v2 + 25) >= 4u )
    {
      WPP_SF_((__int64)v2[2], 0xFu, (__int64)&WPP_8627ec98682b3064b061eb6c0d785635_Traceguids);
    }
  }
  PublishDeviceGraphWnfState();
  EtwEventActivityIdControl(4u, &ActivityId);
}
