/*
 * XREFs of ?AddPipeToMixSplitConnection@CSubmixImpl@@UEAAJPEAVCPipeInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?ConnectToRightPipe@CPipeInstance@@QEAAJPEBV1@@Z
 *     ?GetHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?GetSecondaryLoopbackConnection@CPipeInstance@@QEBAPEBVCConnectionInstance@@XZ
 *     ?ResolvePendingConnections@CPipeInstance@@QEAAJ_K0W4PIPE_CONNECTION_RESOLUTION_OPTIONS@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSubmixImpl::AddPipeToMixSplitConnection(CSubmixImpl *this, struct CPipeInstance *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  __int64 v5; // rcx
  _QWORD **Head; // rax
  __int64 v7; // rax
  int v8; // esi
  const struct CConnectionInstance *SecondaryLoopbackConnection; // rax
  int v10; // eax
  const struct CPipeInstance *v12; // rdx
  __int64 v13; // rdx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v16; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v5 = *((_QWORD *)this + 3);
  v16 = v2;
  if ( v5 )
  {
    Head = (_QWORD **)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead((_QWORD *)(v5 + 64));
    v7 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead(*Head);
    v8 = CPipeInstance::ResolvePendingConnections((__int64)a2, -1LL, *(_QWORD *)(*(_QWORD *)v7 + 8LL));
    if ( v8 < 0 )
    {
      v14 = 836LL;
    }
    else
    {
      SecondaryLoopbackConnection = CPipeInstance::GetSecondaryLoopbackConnection(*((CPipeInstance **)this + 3));
      if ( !SecondaryLoopbackConnection )
      {
        goto LABEL_5;
      }
      v8 = CPipeInstance::ResolvePendingConnections((__int64)a2, -2LL, *((_QWORD *)SecondaryLoopbackConnection + 1));
      if ( v8 >= 0 )
      {
        goto LABEL_5;
      }
      v14 = 842LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
      (const char *)(unsigned int)v8);
    if ( v2 )
    {
      LeaveCriticalSection(v2);
    }
    return (unsigned int)v8;
  }
  v12 = (const struct CPipeInstance *)*((_QWORD *)this + 34);
  if ( v12 )
  {
    v10 = CPipeInstance::ConnectToRightPipe(a2, v12);
    v8 = v10;
    if ( v10 < 0 )
    {
      v13 = 847LL;
LABEL_18:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v13,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
        (const char *)(unsigned int)v10);
      CSAutoLock<1>::~CSAutoLock<1>(&v16);
      return (unsigned int)v8;
    }
  }
LABEL_5:
  v10 = (*(__int64 (__fastcall **)(CSubmixImpl *, struct CPipeInstance *))(*(_QWORD *)this + 40LL))(this, a2);
  v8 = v10;
  if ( v10 < 0 )
  {
    v13 = 850LL;
    goto LABEL_18;
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return 0LL;
}
