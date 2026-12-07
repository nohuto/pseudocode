/*
 * XREFs of ?Release@CEffectCompilationTask@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??1CEffectCompilationTask@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ?load@?$_Atomic_storage@I$03@std@@QEBAIW4memory_order@2@@Z
 *     ?TryAddDeadTask@CEffectCompilationService@@AEAA_NPEAVCEffectCompilationTask@@@Z
 */

__int64 __fastcall CEffectCompilationTask::Release(CEffectCompilationTask *this)
{
  unsigned __int32 v2; // ebx

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 25);
  if ( !v2 )
  {
    if ( CEffectCompilationService::TryAddDeadTask(*((CEffectCompilationService **)this + 2), this) )
    {
      return (unsigned int)std::_Atomic_storage<unsigned int,4>::load((unsigned int *)this + 25);
    }
    else
    {
      CEffectCompilationTask::~CEffectCompilationTask(this);
      operator delete(this);
    }
  }
  return v2;
}
