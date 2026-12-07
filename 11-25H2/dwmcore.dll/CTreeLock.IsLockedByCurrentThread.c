/*
 * XREFs of ?IsLockedByCurrentThread@CTreeLock@@QEBA_NXZ
 * Callers:
 *     ?GetTargetResource@?$CWeakReference@VCAnimation@@@@QEBAPEAVCAnimation@@XZ
 *     ?GetVisualNoRef@CVisualReferenceController@@UEBAPEAVCVisual@@XZ
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

bool __fastcall CTreeLock::IsLockedByCurrentThread(CTreeLock *this)
{
  _DWORD *Value; // rbx
  HANDLE ProcessHeap; // rax
  CThreadContext *v3; // rax
  CThreadContext *v4; // rax

  if ( GetCurrentThreadId() == *((_DWORD *)this + 2) )
  {
    return 1;
  }
  Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
  if ( !Value )
  {
    ProcessHeap = GetProcessHeap();
    v3 = (CThreadContext *)HeapAlloc(ProcessHeap, 0, 0x1C0uLL);
    if ( !v3 || (v4 = CThreadContext::CThreadContext(v3), (Value = v4) == 0LL) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
      return 0;
    }
    TlsSetValue(CThreadContext::s_dwTlsIndex, v4);
  }
  return Value[10] != 0;
}
