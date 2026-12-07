/*
 * XREFs of ??$ActivateDspAudioEngineObject@UAudioDg_Command_DspCrossProcessOutputAudioEndpointCreate@@@CDspObjectBase@@QEAAJPEBU_tlgProvider_t@@PEAUIDspAudioEngine@@IPEAUAudioDg_Command_DspCrossProcessOutputAudioEndpointCreate@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CDspCrossProcessOutputAudioEndpoint@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@I@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??4?$com_ptr_t@UIAudioDgDriver@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioDgDriver@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDspObjectBase::ActivateDspAudioEngineObject<AudioDg_Command_DspCrossProcessOutputAudioEndpointCreate>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        _DWORD *a5)
{
  unsigned int v7; // ebx
  __int64 v8; // rdx
  _QWORD *v10; // rsi
  __int64 v11; // r8
  __int64 v12; // r9
  _DWORD *v13; // rbx
  _DWORD *v14; // rcx
  _DWORD *v15; // rbp
  DWORD CurrentProcessId; // eax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  int v20; // eax
  __int64 v21; // rcx
  bool v22; // zf
  unsigned __int16 (__fastcall *v23)(__int64, _DWORD *, __int64); // rax
  UINT v24; // esi
  HANDLE CurrentProcess; // rax
  int v26; // esi
  int v27[10]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD v29; // [rsp+60h] [rbp+8h] BYREF

  if ( a1[5] )
  {
    v7 = -2147418113;
    v8 = 55LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\DspObjectBase.h",
      (const char *)v7);
    return v7;
  }
  a1[2] = a2;
  v10 = a1 + 4;
  wil::com_ptr_t<IAudioDgDriver,wil::err_returncode_policy>::operator=(a1 + 4, a3);
  v13 = a5;
  *a5 = 3;
  v13[4] = 32;
  v13[7] = a4;
  v14 = (_DWORD *)a1[2];
  if ( *v14 > 5u )
  {
    v29 = v13[6];
    v27[0] = 3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v14,
      byte_1400D0FBA,
      v11,
      v12,
      (__int64)v27,
      (__int64)&v29);
  }
  if ( (*(int (__fastcall **)(_QWORD, _DWORD *, __int64))(*(_QWORD *)*v10 + 24LL))(*v10, v13, 32LL) < 0 )
  {
    v15 = (_DWORD *)a1[2];
    if ( *v15 > 2u )
    {
      CurrentProcessId = GetCurrentProcessId();
      v17 = *v10;
      v29 = CurrentProcessId;
      v27[0] = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64))(*(_QWORD *)v17 + 24LL))(v17, v13, 32LL);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v15,
        byte_1400D0FFF,
        v18,
        v19,
        (__int64)v27,
        (__int64)&v29);
    }
    v20 = (*(__int64 (__fastcall **)(_QWORD, _DWORD *, __int64))(*(_QWORD *)*v10 + 24LL))(*v10, v13, 32LL);
    v21 = *v10;
    v22 = (v20 & 0x1FFF0000) == 458752;
    v23 = *(unsigned __int16 (__fastcall **)(__int64, _DWORD *, __int64))(*(_QWORD *)*v10 + 24LL);
    if ( v22 )
    {
      v24 = v23(v21, v13, 32LL);
    }
    else
    {
      v24 = ((__int64 (__fastcall *)(__int64, _DWORD *, __int64))v23)(v21, v13, 32LL);
    }
    CurrentProcess = GetCurrentProcess();
    TerminateProcess(CurrentProcess, v24);
  }
  if ( *v13 != 3 )
  {
    v7 = -2147024809;
    v8 = 70LL;
    goto LABEL_3;
  }
  v26 = v13[1];
  if ( v26 >= 0 )
  {
    a1[5] = *((_QWORD *)v13 + 1);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      71LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\DspObjectBase.h",
      (const char *)(unsigned int)v26);
    return (unsigned int)v26;
  }
}
