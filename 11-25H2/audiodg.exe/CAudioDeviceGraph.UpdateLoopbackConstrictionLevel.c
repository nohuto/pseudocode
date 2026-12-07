/*
 * XREFs of ?UpdateLoopbackConstrictionLevel@CAudioDeviceGraph@@QEAAJW4EAudioConstriction@@@Z
 * Callers:
 *     ?RequestPolicyChange@CProtectedOutputController@@UEAAJPEAVCVirtualProtectedOutput@@W4EAudioConstriction@@@Z
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetNext@?$CAtlList@PEAVCProcessNode@@V?$CElementTraits@PEAVCProcessNode@@@ATL@@@ATL@@QEAAAEAPEAVCProcessNode@@AEAPEAU__POSITION@@@Z
 *     ?SetLoopbackConstriction@CPipeInstance@@QEAAJW4EAudioConstriction@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAudioDeviceGraph::UpdateLoopbackConstrictionLevel(CAudioDeviceGraph *this, unsigned int a2)
{
  int v4; // esi
  int v5; // ebp
  _RTL_CRITICAL_SECTION *v6; // rbx
  __int64 v7; // rcx
  CPipeInstance **Next; // rax
  CPipeInstance **v9; // rax
  _QWORD *v11; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+68h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = (_RTL_CRITICAL_SECTION *)((char *)this + 264);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  v13 = v6;
  if ( *((_DWORD *)this + 64) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
    v12 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
    v11 = (_QWORD *)*((_QWORD *)this + 21);
    if ( !v11 )
    {
      goto LABEL_13;
    }
    do
    {
      Next = (CPipeInstance **)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetNext(v7, &v11);
      v4 = CPipeInstance::SetLoopbackConstriction(*Next, a2);
      if ( v4 >= 0 )
      {
        v5 = 1;
      }
    }
    while ( v11 );
    if ( v4 >= 0 )
    {
LABEL_13:
      CSAutoLock<1>::~CSAutoLock<1>(&v12);
      *((_DWORD *)this + 28) = a2;
      goto LABEL_14;
    }
    if ( v5 )
    {
      v11 = (_QWORD *)*((_QWORD *)this + 21);
      while ( v11 )
      {
        v9 = (CPipeInstance **)ATL::CAtlList<CProcessNode *,ATL::CElementTraits<CProcessNode *>>::GetNext(v7, &v11);
        CPipeInstance::SetLoopbackConstriction(*v9, *((unsigned int *)this + 28));
      }
    }
    CSAutoLock<1>::~CSAutoLock<1>(&v12);
  }
  else
  {
    v4 = -2005139437;
  }
  AudDGTraceLoggingErrorHelper("CAudioDeviceGraph::UpdateLoopbackConstrictionLevel", 1199, v4);
LABEL_14:
  CSAutoLock<1>::~CSAutoLock<1>(&v13);
  return (unsigned int)v4;
}
