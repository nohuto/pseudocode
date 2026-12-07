/*
 * XREFs of ??$ActivateDspAudioEngineObject@UAudioDg_Command_DspAudioEngineAudioOutputEndpointInitialize@@@CDspObjectBase@@QEAAJPEBU_tlgProvider_t@@PEAUIDspAudioEngine@@IPEAUAudioDg_Command_DspAudioEngineAudioOutputEndpointInitialize@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CDspAudioEngineAudioOutputEndpoint@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IPEAUAUDIO_ENDPOINT_PROPERTIES@@PEAUtWAVEFORMATEX@@_J@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??4?$com_ptr_t@UIAudioDgDriver@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioDgDriver@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDspObjectBase::ActivateDspAudioEngineObject<AudioDg_Command_DspAudioEngineAudioOutputEndpointInitialize>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _DWORD *a5)
{
  unsigned int v7; // ebx
  __int64 v8; // rdx
  _QWORD *v9; // rsi
  __int64 v10; // r8
  __int64 v11; // r9
  _DWORD *v12; // rbx
  _DWORD *v13; // rcx
  _DWORD *v14; // rbp
  DWORD CurrentProcessId; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  int v19; // eax
  __int64 v20; // rcx
  bool v21; // zf
  unsigned __int16 (__fastcall *v22)(__int64, _DWORD *, __int64); // rax
  UINT v23; // esi
  HANDLE CurrentProcess; // rax
  int v25; // esi
  int v27[10]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD v29; // [rsp+60h] [rbp+8h] BYREF

  if ( a1[5] )
  {
    v7 = -2147418113;
    v8 = 55LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\DspObjectBase.h",
      (const char *)v7);
    return v7;
  }
  a1[2] = a2;
  v9 = a1 + 4;
  wil::com_ptr_t<IAudioDgDriver,wil::err_returncode_policy>::operator=(a1 + 4, a3);
  v12 = a5;
  *a5 = 3;
  v12[4] = 248;
  v12[7] = a4;
  v13 = (_DWORD *)a1[2];
  if ( *v13 > 5u )
  {
    v29 = v12[6];
    v27[0] = 3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v13,
      byte_1400D0D7E,
      v10,
      v11,
      (__int64)v27,
      (__int64)&v29);
  }
  if ( (*(int (__fastcall **)(_QWORD, _DWORD *, __int64))(*(_QWORD *)*v9 + 24LL))(*v9, v12, 248LL) < 0 )
  {
    v14 = (_DWORD *)a1[2];
    if ( *v14 > 2u )
    {
      CurrentProcessId = GetCurrentProcessId();
      v16 = *v9;
      v29 = CurrentProcessId;
      v27[0] = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64))(*(_QWORD *)v16 + 24LL))(v16, v12, 248LL);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v14,
        byte_1400D0DC3,
        v17,
        v18,
        (__int64)v27,
        (__int64)&v29);
    }
    v19 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64))(*(_QWORD *)*v9 + 24LL))(*v9, v12, 248LL);
    v20 = *v9;
    v21 = (v19 & 0x1FFF0000) == 458752;
    v22 = *(unsigned __int16 (__fastcall **)(__int64, _DWORD *, __int64))(*(_QWORD *)*v9 + 24LL);
    if ( v21 )
    {
      v23 = v22(v20, v12, 248LL);
    }
    else
    {
      v23 = ((__int64 (__fastcall *)(__int64, _DWORD *, __int64))v22)(v20, v12, 248LL);
    }
    CurrentProcess = GetCurrentProcess();
    TerminateProcess(CurrentProcess, v23);
  }
  if ( *v12 != 3 || v12[6] != 4 || *((_WORD *)v12 + 24) > 0x6Eu )
  {
    v7 = -2147024809;
    v8 = 70LL;
    goto LABEL_19;
  }
  v25 = v12[1];
  if ( v25 >= 0 )
  {
    a1[5] = *((_QWORD *)v12 + 1);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      71LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\DspObjectBase.h",
      (const char *)(unsigned int)v25);
    return (unsigned int)v25;
  }
}
