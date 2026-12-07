/*
 * XREFs of NdisGetPMProtocolOffloadType
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisFindPatternEntry@@YAPEAU_NDIS_PACKET_PATTERN_ENTRY@@PEAU_SINGLE_LIST_ENTRY@@K@Z
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall NdisGetPMProtocolOffloadType(struct _NDIS_MINIPORT_BLOCK *a1, __int64 a2, unsigned int *a3)
{
  KIRQL v7; // dl
  _NDIS_OID_REQUEST *PendingOidRequest; // rbp
  struct _NDIS_PACKET_PATTERN_ENTRY *PatternEntry; // rax
  int v10; // edx
  int v11; // [rsp+28h] [rbp-20h]
  KIRQL NewIrql; // [rsp+50h] [rbp+8h] BYREF

  NewIrql = 0;
  if ( !a3 )
  {
    return 3221225485LL;
  }
  *a3 = 0;
  if ( !a1
    || !a2
    || *(_DWORD *)(a2 + 4) != 1
    || *(_DWORD *)(a2 + 32) != -50265841
    || !*(_QWORD *)(a2 + 40)
    || *(_DWORD *)(a2 + 48) < 4u )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x69u,
        (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
        a2,
        a1);
    }
    return 3221225485LL;
  }
  if ( a1->DriverHandle->HookType != NdisMiniportHookDriverTypeWdi )
  {
    return 3221225659LL;
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  v7 = NewIrql;
  PendingOidRequest = a1->PendingOidRequest;
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v7);
  if ( PendingOidRequest != (_NDIS_OID_REQUEST *)a2 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qq(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x6Au,
        (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
        a2,
        PendingOidRequest);
    }
    return 3221225485LL;
  }
  PatternEntry = ndisFindPatternEntry(&a1->PMProtocolOffloadList, **(_DWORD **)(a2 + 40));
  if ( PatternEntry )
  {
    *a3 = PatternEntry->Pattern.PatternOffset;
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v11 = v10;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xBu,
        0x6Bu,
        (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
        v11);
    }
    return 3221291035LL;
  }
}
