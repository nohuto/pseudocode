/*
 * XREFs of NdisCmMakeCallComplete
 * Callers:
 *     NdisClMakeCall
 * Callees:
 *     ?ndisDereferenceAf@@YAXPEAU_NDIS_CO_AF_BLOCK@@@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisReferenceVcPtr@@YAEPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_LqDLqD
 */

void __stdcall NdisCmMakeCallComplete(
        NDIS_STATUS Status,
        NDIS_HANDLE NdisVcHandle,
        NDIS_HANDLE NdisPartyHandle,
        NDIS_HANDLE CallMgrPartyContext,
        PCO_CALL_PARAMETERS CallParameters)
{
  __int64 v9; // rsi
  KIRQL v10; // al
  KSPIN_LOCK *v11; // rcx
  unsigned int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // r8
  KIRQL v15; // al
  __int64 v16; // r8
  _QWORD *v17; // rcx
  KIRQL v18; // r9
  _QWORD *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // r8
  __int64 v25; // r9
  int MessageGuid; // [rsp+20h] [rbp-68h]
  __int64 v27; // [rsp+28h] [rbp-60h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_LqDLqD(
      WPP_GLOBAL_Control->AutoLogContext,
      (__int64)NdisVcHandle,
      *((_QWORD *)NdisVcHandle + 9),
      0xAu,
      MessageGuid,
      Status,
      (char)NdisVcHandle);
  }
  v9 = *((_QWORD *)NdisVcHandle + 8);
  v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)NdisVcHandle + 2);
  v11 = (KSPIN_LOCK *)((char *)NdisVcHandle + 16);
  v12 = *((_DWORD *)NdisVcHandle + 1) & 0xFFFFFFEF;
  *((_DWORD *)NdisVcHandle + 1) = v12;
  if ( Status )
  {
    if ( (v12 & 0x40) != 0 )
    {
      KeReleaseSpinLock(v11, v10);
    }
    else
    {
      KeReleaseSpinLock(v11, v10);
      ndisDereferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)NdisVcHandle, v23, v24, v25);
      ndisDereferenceAf((KSPIN_LOCK *)v9);
      if ( NdisPartyHandle )
      {
        ExFreePoolWithTag(NdisPartyHandle, 0);
        NdisPartyHandle = 0LL;
      }
    }
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v27) = Status;
      WPP_RECORDER_SF_d(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x13u,
        0xBu,
        (LPGUID)&WPP_cf4f20c66de63f4841bb36597d808402_Traceguids,
        v27);
    }
  }
  else
  {
    *((_DWORD *)NdisVcHandle + 1) = v12 | 8;
    KeReleaseSpinLock(v11, v10);
    if ( NdisPartyHandle )
    {
      *((_QWORD *)NdisPartyHandle + 1) = CallMgrPartyContext;
      ndisReferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)NdisVcHandle, v13, v14);
    }
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(*(_QWORD *)(v9 + 368) + 232LL));
    v16 = *((_QWORD *)NdisVcHandle + 4);
    v17 = (char *)NdisVcHandle + 32;
    v18 = v15;
    if ( *(NDIS_HANDLE *)(v16 + 8) != (char *)NdisVcHandle + 32
      || (v19 = (_QWORD *)*((_QWORD *)NdisVcHandle + 5), (_QWORD *)*v19 != v17)
      || (*v19 = v16,
          *(_QWORD *)(v16 + 8) = v19,
          v20 = *(_QWORD *)(v9 + 368) + 1104LL,
          v21 = *(_QWORD *)v20,
          *(_QWORD *)(*(_QWORD *)v20 + 8LL) != v20) )
    {
      __fastfail(3u);
    }
    *v17 = v21;
    *((_QWORD *)NdisVcHandle + 5) = v20;
    *(_QWORD *)(v21 + 8) = v17;
    *(_QWORD *)v20 = v17;
    KeReleaseSpinLock((PKSPIN_LOCK)(*(_QWORD *)(v9 + 368) + 232LL), v18);
  }
  v22 = *((_QWORD *)NdisVcHandle + 3);
  if ( *(_DWORD *)(v9 + 396) >= 6u )
  {
    (*(void (__fastcall **)(_QWORD, __int64, NDIS_HANDLE, PCO_CALL_PARAMETERS))(v9 + 280))(
      (unsigned int)Status,
      v22,
      NdisPartyHandle,
      CallParameters);
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, __int64, NDIS_HANDLE, PCO_CALL_PARAMETERS))(v9 + 128))(
      (unsigned int)Status,
      v22,
      NdisPartyHandle,
      CallParameters);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x13u,
      0xCu,
      (LPGUID)&WPP_cf4f20c66de63f4841bb36597d808402_Traceguids);
  }
}
