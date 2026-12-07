/*
 * XREFs of ??1?$DynArrayImpl@$00@@IEAA@XZ
 * Callers:
 *     ??1?$DynArray@PEAVCBaseExpression@@$00@@QEAA@XZ
 *     ??1CComposition@@MEAA@XZ
 *     ??1CExpressionManager@@EEAA@XZ
 *     ??1CRenderData@@MEAA@XZ
 *     ?DestroyDefaultAnimations@CInteractionTracker@@AEAAX_N@Z
 *     ?ProcessSetBindingBroken@CKeyframeAnimation@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_BASEEXPRESSION_SETBINDINGBROKEN@@@Z
 *     ?TransitionToInertia@CInteractionTracker@@AEAA_NW4InertiaReason@1@@Z
 * Callees:
 *     <none>
 */

void __fastcall DynArrayImpl<1>::~DynArrayImpl<1>(__int64 a1)
{
  void *v1; // rdi
  HANDLE ProcessHeap; // rax

  v1 = *(void **)a1;
  if ( *(_QWORD *)a1 != *(_QWORD *)(a1 + 8) )
  {
    if ( v1 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v1);
    }
    *(_QWORD *)a1 = 0LL;
  }
}
