/*
 * XREFs of ?AddMultipleAndSet@?$DynArray@PEAVCBaseExpression@@$00@@QEAAJPEFBQEAVCBaseExpression@@I@Z
 * Callers:
 *     ?FlushQueuedSuspendAnimations@CExpressionManager@@AEAAXXZ
 *     ?StartAsTriggeredAnimation@CBaseExpression@@UEAAJXZ
 *     ?SuspendAnimations@CExpressionManager@@QEAAXI_N0@Z
 * Callees:
 *     ?AddMultipleAndSet@?$DynArrayImpl@$00@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

__int64 __fastcall DynArray<CBaseExpression *,1>::AddMultipleAndSet(__int64 a1, _QWORD *a2)
{
  __int64 v2; // r8
  unsigned int v3; // eax
  __int64 result; // rax
  unsigned int v5; // ebx

  v2 = *(unsigned int *)(a1 + 24);
  v3 = v2 + 1;
  if ( (int)v2 + 1 < (unsigned int)v2 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070216, 0xB5u, 0LL);
    return 2147942934LL;
  }
  else if ( v3 > *(_DWORD *)(a1 + 20) )
  {
    result = DynArrayImpl<1>::AddMultipleAndSet(a1, 8u, v2, a2);
    v5 = result;
    if ( (int)result < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, result, 0xC0u, 0LL);
      return v5;
    }
  }
  else
  {
    *(_QWORD *)(*(_QWORD *)a1 + 8LL * (unsigned int)v2) = *a2;
    *(_DWORD *)(a1 + 24) = v3;
    return 0LL;
  }
  return result;
}
