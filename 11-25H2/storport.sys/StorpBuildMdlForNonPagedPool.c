/*
 * XREFs of StorpBuildMdlForNonPagedPool
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall StorpBuildMdlForNonPagedPool(__int64 a1, _MDL *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
  {
    if ( KeGetCurrentIrql() <= 2u )
    {
      MmBuildMdlForNonPagedPool(a2);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x29u, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
      }
      return (unsigned int)-1056964600;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x28u, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
    }
    return (unsigned int)-1056964602;
  }
  return v2;
}
