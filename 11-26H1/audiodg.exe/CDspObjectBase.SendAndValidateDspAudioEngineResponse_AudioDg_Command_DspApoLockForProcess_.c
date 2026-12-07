/*
 * XREFs of ??$SendAndValidateDspAudioEngineResponse@UAudioDg_Command_DspApoLockForProcess@@@CDspObjectBase@@QEAAJPEAUAudioDg_Command_DspApoLockForProcess@@@Z
 * Callers:
 *     ?LockForProcess@CDspApo@@UEAAJIPEAPEAUAPO_CONNECTION_DESCRIPTOR@@I0@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDspObjectBase::SendAndValidateDspAudioEngineResponse<AudioDg_Command_DspApoLockForProcess>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v6; // rcx
  _DWORD *v7; // rsi
  DWORD CurrentProcessId; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  __int64 v13; // rcx
  bool v14; // zf
  unsigned __int16 (__fastcall *v15)(__int64, __int64, __int64); // rax
  UINT v16; // edi
  HANDLE CurrentProcess; // rax
  unsigned int v18; // r8d
  unsigned int v19; // edx
  unsigned int v20; // r8d
  unsigned int v21; // edx
  int v22; // ebx
  __int64 v23; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v26; // [rsp+50h] [rbp+8h] BYREF
  int v27; // [rsp+58h] [rbp+10h] BYREF

  *(_DWORD *)a2 = 6;
  *(_QWORD *)(a2 + 8) = a1[5];
  *(_DWORD *)(a2 + 16) = 560;
  v6 = (_DWORD *)a1[2];
  if ( *v6 > 5u )
  {
    v26 = 6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v6,
      byte_1400D0B63,
      a3,
      a4,
      (__int64)&v26);
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)a1[4] + 24LL))(a1[4], a2, 560LL) < 0 )
  {
    v7 = (_DWORD *)a1[2];
    if ( *v7 > 2u )
    {
      CurrentProcessId = GetCurrentProcessId();
      v9 = a1[4];
      v26 = CurrentProcessId;
      v27 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, a2, 560LL);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v7,
        byte_1400D0A40,
        v10,
        v11,
        (__int64)&v27,
        (__int64)&v26);
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)a1[4] + 24LL))(a1[4], a2, 560LL);
    v13 = a1[4];
    v14 = (v12 & 0x1FFF0000) == 458752;
    v15 = *(unsigned __int16 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 24LL);
    if ( v14 )
    {
      v16 = v15(v13, a2, 560LL);
    }
    else
    {
      v16 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v15)(v13, a2, 560LL);
    }
    CurrentProcess = GetCurrentProcess();
    TerminateProcess(CurrentProcess, v16);
  }
  if ( *(_DWORD *)a2 != 6 )
  {
    goto LABEL_22;
  }
  v18 = *(_DWORD *)(a2 + 24);
  if ( v18 > 3 )
  {
    goto LABEL_22;
  }
  v19 = 0;
  if ( v18 )
  {
    while ( *(_WORD *)(a2 + 88LL * v19 + 60) <= 0x36u )
    {
      if ( ++v19 >= v18 )
      {
        goto LABEL_15;
      }
    }
    goto LABEL_22;
  }
LABEL_15:
  v20 = *(_DWORD *)(a2 + 28);
  if ( v20 > 3 )
  {
LABEL_22:
    v22 = -2147024809;
    v23 = 93LL;
    goto LABEL_23;
  }
  v21 = 0;
  if ( v20 )
  {
    while ( *(_WORD *)(a2 + 88LL * v21 + 324) <= 0x36u )
    {
      if ( ++v21 >= v20 )
      {
        goto LABEL_19;
      }
    }
    goto LABEL_22;
  }
LABEL_19:
  v22 = *(_DWORD *)(a2 + 4);
  if ( v22 >= 0 )
  {
    return 0LL;
  }
  v23 = 94LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v23,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\DspObjectBase.h",
    (const char *)(unsigned int)v22);
  return (unsigned int)v22;
}
