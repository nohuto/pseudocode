/*
 * XREFs of ?ndisOidPreIovDeleteNicSwitch@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisGetOidSourceHandle@@YAPEAXPEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisIovFindSwitchBySwitchId@@YAPEAU_NDIS_NIC_SWITCH_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisIovNicSwitchWithoutIovSupported@@YAEPEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 *     WPP_RECORDER_SF_qqqDD
 *     WPP_RECORDER_SF_qqqq
 */

unsigned __int8 __fastcall ndisOidPreIovDeleteNicSwitch(struct _NDIS_REQ_TRACKER *a1)
{
  __int64 v1; // rsi
  unsigned __int8 v3; // di
  _OWORD *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // rax
  _LIST_ENTRY *SwitchBySwitchId; // rax
  char v10[8]; // [rsp+40h] [rbp-98h]
  struct _NDIS_MINIPORT_BLOCK *v11[2]; // [rsp+50h] [rbp-88h]
  struct _NDIS_NIC_SWITCH_CAPABILITIES *v12[2]; // [rsp+60h] [rbp-78h]
  __int64 v13; // [rsp+90h] [rbp-48h] BYREF

  v1 = *((_QWORD *)a1 + 4);
  v3 = 1;
  v4 = (_OWORD *)ndisCaptureIovOidContext((__int64)&v13, a1);
  *(_OWORD *)v11 = *v4;
  *(_OWORD *)v12 = v4[1];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qqqq(
      WPP_GLOBAL_Control->AutoLogContext,
      v5,
      0x1Au,
      0x12u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      *(_QWORD *)a1,
      *((_QWORD *)a1 + 3),
      *((_QWORD *)a1 + 1),
      v1);
  }
  if ( !LOBYTE(v11[0]) )
  {
    goto LABEL_4;
  }
  if ( BYTE1(v11[0]) )
  {
    if ( ndisGetOidSourceHandle(*((struct _NDIS_OID_REQUEST **)a1 + 4)) == &ndisIntReqGeneric )
    {
      goto LABEL_4;
    }
  }
  else
  {
    if ( !ndisIovNicSwitchWithoutIovSupported(v12[1]) )
    {
      if ( ndisGetOidSourceHandle(*((struct _NDIS_OID_REQUEST **)a1 + 4)) == &ndisIntReqGeneric )
      {
LABEL_4:
        v3 = 0;
        goto LABEL_11;
      }
      goto LABEL_10;
    }
    if ( !v6 || *(_BYTE *)(v6 + 1) < 2u || *(_WORD *)(v6 + 2) < 0x74u || !*(_DWORD *)(v6 + 36) )
    {
LABEL_10:
      *((_DWORD *)a1 + 10) = -1073741637;
      goto LABEL_11;
    }
  }
  if ( *(_DWORD *)(v1 + 4) != 1 )
  {
    goto LABEL_10;
  }
  *((_DWORD *)a1 + 10) = 0;
  if ( !*(_DWORD *)(v1 + 48) )
  {
    *(_DWORD *)(v1 + 56) = 1;
    *((_DWORD *)a1 + 10) = -1073676268;
    goto LABEL_11;
  }
  v8 = *(_QWORD *)(v1 + 40);
  if ( !*(_BYTE *)(v8 + 1) || *(_DWORD *)(v8 + 8) )
  {
    goto LABEL_22;
  }
  SwitchBySwitchId = ndisIovFindSwitchBySwitchId(v11[1], 0);
  if ( SwitchBySwitchId )
  {
    if ( LODWORD(SwitchBySwitchId[3].Flink) <= 1 && !LODWORD(SwitchBySwitchId[4].Blink) )
    {
      goto LABEL_4;
    }
LABEL_22:
    *((_DWORD *)a1 + 10) = -1073741811;
    goto LABEL_11;
  }
  *((_DWORD *)a1 + 10) = 0;
LABEL_11:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = v3;
    WPP_RECORDER_SF_qqqDD(
      WPP_GLOBAL_Control->AutoLogContext,
      v5,
      0x1Au,
      0x13u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      *(_QWORD *)a1,
      *((_QWORD *)a1 + 3),
      *((_QWORD *)a1 + 1),
      *(_QWORD *)v10,
      *((_DWORD *)a1 + 10));
  }
  return v3;
}
