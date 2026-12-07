/*
 * XREFs of ?RuntimeClassInitialize@ApplicationSpecificEndpointInfo@@QEAAJPEAUIAudioProcess@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VApplicationSpecificEndpointInfo@@UIApplicationSpecificEndpointInfo@@AEAPEAVCProcess@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationSpecificEndpointInfo@@AEAPEAVCProcess@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?GetApplicationName@ApplicationSpecificEndpointInfo@@SAPEBGPEAUIAudioProcess@@@Z
 *     ?LoadApplicationDefaultEndpoints@ApplicationSpecificEndpointInfo@@AEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ApplicationSpecificEndpointInfo::RuntimeClassInitialize(
        ApplicationSpecificEndpointInfo *this,
        struct IAudioProcess *a2)
{
  _QWORD *v4; // rsi
  void *v5; // rdi
  _BYTE *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // edi
  __int64 v10; // rdx
  _QWORD *v12; // rdi
  void *v13; // rsi
  unsigned __int16 *ApplicationName; // rax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int32 v17; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v19; // [rsp+30h] [rbp+8h] BYREF
  char v20; // [rsp+31h] [rbp+9h]

  v4 = (_QWORD *)((char *)this + 88);
  v5 = (void *)*((_QWORD *)this + 11);
  if ( v5 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v19);
    CoTaskMemFree(v5);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v19);
  }
  *v4 = 0LL;
  v6 = (_BYTE *)(*(__int64 (__fastcall **)(struct IAudioProcess *))(*(_QWORD *)a2 + 56LL))(a2);
  v9 = _AllocString<CTCoAllocPolicy>(v8, v7, v6, v4);
  if ( v9 < 0 )
  {
    v10 = 25LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
      (const char *)(unsigned int)v9);
    return (unsigned int)v9;
  }
  v12 = (_QWORD *)((char *)this + 80);
  v13 = (void *)*((_QWORD *)this + 10);
  if ( v13 )
  {
    wil::last_error_context::last_error_context((wil::last_error_context *)&v19);
    CoTaskMemFree(v13);
    wil::last_error_context::~last_error_context((wil::last_error_context *)&v19);
  }
  *v12 = 0LL;
  ApplicationName = (unsigned __int16 *)ApplicationSpecificEndpointInfo::GetApplicationName(a2);
  v9 = _AllocString<CTCoAllocPolicy>(v16, v15, ApplicationName, v12);
  if ( v9 < 0 )
  {
    v10 = 29LL;
    goto LABEL_5;
  }
  v17 = RpcImpersonateClient(0LL);
  if ( v17 )
  {
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             32LL,
             (__int64)"avcore\\audiocore\\server\\audiosrv\\applicationspecificendpointinfo\\applicationspecificendpointinfo.cpp",
             (const char *)v17);
  }
  v20 = 1;
  ApplicationSpecificEndpointInfo::LoadApplicationDefaultEndpoints((unsigned __int16 **)this);
  RpcRevertToSelf();
  return 0LL;
}
