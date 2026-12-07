/*
 * XREFs of ?HandleRevocationCompletion@CSpatialAudioResourceManager@Sarm@@AEAAX_J@Z
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_18871662051ef14e923fcf0c1dee16c7__void_::_Do_call
 * Callees:
 *     ?CompleteRevocation@CStreamResource@Sarm@@QEAAXXZ
 *     ?FindStream@CSpatialAudioResourceManager@Sarm@@AEAAPEAVCStreamResource@2@_J@Z
 *     ?LogStreamIdentifierExpired@CSpatialAudioResourceManagerTraceLogger@@QEAAXI_J@Z
 *     ?SarmTraceLoggingTracer@@YAXPEBDI@Z
 */

void __fastcall Sarm::CSpatialAudioResourceManager::HandleRevocationCompletion(
        Sarm::CSpatialAudioResourceManager *this,
        __int64 a2)
{
  _RTL_CRITICAL_SECTION *v2; // rdi
  Sarm::CStreamResource *Stream; // rax
  CSpatialAudioResourceManagerTraceLogger *v6; // rcx

  v2 = (_RTL_CRITICAL_SECTION *)((char *)this + 64);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 64));
  SarmTraceLoggingTracer("Sarm::CSpatialAudioResourceManager::HandleRevocationCompletion", 524);
  Stream = Sarm::CSpatialAudioResourceManager::FindStream(this, a2);
  if ( Stream )
  {
    Sarm::CStreamResource::CompleteRevocation(Stream);
  }
  else
  {
    CSpatialAudioResourceManagerTraceLogger::LogStreamIdentifierExpired(v6, 529, a2);
  }
  if ( v2 )
  {
    LeaveCriticalSection(v2);
  }
}
