/*
 * XREFs of ?ndisNicQuietCheckRef@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisAoAcTempRefWorkItem@@YAXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 *     ?ndisNicActiveHandleCleanup@@YAXPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@@Z
 * Callees:
 *     ?ndisRequestNicQuiet@@YAJPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSelectiveSuspendStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSelectiveSuspendStopWdf@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisSubmitIdleRequest@@YAHPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?NdisUnexpectedAoAcError@@YAXPEAU_NDIS_MINIPORT_BLOCK@@GJ@Z
 *     ?ndisUpdateCsSpuriousWakeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_WAKE_REASON_TYPE@@@Z
 *     WPP_RECORDER_SF_Lq
 */

__int64 __fastcall ndisNicQuietCheckRef(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_MINIPORT_AOAC *AoAc; // rdi
  KIRQL v3; // bp
  unsigned int v4; // esi
  KIRQL v5; // al
  int v6; // ebp
  KIRQL v7; // al
  KIRQL v8; // bl

  AoAc = a1->AoAc;
  v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
  if ( !*((_DWORD *)AoAc + 13) && !*((_DWORD *)AoAc + 95) && !*((_DWORD *)AoAc + 94) )
  {
    *((_DWORD *)AoAc + 94) = 1;
    KeClearEvent((PRKEVENT)((char *)AoAc + 392));
    KeClearEvent((PRKEVENT)((char *)AoAc + 416));
    v4 = 0;
    if ( *((_QWORD *)AoAc + 104) )
    {
      *((_QWORD *)AoAc + 102) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)AoAc + 104);
      *((_QWORD *)AoAc + 104) = 0LL;
    }
    if ( (*((_DWORD *)AoAc + 97) & 1) != 0 && a1->LastWakeReason == 65534 )
    {
      ++*((_DWORD *)AoAc + 213);
      ndisUpdateCsSpuriousWakeStats(AoAc, 0xFFFEu);
    }
    *((_DWORD *)AoAc + 97) = 0;
    *((_DWORD *)AoAc + 271) = 0;
    KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v3);
    if ( !a1->SelectiveSuspend )
    {
      goto LABEL_20;
    }
    if ( (a1->Flags & 0x80u) == 0 )
    {
      ndisSelectiveSuspendStop(a1, 7);
    }
    else
    {
      ndisSelectiveSuspendStopWdf((struct _NDIS_FILTER_BLOCK *)a1, 7);
    }
    if ( a1->SelectiveSuspend && (a1->PnPFlags & 0x60) == 0x60 && (unsigned int)(a1->DeviceCaps.DeviceWake - 2) <= 2 )
    {
      v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
      *((_BYTE *)AoAc + 384) = 0;
      KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v5);
      v6 = ndisSubmitIdleRequest(a1, 1u);
      if ( v6 != 259 )
      {
        NdisUnexpectedAoAcError(a1, 3LL, 0LL);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Lq(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xEu,
            0x1Cu,
            (LPGUID)&WPP_f95a930beee8328147ea537ccd3c5542_Traceguids,
            v6,
            a1);
        }
        v4 = -1073741823;
        goto LABEL_21;
      }
    }
    else
    {
LABEL_20:
      v4 = ndisRequestNicQuiet(a1, 0);
      if ( v4 )
      {
LABEL_21:
        v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)AoAc);
        *((_DWORD *)AoAc + 94) = 4;
        v8 = v7;
        KeSetEvent((PRKEVENT)((char *)AoAc + 392), 0, 0);
        KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v8);
      }
    }
    KeSetEvent((PRKEVENT)((char *)AoAc + 416), 0, 0);
    return v4;
  }
  if ( (unsigned int)(*((_DWORD *)AoAc + 94) - 1) <= 1 && *((_QWORD *)AoAc + 105) )
  {
    *((_QWORD *)AoAc + 103) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *((_QWORD *)AoAc + 105);
    *((_QWORD *)AoAc + 105) = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)AoAc, v3);
  return 0LL;
}
