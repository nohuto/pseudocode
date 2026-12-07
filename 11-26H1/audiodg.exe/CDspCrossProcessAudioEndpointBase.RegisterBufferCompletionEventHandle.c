/*
 * XREFs of ?RegisterBufferCompletionEventHandle@CDspCrossProcessAudioEndpointBase@@UEAAJPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SendAndValidateDspAudioEngineResponse@UAudioDg_Command_DspCrossProcessAudioEndpointRegisterInterruptId@@@CDspObjectBase@@QEAAJPEAUAudioDg_Command_DspCrossProcessAudioEndpointRegisterInterruptId@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?GetNextInterruptId@CInterruptIdManager@@QEAAIXZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CDspCrossProcessAudioEndpointBase::RegisterBufferCompletionEventHandle(HANDLE *this, void *a2)
{
  int NextInterruptId; // ebx
  _DWORD *v5; // rax
  std::_Ref_count_base *v6; // rcx
  _DWORD *v7; // rax
  __int64 v8; // r8
  const char *v9; // r9
  int *v11; // rax
  int v12; // eax
  unsigned int v13; // ebx
  DWORD BytesReturned; // [rsp+40h] [rbp-48h] BYREF
  void *InBuffer; // [rsp+48h] [rbp-40h] BYREF
  __int64 v16; // [rsp+50h] [rbp-38h]
  __int128 v17; // [rsp+58h] [rbp-30h] BYREF
  __int64 v18; // [rsp+68h] [rbp-20h]
  int v19; // [rsp+70h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  NextInterruptId = CInterruptIdManager::GetNextInterruptId((CInterruptIdManager *)this);
  v5 = operator new(32LL);
  v5[2] = 1;
  v5[3] = 1;
  *(_QWORD *)v5 = &std::_Ref_count_obj2<CInterruptId>::`vftable';
  v5[4] = NextInterruptId;
  *((_QWORD *)v5 + 3) = &stru_1400E7300;
  this[3] = v5 + 4;
  v6 = (std::_Ref_count_base *)this[4];
  this[4] = v5;
  if ( v6 )
  {
    std::_Ref_count_base::_Decref(v6);
  }
  v7 = this[3];
  v16 = 0LL;
  BytesReturned = 0;
  InBuffer = a2;
  LODWORD(v16) = *v7;
  if ( !DeviceIoControl(this[7], 0x220014u, &InBuffer, 0x10u, 0LL, 0, &BytesReturned, 0LL) )
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0xE6,
             (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspcrossprocessaudioendpoint.cpp",
             v9);
  }
  v19 = 0;
  v18 = 0LL;
  v11 = (int *)this[3];
  v17 = 0LL;
  v19 = *v11;
  v12 = CDspObjectBase::SendAndValidateDspAudioEngineResponse<AudioDg_Command_DspCrossProcessAudioEndpointRegisterInterruptId>(
          this - 6,
          (__int64)&v17,
          v8,
          (__int64)v9);
  v13 = v12;
  if ( v12 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    235LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\dspoffload\\client\\dspcrossprocessaudioendpoint.cpp",
    (const char *)(unsigned int)v12);
  return v13;
}
