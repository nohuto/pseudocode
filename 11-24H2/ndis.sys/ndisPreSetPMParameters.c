/*
 * XREFs of ?ndisPreSetPMParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     ?ndisOidPrePMParameters@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisSetEnableWakeUp@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callees:
 *     ?GetMiniportFromReqTracker@@YAPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisGetCombinedPMConfig@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_PARAMETERS@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIsValidPMConfig@@YAEPEAU_NDIS_PM_PARAMETERS@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetMiniportEnableWakeUp@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OID_REQUEST@@PEAE@Z
 *     ?ndisXlatePMParametersToWakeUpEnableOid@@YAXPEAU_NDIS_OID_REQUEST@@@Z
 *     WPP_RECORDER_SF_qDD
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall ndisPreSetPMParameters(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  unsigned __int8 v2; // di
  struct _NDIS_MINIPORT_BLOCK *MiniportFromReqTracker; // rax
  __int64 v5; // rcx
  __int64 v6; // rbp
  struct _NDIS_MINIPORT_BLOCK *v7; // r14
  struct _NDIS_PM_PARAMETERS *v8; // rcx
  __int64 v9; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  bool v13; // cf
  int v14; // eax
  char v15[8]; // [rsp+30h] [rbp-38h]
  char v16[4]; // [rsp+38h] [rbp-30h]
  unsigned __int8 v17; // [rsp+70h] [rbp+8h] BYREF

  v1 = *((_QWORD *)a1 + 4);
  v2 = 1;
  v17 = 1;
  MiniportFromReqTracker = GetMiniportFromReqTracker(a1);
  v6 = *(_QWORD *)(v5 + 24);
  v7 = MiniportFromReqTracker;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x32u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      MiniportFromReqTracker,
      v1);
  }
  *((_DWORD *)a1 + 10) = 0;
  if ( *(_DWORD *)(v1 + 48) < 0x10u )
  {
    *(_DWORD *)(v1 + 56) = 16;
    *((_DWORD *)a1 + 10) = -1073676268;
    goto LABEL_13;
  }
  v8 = *(struct _NDIS_PM_PARAMETERS **)(v1 + 40);
  *((_DWORD *)a1 + 10) = 0;
  if ( v8->Header.Type != 0x80 || !v8->Header.Revision || v8->Header.Size < 0x10u )
  {
    *((_DWORD *)a1 + 10) = -1073676267;
    goto LABEL_13;
  }
  if ( !ndisIsValidPMConfig(v8, v7) )
  {
    *((_DWORD *)a1 + 10) = -1073741811;
    goto LABEL_13;
  }
  if ( *((_QWORD *)a1 + 3) )
  {
    v11 = v6 + 308;
    goto LABEL_25;
  }
  v9 = *((_QWORD *)a1 + 1);
  if ( v9 && (*(_DWORD *)(v1 + 88) & 0x4000) == 0 )
  {
    v11 = v9 + 728;
LABEL_25:
    v12 = *(_QWORD *)(v1 + 40);
    v13 = *(_DWORD *)(v1 + 48) < 0x14u;
    *(_OWORD *)v11 = *(_OWORD *)v12;
    if ( !v13 )
    {
      *(_DWORD *)(v11 + 16) = *(_DWORD *)(v12 + 16);
    }
    ndisGetCombinedPMConfig(v7, &v7->PMCurrentParameters);
    v17 = 0;
  }
  if ( !*(_QWORD *)a1 )
  {
    goto LABEL_12;
  }
  if ( v7->MajorNdisVersion <= 6u && (v7->MajorNdisVersion != 6 || v7->MinorNdisVersion < 0x14u) )
  {
    ndisXlatePMParametersToWakeUpEnableOid((struct _NDIS_OID_REQUEST *)v1);
    v14 = ndisSetMiniportEnableWakeUp(v7, (struct _NDIS_OID_REQUEST *)v1, &v17);
    v2 = v17;
    *((_DWORD *)a1 + 10) = v14;
    if ( v2 == 1 )
    {
      goto LABEL_13;
    }
  }
  if ( ndisGetOidSourceHandle((struct _NDIS_OID_REQUEST *)v1) == &ndisIntReqGeneric
    || (v7->DriverHandle->MiniportDriverCharacteristics.Flags & 8) != 0 )
  {
LABEL_12:
    v2 = 0;
  }
  else
  {
    v2 = 1;
  }
LABEL_13:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v16 = v2;
    *(_DWORD *)v15 = *((_DWORD *)a1 + 10);
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xBu,
      0x33u,
      (LPGUID)&WPP_33b5c7f837793d19eb735ddb4a4631dd_Traceguids,
      v7,
      *(_QWORD *)v15,
      *(_DWORD *)v16);
  }
  return v2;
}
