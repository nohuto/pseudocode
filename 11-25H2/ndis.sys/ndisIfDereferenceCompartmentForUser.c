/*
 * XREFs of ?ndisIfDereferenceCompartmentForUser@@YAJPEAX@Z
 * Callers:
 *     ?ndisCmAssignCompartmentHandleToCmState@@YAXPEAU_NDIS_CM_STATE@@PEAX@Z
 *     ?ndisCmDereferenceCompartment@@YAXPEAX@Z
 *     ?ndisCmValidateCompartmentChange@@YAPEAXII@Z
 *     ndisCmDeleteStateObject
 *     ndisCmSetThreadState
 *     ndisDispatchRequest
 *     NdisSetSessionCompartmentId
 * Callees:
 *     ndisIfDeleteCompartment
 *     WPP_RECORDER_SF_Lq
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall ndisIfDereferenceCompartmentForUser(_DWORD *a1)
{
  unsigned int v1; // edi
  char v3; // si
  KIRQL v4; // dl
  int v5; // eax
  int v6; // eax
  __int64 v8; // [rsp+28h] [rbp-20h]

  v1 = 0;
  v3 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x33u,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      a1);
  }
  v4 = KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  v5 = a1[12];
  if ( v5 <= 0 )
  {
    v1 = -1073741811;
  }
  else
  {
    v6 = v5 - 1;
    a1[12] = v6;
    if ( !v6 && (a1[10] & 2) != 0 )
    {
      v3 = 1;
    }
  }
  KeReleaseSpinLock(&ndisIfListLock, v4);
  if ( v3 )
  {
    ndisIfDeleteCompartment(a1[4]);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v8) = v1;
    WPP_RECORDER_SF_Lq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x16u,
      0x34u,
      (LPGUID)&WPP_7b6e8809435e3846b6104774dae7899f_Traceguids,
      v8,
      a1);
  }
  return v1;
}
