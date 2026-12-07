/*
 * XREFs of RaUnitUnresponsiveAttributeMgmt
 * Callers:
 *     RaUnitAttributeManagement
 * Callees:
 *     RaUnitClearUnresponsiveAttribute
 *     RaUnitSetUnresponsiveAttribute
 *     WPP_SF_q
 */

__int64 __fastcall RaUnitUnresponsiveAttributeMgmt(__int64 a1, __int64 a2)
{
  unsigned int v2; // r8d
  _BYTE *v3; // rax
  char v4; // al
  WPP_TRACE_CONTROL_BLOCK *v5; // r10
  unsigned __int16 v6; // dx

  v2 = -1073741811;
  if ( *(_DWORD *)(a1 + 1036) || *(_DWORD *)(a1 + 1044) || *(_DWORD *)(a1 + 1040) || (*(_BYTE *)(a1 + 506) & 1) != 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return (unsigned int)-1073741637;
    }
    v6 = 53;
    goto LABEL_21;
  }
  v3 = *(_BYTE **)(a1 + 112);
  if ( v3 )
  {
    v4 = *v3 & 0x1F;
    if ( v4 )
    {
      if ( v4 != 20 )
      {
        v5 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 0x10) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          return (unsigned int)-1073741637;
        }
        v6 = 54;
LABEL_21:
        WPP_SF_q(v5->Logger, v6, (__int64)&WPP_fbfa966872c83051eb8421b120ec15cd_Traceguids, a1);
        return (unsigned int)-1073741637;
      }
    }
  }
  if ( (_DWORD)a2 == 1 )
  {
    return (unsigned int)RaUnitSetUnresponsiveAttribute(a1, a2, 3221225485LL);
  }
  else
  {
    if ( (_DWORD)a2 )
    {
      return v2;
    }
    return (unsigned int)RaUnitClearUnresponsiveAttribute(a1, a2, 3221225485LL);
  }
}
