/*
 * XREFs of ?GetTargetResource@?$CWeakReference@VCAnimation@@@@QEBAPEAVCAnimation@@XZ
 * Callers:
 *     ?CalculateValueWorker@CKeyframeAnimation@@UEAAJPEAVCExpressionValueStack@@_KPEA_N@Z
 *     ?SetProperty@CKeyframeAnimation@@UEAAJIW4DCOMPOSITION_EXPRESSION_TYPE@@PEBX@Z
 * Callees:
 *     ?IsCompositionThread@CComposition@@QEBA_NXZ
 *     ?IsLockedByCurrentThread@CTreeLock@@QEBA_NXZ
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CWeakReference<CAnimation>::GetTargetResource(CComposition *a1)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( !g_pComposition
    || !CComposition::IsCompositionThread(a1)
    && !CTreeLock::IsLockedByCurrentThread((struct CComposition *)((char *)g_pComposition + 5744)) )
  {
    ModuleFailFastForHRESULT(0x88980087, retaddr);
  }
  return *((_QWORD *)a1 + 8);
}
