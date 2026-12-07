/*
 * XREFs of NtfsWaitForRepair
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     NtfsAcquireSharedVcb
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsWaitForRepair(_LIST_ENTRY *a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  _IRP *MasterIrp; // rax
  CSHORT Type; // r14
  _KEVENT *v9; // rdi
  volatile signed __int32 *p_Lock; // r14
  _KEVENT *v11; // r15
  KIRQL v12; // al
  int Blink_high; // ecx
  __int64 v15; // [rsp+40h] [rbp-58h] BYREF
  __int64 v16; // [rsp+48h] [rbp-50h] BYREF
  __int64 v17[9]; // [rsp+50h] [rbp-48h] BYREF
  KIRQL NewIrql; // [rsp+A8h] [rbp+10h]
  signed int v19; // [rsp+B0h] [rbp+18h]
  _KEVENT *v20; // [rsp+B8h] [rbp+20h] BYREF

  v20 = 0LL;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  if ( CurrentStackLocation->Parameters.Create.Options >= 2 )
  {
    MasterIrp = a2->AssociatedIrp.MasterIrp;
    if ( MasterIrp )
    {
      Type = MasterIrp->Type;
      if ( (unsigned int)NtfsDecodeFileObject(
                           (__int64)a1,
                           (__int64)CurrentStackLocation->FileObject,
                           &v20,
                           v17,
                           &v16,
                           &v15,
                           0) == 1 )
      {
        v5 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0EC5u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
        {
          v6 = 3018439;
          goto LABEL_37;
        }
      }
      else
      {
        v9 = v20;
        NtfsAcquireSharedVcb((__int64)a1, (__int64)v20, 1);
        if ( (v9->Header.SignalState & 1) != 0 )
        {
          if ( Type )
          {
            p_Lock = &v9[233].Header.Lock;
            v11 = (_KEVENT *)((char *)v9 + 5600);
          }
          else
          {
            p_Lock = (volatile signed __int32 *)&v9[234].Header.WaitListHead;
            v11 = (_KEVENT *)((char *)v9 + 5632);
          }
          v19 = 0;
          v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)&v9[230].Header.WaitListHead.Blink);
          NewIrql = v12;
          Blink_high = HIDWORD(v9[231].Header.WaitListHead.Blink);
          if ( (Blink_high & 1) != 0 || LODWORD(v9[231].Header.WaitListHead.Blink) )
          {
            _InterlockedIncrement(p_Lock);
            KeClearEvent(v11);
            KeReleaseSpinLock((PKSPIN_LOCK)&v9[230].Header.WaitListHead.Blink, NewIrql);
            KeSetEvent(v20 + 232, 0, 0);
            KeWaitForSingleObject(v11, Executive, 0, 0, 0LL);
            _InterlockedDecrement(p_Lock);
            v9 = v20;
          }
          else
          {
            if ( (Blink_high & 2) == 0 || (dword_140099978 & 0x4000) != 0 )
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000800, 0x2E0F2Au);
              }
              v19 = -1073739776;
              v9 = v20;
              v12 = NewIrql;
            }
            KeReleaseSpinLock((PKSPIN_LOCK)&v9[230].Header.WaitListHead.Blink, v12);
          }
          NtfsReleaseVcb((__int64)a1, (__int64)v9);
          if ( NtfsStatusDebugFlags && v19 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v19, 0x2E0F36u);
          }
          v5 = v19;
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v19, a2 != 0LL, v19 >= 0);
        }
        else
        {
          NtfsReleaseVcb((__int64)a1, (__int64)v9);
          v5 = -1073741202;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x2E0ED7u);
          }
          NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741202, a2 != 0LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v6 = 3018456;
            goto LABEL_37;
          }
        }
      }
    }
    else
    {
      v5 = -1073741592;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x2E0EB8u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741592, a2 != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v6 = 3018425;
        goto LABEL_37;
      }
    }
  }
  else
  {
    v5 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E0EAEu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v6 = 3018415;
LABEL_37:
      NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    }
  }
  return v5;
}
