/*
 * XREFs of ?UpdateLoopbackConstrictionLevel@CAudioDeviceGraph@@QEAAJW4EAudioConstriction@@@Z
 * Callers:
 *     ?RequestPolicyChange@CProtectedOutputController@@UEAAJPEAVCVirtualProtectedOutput@@W4EAudioConstriction@@@Z
 * Callees:
 *     ??1?$CSAutoLock@$00@@QEAA@XZ
 *     ?AudDGTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?GetNext@?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATL@@QEAAAEAPEAVCConnectionNode@@AEAPEAU__POSITION@@@Z
 *     ?SetLoopbackConstriction@CPipeInstance@@QEAAJW4EAudioConstriction@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CAudioDeviceGraph::UpdateLoopbackConstrictionLevel(CAudioDeviceGraph *this, unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  int v5; // esi
  int v6; // ebp
  __int64 v7; // rcx
  CPipeInstance **Next; // rax
  CPipeInstance **v9; // rax
  _QWORD *v11; // [rsp+50h] [rbp+8h] BYREF
  _RTL_CRITICAL_SECTION *v12; // [rsp+60h] [rbp+18h] BYREF
  _RTL_CRITICAL_SECTION *v13; // [rsp+68h] [rbp+20h] BYREF

  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 264);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 264));
  v13 = v4;
  if ( *((_DWORD *)this + 64) )
  {
    v5 = 0;
    v6 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 216));
    v12 = (_RTL_CRITICAL_SECTION *)((char *)this + 216);
    v11 = (_QWORD *)*((_QWORD *)this + 21);
    if ( !v11 )
    {
      goto LABEL_13;
    }
    do
    {
      Next = (CPipeInstance **)ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(v7, &v11);
      v5 = CPipeInstance::SetLoopbackConstriction(*Next, a2);
      if ( v5 >= 0 )
      {
        v6 = 1;
      }
    }
    while ( v11 );
    if ( v5 >= 0 )
    {
LABEL_13:
      CSAutoLock<1>::~CSAutoLock<1>(&v12);
      *((_DWORD *)this + 28) = a2;
      goto LABEL_14;
    }
    if ( v6 )
    {
      v11 = (_QWORD *)*((_QWORD *)this + 21);
      while ( v11 )
      {
        v9 = (CPipeInstance **)ATL::CAtlList<CConnectionNode *,CConnectionNodeTraits>::GetNext(v7, &v11);
        CPipeInstance::SetLoopbackConstriction(*v9, *((unsigned int *)this + 28));
      }
    }
    CSAutoLock<1>::~CSAutoLock<1>(&v12);
  }
  else
  {
    v5 = -2005139437;
  }
  AudDGTraceLoggingErrorHelper("CAudioDeviceGraph::UpdateLoopbackConstrictionLevel", 1208, v5);
LABEL_14:
  CSAutoLock<1>::~CSAutoLock<1>(&v13);
  return (unsigned int)v5;
}
