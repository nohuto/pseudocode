/*
 * XREFs of ?RemovePipeFromMixSplitConnection@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?RemovePipeInternal@CAudioDeviceGraph@@AEAAJPEAVCPipeInstance@@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAudioDeviceGraph::RemovePipeFromMixSplitConnection(
        CAudioDeviceGraph *this,
        struct CPipeInstance *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rsi
  _QWORD **Head; // rax
  __int64 v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 248);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 248));
  Head = (_QWORD **)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead((_QWORD *)(*((_QWORD *)this + 18) + 64LL));
  v6 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead(*Head);
  v7 = CAudioDeviceGraph::RemovePipeInternal((CPipeInstance **)this - 2, a2, *(_QWORD *)(*(_QWORD *)v6 + 8LL));
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1284LL,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\audiodevicegraph.cpp",
      (const char *)(unsigned int)v7);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return v8;
  }
  else
  {
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return 0LL;
  }
}
