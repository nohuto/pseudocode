/*
 * XREFs of ?ndisIfQueryBindingMiniportIfIndex@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAKPEAT_NET_LUID_LH@@12@Z
 * Callers:
 *     ?ndisBindNdis6Protocol@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@@Z
 *     ?ndisPostProcessRestartParametersAfterFilters@@YA_NPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_RESTART_INFORMATION@@@Z
 *     NdisIfQueryBindingIfIndex
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniportByHandle@@YAEPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisIfQueryBindingMiniportIfIndex(
        struct _NDIS_MINIPORT_BLOCK *a1,
        unsigned int *a2,
        union _NET_LUID_LH *a3,
        unsigned int *a4,
        union _NET_LUID_LH *a5)
{
  _NDIS_FILTER_BLOCK *HighestFilter; // rax
  _NDIS_IF_BLOCK *IfBlock; // rax
  _NET_LUID_LH v11; // rax
  struct _NDIS_MINIPORT_BLOCK *BaseMiniport; // rcx

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xAu,
      (LPGUID)&WPP_3d61bbabecaa38aa84130e7e4a2da4d6_Traceguids,
      a1);
  }
  *a2 = 0;
  a3->Value = 0LL;
  *a4 = 0;
  a5->Value = 0LL;
  HighestFilter = a1->HighestFilter;
  if ( HighestFilter && (IfBlock = HighestFilter->IfBlock) != 0LL )
  {
    *a2 = IfBlock->ifIndex;
    v11.Value = (ULONG64)a1->HighestFilter->IfBlock->NetLuid;
  }
  else
  {
    *a2 = a1->IfIndex;
    v11.Value = (ULONG64)a1->NetLuid;
  }
  a3->Value = v11.Value;
  if ( (a1->PnPFlags & 0x8000000) != 0
    && (BaseMiniport = a1->BaseMiniport) != 0LL
    && (unsigned __int8)ndisReferenceMiniportByHandle(BaseMiniport, 0, 0x3Eu) )
  {
    *a4 = a1->BaseMiniport->$93A11F2C9F4F32D256AF388141DA4559::IfIndex;
    a5->Value = (ULONG64)a1->BaseMiniport->NetLuid;
    ndisDereferenceMiniport(a1->BaseMiniport, 0x3Eu);
  }
  else
  {
    *a4 = a1->IfIndex;
    a5->Value = (ULONG64)a1->NetLuid;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0xBu,
      (LPGUID)&WPP_3d61bbabecaa38aa84130e7e4a2da4d6_Traceguids,
      a1);
  }
  return 0LL;
}
