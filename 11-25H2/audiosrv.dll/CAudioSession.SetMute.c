/*
 * XREFs of ?SetMute@CAudioSession@@UEAAJHPEBU_GUID@@HPEAH@Z
 * Callers:
 *     ?LoadEndpointVolumeInformation@CPerEndpointVolumeAudioSession@@AEAAJPEBGPEAUIVolumeStrip@@@Z
 *     ?OnNotify@CPerEndpointVolumeAudioSession@@EEAAJPEAUAUDIO_VOLUME_NOTIFICATION_DATA@@@Z
 *     ?SetMute@CPerStreamVolumeAudioSession@@EEAAJHPEBU_GUID@@HPEAH@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@33@Z
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?ResetPolicyGainStages@CAudioSession@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_Sd
 *     WPP_SF_Sdd
 */

__int64 __fastcall CAudioSession::SetMute(_RTL_CRITICAL_SECTION *this, int a2, const struct _GUID *a3, int a4, int *a5)
{
  int DebugInfo_high; // ebp
  int v10; // ebx
  PRTL_CRITICAL_SECTION_DEBUG DebugInfo; // rax
  _DWORD *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-68h]
  int SpinCount; // [rsp+40h] [rbp-48h] BYREF
  int v19; // [rsp+44h] [rbp-44h] BYREF
  const WCHAR *p_Type; // [rsp+48h] [rbp-40h] BYREF
  int v21; // [rsp+90h] [rbp+8h] BYREF
  int v22; // [rsp+98h] [rbp+10h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_Sd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x13u,
      (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
      &this[18].DebugInfo->Type,
      a2);
  }
  EnterCriticalSection(this + 20);
  DebugInfo_high = HIDWORD(this[21].DebugInfo);
  v10 = 0;
  if ( DebugInfo_high != a2 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x40) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      LODWORD(v17) = HIDWORD(this[21].DebugInfo);
      WPP_SF_Sdd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x14u,
        (__int64)&WPP_77ed232e5d3d3266d057ab41ee24ef41_Traceguids,
        &this[18].DebugInfo->Type,
        v17,
        a2);
    }
    CAudioSession::ResetPolicyGainStages((CAudioSession *)this);
    DebugInfo = this->DebugInfo;
    HIDWORD(this[21].DebugInfo) = a2;
    v22 = 0;
    if ( (*(int (__fastcall **)(_RTL_CRITICAL_SECTION *, int *))&DebugInfo[2].Type)(this, &v22) >= 0 )
    {
      v12 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
      if ( *v12 > 4u && tlgKeywordOn((__int64)v12, 0x400000000002LL) )
      {
        v21 = v22;
        SpinCount = this[17].SpinCount;
        p_Type = &this[18].DebugInfo->Type;
        v19 = a2;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
          v13,
          byte_1801A4AF7,
          v14,
          v15,
          (__int64)&v19,
          &p_Type,
          (__int64)&SpinCount,
          (__int64)&v21);
      }
    }
  }
  if ( this != (_RTL_CRITICAL_SECTION *)-800LL )
  {
    LeaveCriticalSection(this + 20);
  }
  if ( DebugInfo_high != a2 && !a4 )
  {
    LOBYTE(v17) = 0;
    (*(void (__fastcall **)(LONG *, _QWORD, const struct _GUID *, __int64, _DWORD, _QWORD))(*(_QWORD *)&this->LockCount
                                                                                          + 152LL))(
      &this->LockCount,
      0LL,
      a3,
      0xFFFFFFFFLL,
      v17,
      0LL);
  }
  if ( a5 )
  {
    LOBYTE(v10) = DebugInfo_high == a2;
    *a5 = v10;
  }
  return 0LL;
}
