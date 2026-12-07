/*
 * XREFs of ??$ActivateAudioDgDriverObject@UAudioDg_Command_DspAudioOutputEndpointInitialize_Driver@@@CDspObjectBase@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUAudioDg_Command_DspAudioOutputEndpointInitialize_Driver@@@Z
 * Callers:
 *     ?RuntimeClassInitialize@CDspAudioEndpoint@@QEAAJPEBU_tlgProvider_t@@PEAUIAudioDgDriver@@PEAUIDspAudioEngine@@IPEBGPEAUtWAVEFORMATEX@@_J@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ??4?$com_ptr_t@UIAudioDgDriver@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIAudioDgDriver@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDspObjectBase::ActivateAudioDgDriverObject<AudioDg_Command_DspAudioOutputEndpointInitialize_Driver>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned int v6; // ebx
  __int64 v7; // rdx
  _QWORD *v8; // rsi
  __int64 v9; // r8
  __int64 v10; // r9
  _DWORD *v11; // rcx
  _DWORD *v12; // rbp
  DWORD CurrentProcessId; // eax
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rcx
  bool v19; // zf
  unsigned __int16 (__fastcall *v20)(__int64, __int64, __int64); // rax
  UINT v21; // esi
  HANDLE CurrentProcess; // rax
  int v23; // esi
  int v25[10]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD v27; // [rsp+60h] [rbp+8h] BYREF

  if ( a1[5] )
  {
    v6 = -2147418113;
    v7 = 105LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\DspObjectBase.h",
      (const char *)v6);
    return v6;
  }
  a1[2] = a2;
  v8 = a1 + 3;
  wil::com_ptr_t<IAudioDgDriver,wil::err_returncode_policy>::operator=(a1 + 3, a3);
  *(_DWORD *)a4 = 3;
  *(_DWORD *)(a4 + 16) = 200;
  v11 = (_DWORD *)a1[2];
  if ( *v11 > 5u )
  {
    v27 = *(_DWORD *)(a4 + 24);
    v25[0] = 3;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v11,
      byte_1400D0C87,
      v9,
      v10,
      (__int64)v25,
      (__int64)&v27);
  }
  if ( (*(int (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v8 + 24LL))(*v8, a4, 200LL) < 0 )
  {
    v12 = (_DWORD *)a1[2];
    if ( *v12 > 2u )
    {
      CurrentProcessId = GetCurrentProcessId();
      v14 = *v8;
      v27 = CurrentProcessId;
      v25[0] = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v14 + 24LL))(v14, a4, 200LL);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v12,
        byte_1400D0CCB,
        v15,
        v16,
        (__int64)v25,
        (__int64)&v27);
    }
    v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)*v8 + 24LL))(*v8, a4, 200LL);
    v18 = *v8;
    v19 = (v17 & 0x1FFF0000) == 458752;
    v20 = *(unsigned __int16 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)*v8 + 24LL);
    if ( v19 )
    {
      v21 = v20(v18, a4, 200LL);
    }
    else
    {
      v21 = ((__int64 (__fastcall *)(__int64, __int64, __int64))v20)(v18, a4, 200LL);
    }
    CurrentProcess = GetCurrentProcess();
    TerminateProcess(CurrentProcess, v21);
  }
  if ( *(_DWORD *)a4 != 3 || *(_DWORD *)(a4 + 24) != 4 || *(_WORD *)(a4 + 48) > 0x36u )
  {
    v6 = -2147024809;
    v7 = 119LL;
    goto LABEL_19;
  }
  v23 = *(_DWORD *)(a4 + 4);
  if ( v23 >= 0 )
  {
    a1[5] = *(_QWORD *)(a4 + 8);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      120LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\DspObjectBase.h",
      (const char *)(unsigned int)v23);
    return (unsigned int)v23;
  }
}
