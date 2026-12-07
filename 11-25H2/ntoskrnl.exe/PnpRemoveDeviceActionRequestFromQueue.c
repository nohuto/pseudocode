/*
 * XREFs of PnpRemoveDeviceActionRequestFromQueue
 * Callers:
 *     PiCMDeviceAction
 *     PiControlGetSetDeviceStatus
 *     PiQueueDeviceRequest
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     ObfDereferenceObjectWithTag
 *     PnpDeleteDeviceActionRequest
 *     PopDirectedDripsClearDisengageReason
 */

__int64 __fastcall PnpRemoveDeviceActionRequestFromQueue(_QWORD *P)
{
  unsigned __int8 v2; // di
  KIRQL v3; // si
  _QWORD *v4; // rdx
  PVOID *v5; // rcx
  __int64 v6; // rbp
  KIRQL v7; // al
  bool v8; // zf
  KIRQL v9; // r14
  KIRQL v10; // al
  void *v11; // rcx

  v2 = 0;
  v3 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
  if ( !*((_BYTE *)P + 84) )
  {
    v4 = (_QWORD *)*P;
    if ( *(_QWORD **)(*P + 8LL) != P || (v5 = (PVOID *)P[1], *v5 != P) )
    {
      __fastfail(3u);
    }
    *v5 = v4;
    v2 = 1;
    v4[1] = v5;
    v6 = *((unsigned int *)P + 6);
    v7 = KeAcquireSpinLockRaiseToDpc(&qword_140F0F180);
    v8 = dword_140F0F188-- == 1;
    v9 = v7;
    if ( v8 )
    {
      PopDirectedDripsClearDisengageReason(4);
    }
    KeReleaseSpinLock(&qword_140F0F180, v9);
    v10 = KeAcquireSpinLockRaiseToDpc(&qword_140F074F0);
    if ( !--dword_140F074F8 && byte_140F07570 )
    {
      qword_140F07578 += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - qword_140F07580;
      qword_140F07580 = 0LL;
    }
    --dword_140F07500[v6];
    KeReleaseSpinLock(&qword_140F074F0, v10);
  }
  KeReleaseSpinLock(&PnpSpinLock, v3);
  if ( v2 )
  {
    v11 = (void *)P[2];
    if ( v11 )
    {
      ObfDereferenceObjectWithTag(v11, 'tlfD');
    }
    PnpDeleteDeviceActionRequest(P);
  }
  return v2;
}
