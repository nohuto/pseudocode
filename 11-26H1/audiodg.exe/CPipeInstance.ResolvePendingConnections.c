/*
 * XREFs of ?ResolvePendingConnections@CPipeInstance@@QEAAJ_K0W4PIPE_CONNECTION_RESOLUTION_OPTIONS@@@Z
 * Callers:
 *     ?AddPipeToLoopbackConnection@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 *     ?AddPipeToLoopbackConnection@CSubmixImpl@@UEAAJPEAVCPipeInstance@@@Z
 *     ?AddPipeToMixSplitConnection@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 *     ?AddPipeToMixSplitConnection@CSubmixImpl@@UEAAJPEAVCPipeInstance@@@Z
 *     ?ConnectToRightPipe@CPipeInstance@@QEAAJPEBV1@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetHandle@CConnectionInstance@@QEAAJ_K@Z
 */

__int64 __fastcall CPipeInstance::ResolvePendingConnections(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v5; // rbx
  int v6; // eax
  CConnectionInstance *v7; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = *(_QWORD *)(a1 + 256);
  while ( v5 )
  {
    v7 = *(CConnectionInstance **)(v5 + 16);
    v5 = *(_QWORD *)(v5 + 8);
    if ( *((_QWORD *)v7 + 1) == a2 )
    {
      v6 = CConnectionInstance::SetHandle(v7, a3);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          4615LL,
          (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\pipeinstance.cpp",
          (const char *)(unsigned int)v6);
      }
    }
  }
  return 0LL;
}
