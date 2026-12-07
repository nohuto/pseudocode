/*
 * XREFs of ?UnresolvePendingConnections@CPipeInstance@@QEAAJ_K@Z
 * Callers:
 *     ?DeleteExistingFormatConverter@CSubmixImpl@@IEAAJXZ
 *     ?DisconnectFromRightPipe@CStreamInstance@@UEAAJ_K@Z
 *     ?DisconnectFromRightPipe@CSubmixImpl@@UEAAJ_K@Z
 *     ?RemovePipeFromLoopbackConnection@CSubmixImpl@@UEAAJPEAVCPipeInstance@@@Z
 *     ?RemovePipeFromMixSplitConnection@CSubmixImpl@@UEAAJPEAVCPipeInstance@@@Z
 *     ?RemovePipeInternal@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@_K@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPipeInstance::UnresolvePendingConnections(CPipeInstance *this, __int64 a2)
{
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (_QWORD *)*((_QWORD *)this + 31);
  while ( v3 )
  {
    v4 = v3[2];
    v3 = (_QWORD *)*v3;
    if ( *(_QWORD *)(v4 + 8) == a2 )
    {
      v5 = *(_QWORD *)(v4 + 64);
      if ( *(_QWORD *)(v4 + 8) > 0xFFFFFFFFFFFFFFFDuLL || v5 > 0xFFFFFFFFFFFFFFFDuLL )
      {
        *(_QWORD *)(v4 + 8) = v5;
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4661LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
          (const char *)0x80070006LL);
      }
    }
  }
  return 0LL;
}
