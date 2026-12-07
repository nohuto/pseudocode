/*
 * XREFs of ?RemovePipeFromMixSplitConnection@CSubmixImpl@@UEAAJPEAVCPipeInstance@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?GetHead@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@XZ
 *     ?GetMixSplitConnection_Internal@CPipeInstance@@AEBAPEBVCConnectionInstance@@W4MSC_PREFERENCE@1@@Z
 *     ?RemovePipeFromRightSubmixMixSplitConnection@CSubmixImpl@@IEAAJPEAVCPipeInstance@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnresolvePendingConnections@CPipeInstance@@QEAAJ_K@Z
 */

__int64 __fastcall CSubmixImpl::RemovePipeFromMixSplitConnection(CSubmixImpl *this, struct CPipeInstance *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int v5; // eax
  unsigned int v6; // esi
  __int64 v7; // rcx
  _QWORD **Head; // rax
  __int64 v9; // rax
  int v10; // eax
  unsigned int v11; // edi
  __int64 v13; // rcx
  __int64 MixSplitConnection_Internal; // rax
  int v15; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_CRITICAL_SECTION *v17; // [rsp+50h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v17 = v2;
  v5 = CSubmixImpl::RemovePipeFromRightSubmixMixSplitConnection(this, a2);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = *((_QWORD *)this + 3);
    if ( v7 )
    {
      Head = (_QWORD **)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead((_QWORD *)(v7 + 64));
      v9 = ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetHead(*Head);
      v10 = CPipeInstance::UnresolvePendingConnections(a2, *(_QWORD *)(*(_QWORD *)v9 + 8LL));
      v11 = v10;
      if ( v10 >= 0 )
      {
        goto LABEL_4;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        905LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
        (const char *)(unsigned int)v10);
      if ( v2 )
      {
        LeaveCriticalSection(v2);
      }
    }
    else
    {
      v13 = *((_QWORD *)this + 34);
      if ( !v13
        || (MixSplitConnection_Internal = CPipeInstance::GetMixSplitConnection_Internal(v13, 0),
            v15 = CPipeInstance::UnresolvePendingConnections(a2, *(_QWORD *)(MixSplitConnection_Internal + 8)),
            v11 = v15,
            v15 >= 0) )
      {
LABEL_4:
        if ( v2 )
        {
          LeaveCriticalSection(v2);
        }
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        911LL,
        (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
        (const char *)(unsigned int)v15);
      CSAutoLock<1>::~CSAutoLock<1>(&v17);
    }
    return v11;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    897LL,
    (__int64)"avcore\\audiocore\\server\\audiodg\\exe\\submix.cpp",
    (const char *)(unsigned int)v5);
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
  return v6;
}
