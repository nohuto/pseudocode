/*
 * XREFs of ?ndisMRegisterPDCTaskClient@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     PdcTaskClientRegister
 *     WPP_RECORDER_SF_q
 */

void __fastcall ndisMRegisterPDCTaskClient(struct _NDIS_MINIPORT_BLOCK *a1)
{
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x99u,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      a1);
  }
  if ( (int)PdcTaskClientRegister((__int64)a1, (unsigned __int64 *)&a1->PdcHandle) < 0 )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      return;
    }
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xBu,
      0x9Au,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      a1);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x9Bu,
      (LPGUID)&WPP_a70882ce730732b45bbe07a76aab510a_Traceguids,
      a1);
  }
}
