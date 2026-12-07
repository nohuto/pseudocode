/*
 * XREFs of ?ndisMiniportRevokeOpenHandles@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisPnPIrpRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 *     ?ndisPnPIrpStopDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@PEAE3@Z
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisCleanupUserOpenContext@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_USER_OPEN_CONTEXT@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 */

void __fastcall ndisMiniportRevokeOpenHandles(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_MINIPORT_BLOCK *Flink; // r14
  struct _NDIS_MINIPORT_BLOCK *v3; // rax
  char *p_AtDispatch; // rsi
  struct _NDIS_MINIPORT_BLOCK *v5; // rbx
  _NDIS_MINIPORT_BLOCK *NextMiniport; // rcx
  struct _NDIS_MINIPORT_BLOCK **v7; // rax
  _QWORD *v8; // rbx
  _QWORD *v9; // rsi
  __int64 v10; // [rsp+30h] [rbp-20h]
  _QWORD *v11; // [rsp+40h] [rbp-10h] BYREF
  struct _NDIS_MINIPORT_BLOCK *v12; // [rsp+48h] [rbp-8h]
  KIRQL NewIrql; // [rsp+80h] [rbp+30h] BYREF

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xBu,
      (LPGUID)&WPP_f00da8f968e6359a19e0f980265937f0_Traceguids,
      a1);
  }
  NewIrql = 0;
  v12 = (struct _NDIS_MINIPORT_BLOCK *)&v11;
  v11 = &v11;
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a1, &NewIrql);
  Flink = (struct _NDIS_MINIPORT_BLOCK *)a1->OpenFileHandles.Flink;
  if ( Flink != (struct _NDIS_MINIPORT_BLOCK *)&a1->OpenFileHandles )
  {
    while ( 1 )
    {
      v3 = *(struct _NDIS_MINIPORT_BLOCK **)&Flink->Header.Type;
      p_AtDispatch = (char *)&Flink[-1].PollModeConfigKnobs.MaxPacketsReceive.AtDispatch;
      v5 = Flink;
      Flink = v3;
      if ( v3->NextMiniport != v5 )
      {
        break;
      }
      NextMiniport = v5->NextMiniport;
      if ( *(struct _NDIS_MINIPORT_BLOCK **)&NextMiniport->Header.Type != v5 )
      {
        break;
      }
      *(_QWORD *)&NextMiniport->Header.Type = v3;
      v3->NextMiniport = NextMiniport;
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)p_AtDispatch + 4);
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v10) = (unsigned __int8)p_AtDispatch[41];
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xDu,
          0xCu,
          (LPGUID)&WPP_f00da8f968e6359a19e0f980265937f0_Traceguids,
          p_AtDispatch,
          v10);
      }
      if ( !p_AtDispatch[41] )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xDu,
            0xDu,
            (LPGUID)&WPP_f00da8f968e6359a19e0f980265937f0_Traceguids,
            p_AtDispatch);
        }
        p_AtDispatch[40] = 1;
        v7 = (struct _NDIS_MINIPORT_BLOCK **)v12;
        if ( *(_QWORD ***)&v12->Header.Type != &v11 )
        {
          break;
        }
        v5->NextMiniport = v12;
        *(_QWORD *)&v5->Header.Type = &v11;
        *v7 = v5;
        v12 = v5;
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)p_AtDispatch + 4);
      if ( Flink == (struct _NDIS_MINIPORT_BLOCK *)&a1->OpenFileHandles )
      {
        goto LABEL_14;
      }
    }
    __fastfail(3u);
  }
LABEL_14:
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, NewIrql);
  v8 = v11;
  while ( v8 != &v11 )
  {
    v9 = v8 - 9;
    v8 = (_QWORD *)*v8;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xDu,
        0xEu,
        (LPGUID)&WPP_f00da8f968e6359a19e0f980265937f0_Traceguids,
        v9);
    }
    ndisCleanupUserOpenContext(a1, (struct _NDIS_USER_OPEN_CONTEXT *)v9);
    KeSetEvent((PRKEVENT)v9 + 2, 2, 0);
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xFu,
      (LPGUID)&WPP_f00da8f968e6359a19e0f980265937f0_Traceguids,
      a1);
  }
}
