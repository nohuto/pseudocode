/*
 * XREFs of ??1CTouchProcessor@@QEAA@XZ
 * Callers:
 *     ??1CPTPProcessor@@AEAA@XZ
 *     ?UnInitialize@CTouchProcessor@@SAJXZ
 * Callees:
 *     ?CleanupCoalesceInfo@CTouchProcessor@@AEAAXXZ
 *     ?LockUnInitialize@tagDomLock@@QEBAXXZ
 *     GreDeleteFastMutex
 */

void __fastcall CTouchProcessor::~CTouchProcessor(CTouchProcessor *this)
{
  *(_QWORD *)this = &CBaseProcessor::`vftable';
  CTouchProcessor::CleanupCoalesceInfo(this);
  GreDeleteFastMutex(*((char **)this + 16));
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  tagDomLock::LockUnInitialize((PVOID *)this + 4);
  *(_QWORD *)this = &CBaseProcessor::`vftable';
}
