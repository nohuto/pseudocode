/*
 * XREFs of NdisTryAcquireNicActive
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisAoAcActiveRefIncrement@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@@Z
 *     ?ndisAoAcIsD0Required@@YAEPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisValidComponentId@@YAEW4_NDIS_PM_COMPONENT_ID@@@Z
 *     McTemplateK0xqqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_d
 *     WPP_RECORDER_SF_DDD
 *     WPP_RECORDER_SF_LDD
 *     WPP_RECORDER_SF_qL
 */

__int64 __fastcall NdisTryAcquireNicActive(__int64 a1, int a2)
{
  __int64 v2; // rbp
  unsigned int v3; // r14d
  int v6; // esi
  __int64 v7; // rdi
  KIRQL v8; // r13
  int v9; // ecx
  unsigned int active; // eax
  unsigned int v11; // ebx
  unsigned int v12; // r12d
  __int64 v13; // rcx
  __int64 v15; // rdi
  KIRQL v16; // al
  LPGUID MessageGuid; // [rsp+20h] [rbp-48h]
  char v18[8]; // [rsp+28h] [rbp-40h]
  __int64 v19; // [rsp+30h] [rbp-38h]
  __int64 v20; // [rsp+38h] [rbp-30h]

  v2 = *(_QWORD *)(a1 + 16);
  v3 = 0;
  v6 = 0;
  v7 = *(_QWORD *)(v2 + 4456);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xEu,
      0x30u,
      (LPGUID)&WPP_f95a930beee8328147ea537ccd3c5542_Traceguids,
      a1,
      a2);
  }
  if ( !ndisValidComponentId(a2) )
  {
    return 3221225485LL;
  }
  if ( *(_QWORD *)(v2 + 4456) )
  {
    if ( ndisWdfTryAcquireNicActive && (*(_DWORD *)(v2 + 120) & 0x80u) != 0 )
    {
      v15 = *(_QWORD *)(v2 + 4448);
      if ( v15 && ndisIdleCondition > NdisIdleConditionAny )
      {
        v16 = KeAcquireSpinLockRaiseToDpc(*(PKSPIN_LOCK *)(v2 + 4448));
        if ( !*(_DWORD *)(v15 + 512)
          && !*(_DWORD *)(v15 + 516)
          && !*(_DWORD *)(v15 + 528)
          && !*(_DWORD *)(v15 + 532)
          && !*(_DWORD *)(v15 + 520)
          && !*(_DWORD *)(v15 + 524)
          && !*(_DWORD *)(v15 + 576)
          && !*(_DWORD *)(v15 + 508) )
        {
          v3 = -1071448017;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)v15, v16);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        *(_DWORD *)v18 = v3;
        WPP_RECORDER_SF_d(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x32u,
          (LPGUID)&WPP_f95a930beee8328147ea537ccd3c5542_Traceguids,
          *(_QWORD *)v18);
      }
      return v3;
    }
    else
    {
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v7);
      if ( ndisAoAcIsD0Required((struct _NDIS_MINIPORT_AOAC *)v7) && ((v9 = *(_DWORD *)(v7 + 376)) == 0 || v9 == 3) )
      {
        if ( *(_DWORD *)(v7 + 52) == 0x7FFFFFFF )
        {
          v11 = -1073741675;
          KeReleaseSpinLock((PKSPIN_LOCK)v7, v8);
        }
        else
        {
          active = ndisAoAcActiveRefIncrement(v7, a2);
          v6 = ++*(_DWORD *)(a1 + 848);
          v11 = 0;
          v12 = active;
          KeReleaseSpinLock((PKSPIN_LOCK)v7, v8);
          v3 = v12;
          if ( (byte_140123103 & 4) != 0 )
          {
            LODWORD(v19) = v12;
            *(_DWORD *)v18 = v6;
            LODWORD(MessageGuid) = a2;
            McTemplateK0xqqq_EtwWriteTransfer(
              v13,
              &NicActiveAcquired,
              (const GUID *)(v2 + 4008),
              *(_QWORD *)(v2 + 4024),
              MessageGuid,
              *(_QWORD *)v18,
              v19);
          }
        }
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(v19) = *(_DWORD *)(v7 + 52);
          *(_DWORD *)v18 = *(_DWORD *)(v7 + 376);
          WPP_RECORDER_SF_LDD(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            0xEu,
            0x33u,
            (LPGUID)&WPP_f95a930beee8328147ea537ccd3c5542_Traceguids,
            *(_QWORD *)v18,
            v19,
            *(_DWORD *)(v7 + 380));
        }
        v11 = -1071448017;
        KeReleaseSpinLock((PKSPIN_LOCK)v7, v8);
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v20) = v6;
        LODWORD(v19) = v3;
        *(_DWORD *)v18 = v11;
        WPP_RECORDER_SF_DDD(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xEu,
          0x34u,
          (LPGUID)&WPP_f95a930beee8328147ea537ccd3c5542_Traceguids,
          *(_QWORD *)v18,
          v19,
          v20);
      }
      return v11;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0xEu,
        0x31u,
        (LPGUID)&WPP_f95a930beee8328147ea537ccd3c5542_Traceguids);
    }
    return 3221225659LL;
  }
}
