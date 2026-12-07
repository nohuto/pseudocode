/*
 * XREFs of ?AddPipeToMixSplitConnection@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?GetHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?ResolvePendingConnections@CPipeInstance@@QEAAJ_K0W4PIPE_CONNECTION_RESOLUTION_OPTIONS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAudioDeviceGraph::AddPipeToMixSplitConnection(CAudioDeviceGraph *this, struct CPipeInstance *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  _QWORD *v5; // rcx
  _QWORD **Head; // rax
  __int64 v7; // rax
  __int64 v8; // r14
  int v9; // edi
  int v10; // eax
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v14; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 248);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  v5 = (_QWORD *)(*((_QWORD *)this + 18) + 64LL);
  v14 = v2;
  Head = (_QWORD **)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead(v5);
  v7 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead(*Head);
  v8 = *(_QWORD *)v7;
  v9 = CPipeInstance::ResolvePendingConnections((__int64)a2, -1LL, *(_QWORD *)(*(_QWORD *)v7 + 8LL));
  if ( v9 < 0 )
  {
    v12 = 1226LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v9);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return (unsigned int)v9;
  }
  v9 = CPipeInstance::ResolvePendingConnections((__int64)a2, -2LL, *(_QWORD *)(v8 + 8));
  if ( v9 < 0 )
  {
    v12 = 1229LL;
    goto LABEL_8;
  }
  v10 = (*(__int64 (__fastcall **)(CAudioDeviceGraph *, struct CPipeInstance *))(*(_QWORD *)this + 40LL))(this, a2);
  v9 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1231LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v10);
    CSAutoLock<1>::~CSAutoLock<1>(&v14);
    return (unsigned int)v9;
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
