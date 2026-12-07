/*
 * XREFs of ?Allocate@CDspCrossProcessAudioEndpointBase@@UEAAJIPEAPEAUICrossProcessMemory@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCCrossProcessFileObjectBasedCPServerMemory@@UICrossProcessMemory@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAI@Details@WRL@Microsoft@@YAJPEAPEAUICrossProcessMemory@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEAI@Z
 *     ??$SendAndValidateDspAudioEngineResponse@UAudioDg_Command_DspCrossProcessAudioEndpointAssignBuffer@@@CDspObjectBase@@QEAAJPEAUAudioDg_Command_DspCrossProcessAudioEndpointAssignBuffer@@@Z
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TranslateAudioPumpDspCpuSharedBufferDescriptor@@YAJPEAUDSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB@@IPEAPEAUIAudioPumpDspBuffer@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDspCrossProcessAudioEndpointBase::Allocate(
        CDspCrossProcessAudioEndpointBase *this,
        unsigned int a2,
        struct ICrossProcessMemory **a3)
{
  __int64 v6; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, _QWORD, HANDLE *, _OWORD *); // rbx
  int v8; // eax
  unsigned int LastError; // ebx
  __int64 v10; // rdx
  HANDLE CurrentProcess; // rbx
  HANDLE v12; // rdi
  HANDLE v13; // rax
  const char *v14; // r9
  __int64 v15; // rcx
  int v16; // eax
  int v17; // edi
  __int64 v18; // r8
  __int64 v19; // r9
  unsigned __int64 v20; // r9
  int v21; // eax
  HANDLE hSourceHandle; // [rsp+40h] [rbp-39h] BYREF
  unsigned int v24; // [rsp+48h] [rbp-31h] BYREF
  __int128 v25; // [rsp+50h] [rbp-29h] BYREF
  __int64 v26; // [rsp+60h] [rbp-19h]
  __int64 v27; // [rsp+68h] [rbp-11h]
  _OWORD v28[2]; // [rsp+70h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  hSourceHandle = 0LL;
  memset(v28, 0, 28);
  v6 = *((_QWORD *)this - 4);
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, HANDLE *, _OWORD *))(*(_QWORD *)v6 + 32LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &hSourceHandle,
    0LL);
  v8 = v7(v6, a2, *((unsigned int *)this + 8), &hSourceHandle, v28);
  LastError = v8;
  if ( v8 < 0 )
  {
    v10 = 198LL;
    goto LABEL_11;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (void **)this + 6,
    0LL);
  CurrentProcess = GetCurrentProcess();
  v12 = hSourceHandle;
  v13 = GetCurrentProcess();
  if ( DuplicateHandle(v13, v12, CurrentProcess, (LPHANDLE)this + 6, 0, 0, 2u) )
  {
    v15 = *((_QWORD *)this + 5);
    *((_QWORD *)this + 5) = 0LL;
    if ( v15 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    v16 = TranslateAudioPumpDspCpuSharedBufferDescriptor(
            (struct DSP_CPU_SHARED_BUFFER_DESCRIPTOR_BLOB *)v28,
            a2,
            (struct IAudioPumpDspBuffer **)this + 5);
    v17 = v16;
    if ( v16 >= 0 )
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v27 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 32LL))(*((_QWORD *)this + 5));
      v8 = CDspObjectBase::SendAndValidateDspAudioEngineResponse<AudioDg_Command_DspCrossProcessAudioEndpointAssignBuffer>(
             (_QWORD *)this - 7,
             (__int64)&v25,
             v18,
             v19);
      LastError = v8;
      if ( v8 >= 0 )
      {
        v24 = a2;
        v21 = Microsoft::WRL::Details::MakeAndInitialize<CCrossProcessFileObjectBasedCPServerMemory,ICrossProcessMemory,wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>> &,unsigned int &>(
                (__int64 *)a3,
                &hSourceHandle,
                (int *)&v24);
        LastError = v21;
        if ( v21 >= 0 )
        {
          LastError = 0;
          goto LABEL_16;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          65LL,
          (__int64)"avcore\\audiocore\\engine\\core\\crossprocessengineobjects\\crossprocessfileobjectbasedcpservermemory.cpp",
          (const char *)(unsigned int)v21);
        v20 = LastError;
        v10 = 208LL;
        goto LABEL_12;
      }
      v10 = 206LL;
LABEL_11:
      v20 = (unsigned int)v8;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v10,
        (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspcrossprocessaudioendpoint.cpp",
        (const char *)v20);
      goto LABEL_16;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      202LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspcrossprocessaudioendpoint.cpp",
      (const char *)(unsigned int)v16);
    LastError = v17;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xC8,
                  (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspcrossprocessaudioendpoint.cpp",
                  v14);
  }
LABEL_16:
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&hSourceHandle);
  return LastError;
}
