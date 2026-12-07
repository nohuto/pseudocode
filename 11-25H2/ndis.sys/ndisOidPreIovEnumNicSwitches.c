/*
 * XREFs of ?ndisOidPreIovEnumNicSwitches@@YAEPEAU_NDIS_REQ_TRACKER@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisCaptureIovOidContext@@YA?AUIovOidContext@@PEBU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisIovCopyNicSwitchInfo@@YAXPEAU_NDIS_NIC_SWITCH_INFO@@PEAU_NDIS_NIC_SWITCH_BLOCK@@PEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 *     ?ndisIovNicSwitchWithoutIovSupported@@YAEPEAU_NDIS_NIC_SWITCH_CAPABILITIES@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

char __fastcall ndisOidPreIovEnumNicSwitches(struct _NDIS_REQ_TRACKER *a1)
{
  char v2; // r15
  _OWORD *v3; // rax
  struct _NDIS_MINIPORT_BLOCK *v4; // rdi
  __int64 v5; // rcx
  unsigned int NumSwitches; // r13d
  unsigned int v7; // esi
  __int64 v8; // rax
  KIRQL v9; // dl
  __int64 v10; // rax
  unsigned int v11; // eax
  struct _NDIS_NIC_SWITCH_BLOCK *Flink; // r12
  struct _NDIS_NIC_SWITCH_INFO *v13; // rdi
  KIRQL v14; // dl
  __int64 v15; // rax
  struct _NDIS_MINIPORT_BLOCK *v17[2]; // [rsp+40h] [rbp-59h]
  struct _NDIS_NIC_SWITCH_CAPABILITIES *v18[2]; // [rsp+50h] [rbp-49h]
  __int128 v19; // [rsp+60h] [rbp-39h]
  char v20[112]; // [rsp+80h] [rbp-19h] BYREF
  KIRQL NewIrql; // [rsp+100h] [rbp+67h] BYREF
  int v22; // [rsp+108h] [rbp+6Fh]
  struct _NDIS_NIC_SWITCH_INFO *v23; // [rsp+110h] [rbp+77h]
  __int64 p_NicSwitchList; // [rsp+118h] [rbp+7Fh]

  NewIrql = 0;
  v2 = 1;
  v3 = (_OWORD *)ndisCaptureIovOidContext((__int64)v20, a1);
  *(_OWORD *)v17 = *v3;
  *(_OWORD *)v18 = v3[1];
  v19 = v3[2];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x15u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      a1);
  }
  v4 = v17[1];
  *(_DWORD *)(*((_QWORD *)a1 + 4) + 52LL) = 0;
  if ( (*(_DWORD *)(*((_QWORD *)a1 + 4) + 4LL) & 0xFFFFFFFD) != 0 )
  {
    goto LABEL_4;
  }
  if ( LOBYTE(v17[0]) )
  {
    if ( !ndisIovNicSwitchWithoutIovSupported(v18[1])
      && (!*((_QWORD *)&v19 + 1) || !v5 || (*(_BYTE *)(*((_QWORD *)&v19 + 1) + 8LL) & 3) != 3) )
    {
LABEL_4:
      *((_DWORD *)a1 + 10) = -1073741637;
      goto LABEL_19;
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(v17[1], &NewIrql);
    NumSwitches = v17[1]->NumSwitches;
    v7 = 572 * NumSwitches + 16;
    *(_DWORD *)(*((_QWORD *)a1 + 4) + 56LL) = v7;
    v8 = *((_QWORD *)a1 + 4);
    if ( v7 <= *(_DWORD *)(v8 + 48) )
    {
      v10 = *(_QWORD *)(v8 + 40);
      *(_DWORD *)(v10 + 4) = 16;
      *(_DWORD *)v10 = 1048960;
      *(_DWORD *)(v10 + 8) = NumSwitches;
      *(_DWORD *)(v10 + 12) = 572;
      v23 = (struct _NDIS_NIC_SWITCH_INFO *)(v10 + 16);
      v11 = 0;
      p_NicSwitchList = (__int64)&v17[1]->NicSwitchList;
      Flink = (struct _NDIS_NIC_SWITCH_BLOCK *)v17[1]->NicSwitchList.Flink;
      v22 = 0;
      if ( Flink != (struct _NDIS_NIC_SWITCH_BLOCK *)&v17[1]->NicSwitchList )
      {
        v13 = v23;
        do
        {
          if ( v11 >= NumSwitches )
          {
            break;
          }
          ndisIovCopyNicSwitchInfo(v13++, Flink, v18[1]);
          Flink = *(struct _NDIS_NIC_SWITCH_BLOCK **)Flink;
          v11 = ++v22;
        }
        while ( Flink != (struct _NDIS_NIC_SWITCH_BLOCK *)p_NicSwitchList );
        v4 = v17[1];
      }
      v14 = NewIrql;
      v4->MiniportThread = 0LL;
      KeReleaseSpinLock(&v4->Lock, v14);
      v15 = *((_QWORD *)a1 + 4);
      *((_DWORD *)a1 + 10) = 0;
      *(_DWORD *)(v15 + 52) = v7;
    }
    else
    {
      v9 = NewIrql;
      v17[1]->MiniportThread = 0LL;
      KeReleaseSpinLock(&v17[1]->Lock, v9);
      *((_DWORD *)a1 + 10) = -1073676266;
    }
  }
  else
  {
    v2 = 0;
  }
LABEL_19:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x16u,
      (LPGUID)&WPP_86fb1f296b743fa3f80eb9b2342d7b40_Traceguids,
      v4,
      *((_DWORD *)a1 + 10));
  }
  return v2;
}
