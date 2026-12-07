/*
 * XREFs of ??$SendAndValidateDspAudioEngineResponse@UAudioDg_Command_DspSpatialAudioProcessBlockRTGetAllocatedObjectCount@@@CDspObjectBase@@QEAAJPEAUAudioDg_Command_DspSpatialAudioProcessBlockRTGetAllocatedObjectCount@@@Z
 * Callers:
 *     ?GetAllocatedObjectCount@CDspSpatialCrossProcessInputAudioEndpoint@@UEAAJPEAI0@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDspObjectBase::SendAndValidateDspAudioEngineResponse<AudioDg_Command_DspSpatialAudioProcessBlockRTGetAllocatedObjectCount>(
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
  int v18; // ebx
  __int64 v19; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v22; // [rsp+50h] [rbp+8h] BYREF
  int v23; // [rsp+58h] [rbp+10h] BYREF

  *(_DWORD *)a2 = 23;
  *(_QWORD *)(a2 + 8) = a1[5];
  *(_DWORD *)(a2 + 16) = 32;
  v6 = (_DWORD *)a1[2];
  if ( *v6 > 5u )
  {
    v22 = 23;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)v6,
      byte_1400D10DF,
      a3,
      a4,
      (__int64)&v22);
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)a1[4] + 24LL))(a1[4], a2, 32LL) < 0 )
  {
    v7 = (_DWORD *)a1[2];
    if ( *v7 > 2u )
    {
      CurrentProcessId = GetCurrentProcessId();
      v9 = a1[4];
      v22 = CurrentProcessId;
      v23 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v9 + 24LL))(v9, a2, 32LL);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v7,
        byte_1400D1118,
        v10,
        v11,
        (__int64)&v23,
        (__int64)&v22);
    }
    v12 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)a1[4] + 24LL))(a1[4], a2, 32LL);
    v13 = a1[4];
    v14 = (v12 & 0x1FFF0000) == 458752;
    v15 = *(unsigned __int16 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v13 + 24LL);
    if ( v14 )
    {
      v16 = v15(v13, a2, 32LL);
    }
    else
    {
      v16 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v15)(v13, a2, 32LL);
    }
    CurrentProcess = GetCurrentProcess();
    TerminateProcess(CurrentProcess, v16);
  }
  if ( *(_DWORD *)a2 != 23 )
  {
    v18 = -2147024809;
    v19 = 93LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v19,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\DspObjectBase.h",
      (const char *)(unsigned int)v18);
    return (unsigned int)v18;
  }
  v18 = *(_DWORD *)(a2 + 4);
  if ( v18 < 0 )
  {
    v19 = 94LL;
    goto LABEL_12;
  }
  return 0LL;
}
