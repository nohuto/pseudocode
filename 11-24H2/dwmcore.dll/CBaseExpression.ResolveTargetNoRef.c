/*
 * XREFs of ?ResolveTargetNoRef@CBaseExpression@@IEBAPEAVCResource@@XZ
 * Callers:
 *     ?CalculateValueWorker@CExpression@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValueWorker@CInjectionAnimation@@MEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?ForceDependentAnimationsDirtied@CBaseExpression@@IEAAXXZ
 *     ?NotifyAnimationStateChanged@CBaseExpression@@AEAAJW4AnimationEventType@@@Z
 *     ?ResolveReference@CExpression@@AEBAJAEBUExpressionReferenceInfo@@PEAVCExpressionValue@@@Z
 *     ?SampleInitialValueAndFinalValueIfNecessary@CNaturalAnimation@@AEAAJXZ
 *     ?SampleStartingValue@CKeyframeAnimation@@AEAAJXZ
 *     ?TryRegisterWithExpressionManager@CBaseExpression@@IEAAJXZ
 * Callees:
 *     ??0CThreadContext@@AEAA@XZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ModuleFailFastForHRESULT
 */

struct CResource *__fastcall CBaseExpression::ResolveTargetNoRef(CBaseExpression *this)
{
  __int64 v1; // rdi
  struct CComposition *v2; // rbx
  _DWORD *Value; // rbx
  HANDLE ProcessHeap; // rax
  CThreadContext *v5; // rax
  CThreadContext *v6; // rax
  void *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_QWORD *)this + 24);
  if ( v1 )
  {
    if ( !g_pComposition )
    {
      goto LABEL_12;
    }
    if ( GetCurrentThreadId() == CComposition::s_compositionThreadId )
    {
      return *(struct CResource **)(v1 + 64);
    }
    v2 = g_pComposition;
    if ( GetCurrentThreadId() == *((_DWORD *)v2 + 1438) )
    {
      return *(struct CResource **)(v1 + 64);
    }
    Value = TlsGetValue(CThreadContext::s_dwTlsIndex);
    if ( !Value )
    {
      ProcessHeap = GetProcessHeap();
      v5 = (CThreadContext *)HeapAlloc(ProcessHeap, 0, 0x1C0uLL);
      if ( !v5 || (v6 = CThreadContext::CThreadContext(v5), (Value = v6) == 0LL) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x8007000E, 0x28u, 0LL);
        goto LABEL_12;
      }
      TlsSetValue(CThreadContext::s_dwTlsIndex, v6);
    }
    if ( Value[10] )
    {
      return *(struct CResource **)(v1 + 64);
    }
LABEL_12:
    ModuleFailFastForHRESULT(0x88980087, retaddr);
  }
  return 0LL;
}
