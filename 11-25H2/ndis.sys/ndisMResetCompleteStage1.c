/*
 * XREFs of ?ndisMResetCompleteStage1@@YAHPEAU_NDIS_MINIPORT_BLOCK@@HE@Z
 * Callers:
 *     ?ndisMProcessDeferred@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     NdisMResetComplete
 * Callees:
 *     ?ndisMAbortPackets@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@PEAX@Z
 *     ?ndisMAbortRequests@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMRestoreFilterSettings@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OPEN_BLOCK@@E@Z
 *     WPP_RECORDER_SF_qDdZ
 */

__int64 __fastcall ndisMResetCompleteStage1(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_OPEN_BLOCK *a2,
        void *a3,
        __int64 a4)
{
  char v4; // bp
  int v5; // esi
  unsigned int v7; // edi
  __int64 result; // rax
  int v9; // [rsp+20h] [rbp-38h]

  v4 = (char)a3;
  v5 = (int)a2;
  v7 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qDdZ(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)a2,
      (__int64)a3,
      a4,
      v9,
      (char)a1,
      (char)a2,
      (char)a3,
      &a1->pAdapterInstanceName->Length);
  }
  if ( v5 == -2147418111 )
  {
    _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFF7FFFF);
  }
  else
  {
    if ( a1->MajorNdisVersion < 6u )
    {
      ndisMAbortPackets(a1, a2, a3);
      ndisMAbortRequests(a1);
    }
    _InterlockedAnd((volatile signed __int32 *)&a1->Flags, 0xFFF7FFFF);
    if ( v4 && !v5 && a1->EthDB )
    {
      v7 = ndisMRestoreFilterSettings(a1, 0LL, 1u);
    }
  }
  result = v7;
  a1->ResetStatus = v5;
  return result;
}
