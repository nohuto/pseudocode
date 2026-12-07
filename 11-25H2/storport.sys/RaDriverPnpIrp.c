/*
 * XREFs of RaDriverPnpIrp
 * Callers:
 *     <none>
 * Callees:
 *     NvmeAdapterPnpIrp
 *     NvmeNamespacePnpIrp
 *     RaidAdapterPnpIrp
 *     RaUnitPnpIrp
 *     WPP_SF_qqD
 */

__int64 __fastcall RaDriverPnpIrp(__int64 a1, __int64 a2)
{
  PEX_RUNDOWN_REF_CACHE_AWARE *v4; // rcx
  int v5; // eax
  unsigned int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // [rsp+28h] [rbp-10h]
  int v10; // [rsp+28h] [rbp-10h]

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    v10 = *(unsigned __int8 *)(*(_QWORD *)(a2 + 184) + 1LL);
    WPP_SF_qqD(
      WPP_GLOBAL_Control->Logger,
      0x1Au,
      (__int64)&WPP_ce0a347073b43ea6ed7ab85136c3e909_Traceguids,
      a1,
      a2,
      v10);
  }
  *(_BYTE *)(a2 + 141) = -88;
  v4 = *(PEX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 64);
  v5 = *(_DWORD *)v4;
  if ( *(_DWORD *)v4 == 1094997074 )
  {
    v6 = RaidAdapterPnpIrp((__int64)v4, a2);
  }
  else
  {
    switch ( v5 )
    {
      case 1431193940:
        v6 = RaUnitPnpIrp((__int64)v4, a2);
        break;
      case 1314275652:
        v6 = NvmeAdapterPnpIrp((__int64)v4, (PIRP)a2);
        break;
      case 1314278989:
        v6 = NvmeNamespacePnpIrp(v4, (PIRP)a2);
        break;
      default:
        v7 = -1073741823;
        goto LABEL_6;
    }
  }
  v7 = v6;
LABEL_6:
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    LODWORD(v9) = v7;
    WPP_SF_qqD(WPP_GLOBAL_Control->Logger, 0x1Bu, (__int64)&WPP_ce0a347073b43ea6ed7ab85136c3e909_Traceguids, a1, a2, v9);
  }
  return v7;
}
