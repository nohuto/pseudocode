/*
 * XREFs of StorpAllocateMdl
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     WPP_SF_
 */

__int64 __fastcall StorpAllocateMdl(__int64 a1, void *a2, ULONG a3, PMDL *a4)
{
  unsigned int v4; // ebx
  WPP_TRACE_CONTROL_BLOCK *v8; // rcx
  unsigned __int16 v9; // dx
  PMDL Mdl; // rax

  v4 = 0;
  if ( !a2 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return (unsigned int)-1056964602;
    }
    v9 = 34;
LABEL_6:
    WPP_SF_(v8->Logger, v9, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
    return (unsigned int)-1056964602;
  }
  if ( !a4 )
  {
    v8 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return (unsigned int)-1056964602;
    }
    v9 = 35;
    goto LABEL_6;
  }
  *a4 = 0LL;
  if ( KeGetCurrentIrql() <= 2u )
  {
    Mdl = IoAllocateMdl(a2, a3, 0, 0, 0LL);
    *a4 = Mdl;
    if ( !Mdl )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
        && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0x25u, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
      }
      return (unsigned int)-1056964605;
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0x24u, (__int64)&WPP_9421f46af58431e573987b12f13e52f0_Traceguids);
    }
    return (unsigned int)-1056964600;
  }
  return v4;
}
