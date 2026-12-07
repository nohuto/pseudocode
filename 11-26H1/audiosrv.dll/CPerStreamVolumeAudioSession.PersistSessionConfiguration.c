/*
 * XREFs of ?PersistSessionConfiguration@CPerStreamVolumeAudioSession@@AEAAJXZ
 * Callers:
 *     ?LastClientReferenceRemoved@CPerStreamVolumeAudioSession@@EEAAJXZ
 *     ?NewState@CPerStreamVolumeAudioSession@@EEAAXW4_AudioSessionState@@@Z
 *     std::_Func_impl_no_alloc__lambda_c987b0beec64cf383b6c65736630697c__void_::_Do_call
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperArray@$03@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$00@@@Z
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Create@?$CComSafeArray@M$03@ATL@@QEAAJKJ@Z
 *     ?Destroy@?$CComSafeArray@M$03@ATL@@QEAAJXZ
 *     ?Instance@AudioSrvTelemetryProvider@@KAPEAV1@XZ
 *     ?Release@CStringData@ATL@@QEAAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetAt@?$CComSafeArray@M$03@ATL@@QEAAJJAEBMH@Z
 *     ?ToPersistedString@CAudioSessionInstanceId@@QEBAJAEAV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@H@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPerStreamVolumeAudioSession::PersistSessionConfiguration(CPerStreamVolumeAudioSession *this)
{
  int v3; // eax
  unsigned int v4; // ebx
  _DWORD *v5; // rcx
  SAFEARRAY *v6; // rdi
  int v7; // eax
  ULONG v8; // edx
  int v9; // r15d
  _DWORD *v10; // rcx
  bool v11; // zf
  _DWORD *v12; // rcx
  int v13; // eax
  int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  HRESULT v19; // eax
  unsigned __int32 v20; // r15d
  int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int128 v28; // [rsp+30h] [rbp-20h] BYREF
  __int64 v29; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+38h]
  SAFEARRAY *v31; // [rsp+90h] [rbp+40h] BYREF
  SAFEARRAY *v32; // [rsp+98h] [rbp+48h] BYREF

  if ( !*((_QWORD *)this + 116) || !*((_BYTE *)this + 920) || !_InterlockedExchange((volatile __int32 *)this + 244, 0) )
  {
    return 0LL;
  }
  v31 = (SAFEARRAY *)(((__int64 (__fastcall *)(void ***))ATL::g_strmgr[3])(&ATL::g_strmgr) + 24);
  v3 = CAudioSessionInstanceId::ToPersistedString((const void **)this + 73, (const void **)&v31, 1);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v28 = 0LL;
    v29 = 0LL;
    LOWORD(v28) = 4;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
    DWORD2(v28) = *((_DWORD *)this + 194);
    if ( this != (CPerStreamVolumeAudioSession *)-736LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
    }
    v5 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    v6 = v31;
    if ( *v5 > 4u && tlgKeywordOn((__int64)v5, 2LL) )
    {
      LODWORD(v31) = DWORD2(v28);
      v32 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>>(
        v16,
        byte_1801B52A2,
        v17,
        v18,
        (const wchar_t **)&v32,
        (__int64)&v31);
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, void *, __int128 *))(**((_QWORD **)this + 116) + 48LL))(
           *((_QWORD *)this + 116),
           &PKEY_AudioSession_MasterVolume,
           &v28);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4294LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v7);
    }
    v32 = 0LL;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
    v8 = *((_DWORD *)this + 222);
    if ( v8 )
    {
      v19 = ATL::CComSafeArray<float,4>::Create(&v32, v8);
      if ( v19 >= 0 )
      {
        v20 = 0;
        if ( *((_DWORD *)this + 222) )
        {
          while ( 1 )
          {
            LODWORD(v31) = *(_DWORD *)(*((_QWORD *)this + 112) + 4LL * v20);
            v21 = ATL::CComSafeArray<float,4>::SetAt(&v32, v20, &v31);
            if ( v21 < 0 )
            {
              break;
            }
            if ( ++v20 >= *((_DWORD *)this + 222) )
            {
              goto LABEL_12;
            }
          }
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            4313LL,
            (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
            (const char *)(unsigned int)v21);
          v9 = 0;
          goto LABEL_13;
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4309LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
          (const char *)(unsigned int)v19);
      }
    }
LABEL_12:
    v9 = *((_DWORD *)this + 222);
LABEL_13:
    v10 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *v10 > 4u && tlgKeywordOn((__int64)v10, 2LL) )
    {
      *(_QWORD *)&v28 = *((_QWORD *)this + 112);
      WORD4(v28) = *((_WORD *)this + 444);
      v31 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperArray<4>>(
        v22,
        byte_1801B523A,
        v23,
        v24,
        (const wchar_t **)&v31,
        (__int64 *)&v28);
    }
    if ( this != (CPerStreamVolumeAudioSession *)-736LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
    }
    if ( v9 )
    {
      *(_QWORD *)&v28 = 8196LL;
      v29 = 0LL;
      *((_QWORD *)&v28 + 1) = v32;
      v15 = (*(__int64 (__fastcall **)(_QWORD, void *, __int128 *))(**((_QWORD **)this + 116) + 48LL))(
              *((_QWORD *)this + 116),
              &PKEY_AudioSession_ChannelVolume,
              &v28);
      if ( v15 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4336LL,
          (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
          (const char *)(unsigned int)v15);
      }
    }
    ATL::CComSafeArray<float,4>::Destroy(&v32);
    v28 = 0LL;
    v29 = 0LL;
    LOWORD(v28) = 11;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
    v11 = *((_DWORD *)this + 195) == 0;
    WORD4(v28) = -1;
    if ( v11 )
    {
      WORD4(v28) = 0;
    }
    if ( this != (CPerStreamVolumeAudioSession *)-736LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 736));
    }
    v12 = (_DWORD *)*((_QWORD *)AudioSrvTelemetryProvider::Instance() + 1);
    if ( *v12 > 4u && tlgKeywordOn((__int64)v12, 2LL) )
    {
      LOBYTE(v31) = WORD4(v28) == 0xFFFF;
      v32 = v6;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>>(
        v25,
        byte_1801B51E4,
        v26,
        v27,
        (const wchar_t **)&v32,
        (__int64)&v31);
    }
    v13 = (*(__int64 (__fastcall **)(_QWORD, void *, __int128 *))(**((_QWORD **)this + 116) + 48LL))(
            *((_QWORD *)this + 116),
            &PKEY_AudioSession_Mute,
            &v28);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4359LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v13);
    }
    v14 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 116) + 56LL))(*((_QWORD *)this + 116));
    if ( v14 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4362LL,
        (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
        (const char *)(unsigned int)v14);
    }
    ATL::CStringData::Release((ATL::CStringData *)&v6[-1].cLocks);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    4273LL,
    (__int64)"avcore\\audiocore\\server\\audiosrv\\dll\\audiosession.cpp",
    (const char *)(unsigned int)v3);
  ATL::CStringData::Release((ATL::CStringData *)&v31[-1].cLocks);
  return v4;
}
