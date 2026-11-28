/*
 * XREFs of IPSecCompareKeyModuleBlobs @ 0x14027C930
 * Callers:
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1402772D4 (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecValidatePeerIdentitityOnInboundTransportModePacket @ 0x14027B818 (IPSecValidatePeerIdentitityOnInboundTransportModePacket.c)
 * Callees:
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     memcmp @ 0x1401B71E0 (memcmp.c)
 */

__int64 __fastcall IPSecCompareKeyModuleBlobs(unsigned int *a1, int *a2, int a3)
{
  unsigned int v3; // ebx
  PDEVICE_OBJECT v7; // rcx
  unsigned __int16 v8; // dx
  int v9; // r8d
  int v10; // r9d
  PDEVICE_OBJECT v11; // rcx
  unsigned __int16 v12; // dx

  v3 = 0;
  if ( !a1 )
  {
    if ( a2 && (a3 & 0x200000) == 0 )
    {
      v7 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        v8 = 10;
LABEL_15:
        WPP_SF_(*((_QWORD *)v7 + 3), v8, (__int64)&WPP_40c4f4bd8b9c31ebc938ec43a3316c32_Traceguids);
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
        if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
          || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
        {
          return v3;
        }
        v12 = 12;
        goto LABEL_22;
      }
      if ( memcmp(*((const void **)a1 + 1), *((const void **)a2 + 1), *a1) )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          v8 = 13;
          goto LABEL_15;
        }
        return v3;
      }
    }
    v9 = a2[4];
    if ( !v9 )
      return 1;
    v10 = a1[4];
    if ( v10 == v9 )
    {
      if ( memcmp(*((const void **)a1 + 3), *((const void **)a2 + 3), a1[4]) )
      {
        v7 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
        {
          v8 = 15;
          goto LABEL_15;
        }
        return v3;
      }
      return 1;
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) == 0 )
    {
      return v3;
    }
    v12 = 14;
LABEL_22:
    WPP_SF_Dd(*((_QWORD *)v11 + 3), v12, (__int64)&WPP_40c4f4bd8b9c31ebc938ec43a3316c32_Traceguids, v10, v9);
    return v3;
  }
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    v8 = 11;
    goto LABEL_15;
  }
  return v3;
}
