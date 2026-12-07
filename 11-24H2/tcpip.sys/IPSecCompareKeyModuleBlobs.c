/*
 * XREFs of IPSecCompareKeyModuleBlobs
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket
 * Callees:
 *     memcmp
 *     WPP_SF_
 *     WPP_SF_Dd
 */

__int64 __fastcall IPSecCompareKeyModuleBlobs(unsigned int *a1, int *a2, int a3)
{
  unsigned int v3; // ebx
  WPP_TRACE_CONTROL_BLOCK *v7; // rcx
  unsigned __int16 v8; // dx
  int v9; // r8d
  int v10; // r9d
  WPP_TRACE_CONTROL_BLOCK *v11; // rcx
  unsigned __int16 v12; // dx

  v3 = 0;
  if ( !a1 )
  {
    if ( a2 && (a3 & 0x200000) == 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        v8 = 10;
LABEL_15:
        WPP_SF_(v7->Logger, v8, (__int64)&WPP_40c4f4bd8b9c31ebc938ec43a3316c32_Traceguids);
        return v3;
      }
      return v3;
    }
    return 1;
  }
  if ( a2 )
  {
    v9 = *a2;
    if ( *a2 )
    {
      v10 = *a1;
      if ( *a1 != v9 )
      {
        v11 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || WPP_GLOBAL_Control->Level < 2u
          || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
        {
          return v3;
        }
        v12 = 12;
        goto LABEL_22;
      }
      if ( memcmp(*((const void **)a1 + 1), *((const void **)a2 + 1), *a1) )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          v8 = 13;
          goto LABEL_15;
        }
        return v3;
      }
    }
    v9 = a2[4];
    if ( !v9 )
    {
      return 1;
    }
    v10 = a1[4];
    if ( v10 == v9 )
    {
      if ( memcmp(*((const void **)a1 + 3), *((const void **)a2 + 3), a1[4]) )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 2u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          v8 = 15;
          goto LABEL_15;
        }
        return v3;
      }
      return 1;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || WPP_GLOBAL_Control->Level < 2u
      || (WPP_GLOBAL_Control->Flags[0] & 0x8000) == 0 )
    {
      return v3;
    }
    v12 = 14;
LABEL_22:
    WPP_SF_Dd(v11->Logger, v12, (__int64)&WPP_40c4f4bd8b9c31ebc938ec43a3316c32_Traceguids, v10, v9);
    return v3;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 2u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    v8 = 11;
    goto LABEL_15;
  }
  return v3;
}
