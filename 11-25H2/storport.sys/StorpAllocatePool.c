/*
 * XREFs of StorpAllocatePool
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall StorpAllocatePool(__int64 a1, unsigned int a2, ULONG a3, _QWORD *a4)
{
  PVOID Pool2; // rax

  if ( !a4 )
  {
    return 3238002694LL;
  }
  *a4 = 0LL;
  if ( KeGetCurrentIrql() > 2u )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Eu, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
    }
    return 3238002696LL;
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a2, a3);
    *a4 = Pool2;
    if ( Pool2 )
    {
      return 0LL;
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x1Fu, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
      }
      return 3238002691LL;
    }
  }
}
