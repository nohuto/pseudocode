/*
 * XREFs of ?RemovePipeFromLoopbackConnection@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?GetLoopbackConnection@CPipeInstance@@QEBAPEBVCConnectionInstance@@_N@Z
 *     ?RemovePipeInternal@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioDeviceGraph::RemovePipeFromLoopbackConnection(
        CAudioDeviceGraph *this,
        struct CPipeInstance *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  CPipeInstance *v5; // rcx
  const struct CConnectionInstance *LoopbackConnection; // rax
  int v7; // eax
  unsigned int v8; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 248);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  v5 = (CPipeInstance *)*((_QWORD *)this + 18);
  v11 = v2;
  LoopbackConnection = CPipeInstance::GetLoopbackConnection(v5, 0);
  v7 = CAudioDeviceGraph::RemovePipeInternal((CPipeInstance **)this - 2, a2, *((_QWORD *)LoopbackConnection + 1));
  v8 = v7;
  if ( v7 >= 0 )
  {
    CSAutoLock<1>::~CSAutoLock<1>(&v11);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1297LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v7);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return v8;
  }
}
