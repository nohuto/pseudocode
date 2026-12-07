/*
 * XREFs of RaDriverPowerIrp
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterPowerIrp
 *     NvmeNamespacePowerIrp
 *     RaidAdapterPowerIrp
 *     RaUnitPowerIrp
 *     WPP_SF_qq
 *     WPP_SF_qqD
 */

__int64 __fastcall RaDriverPowerIrp(__int64 a1, __int64 a2)
{
  char *v4; // rcx
  int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // ebx
  unsigned int v9; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_qq(WPP_GLOBAL_Control->Logger, 0x1Cu, (__int64)&WPP_ce0a347073b43ea6ed7ab85136c3e909_Traceguids, a1, a2);
  }
  *(_BYTE *)(a2 + 141) = -88;
  v4 = *(char **)(a1 + 64);
  v5 = *(_DWORD *)v4;
  if ( *(_DWORD *)v4 == 1094997074 )
  {
    v6 = RaidAdapterPowerIrp((__int64)v4, a2);
  }
  else
  {
    switch ( v5 )
    {
      case 1431193940:
        v6 = RaUnitPowerIrp(v4, (PIRP)a2);
        break;
      case 1314275652:
        v6 = NvmeAdapterPowerIrp((__int64)v4, a2);
        break;
      case 1314278989:
        v6 = NvmeNamespacePowerIrp((__int64)v4, a2);
        break;
      default:
        v7 = -1073741823;
        goto LABEL_6;
    }
  }
  v7 = v6;
LABEL_6:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 4) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v9 = v7;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0x1Du, (__int64)&WPP_ce0a347073b43ea6ed7ab85136c3e909_Traceguids, a1, a2, v9);
  }
  return v7;
}
