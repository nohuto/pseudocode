/*
 * XREFs of HidpPolledTimerDpc @ 0x1800015E0
 * Callers:
 *     <none>
 * Callees:
 *     GetHidclassCollection @ 0x180002010 (GetHidclassCollection.c)
 *     ReadPolledDevice @ 0x18001E9F0 (ReadPolledDevice.c)
 */

void __fastcall HidpPolledTimerDpc(
        struct _KDPC *Dpc,
        _QWORD *DeferredContext,
        PVOID SystemArgument1,
        PVOID SystemArgument2)
{
  __int64 HidclassCollection; // rax
  __int64 v6; // rbp
  KSPIN_LOCK *v7; // rsi
  KIRQL v8; // al
  __int64 v9; // rbx
  __int64 v10; // rdx

  if ( *((_DWORD *)DeferredContext + 1) == 3 )
  {
    HidclassCollection = GetHidclassCollection(DeferredContext[8] + 32LL, *((unsigned int *)DeferredContext + 2));
    v6 = HidclassCollection;
    if ( HidclassCollection )
    {
      v7 = (KSPIN_LOCK *)(HidclassCollection + 232);
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(HidclassCollection + 232));
      v9 = *(_QWORD *)(v6 + 216);
      KeReleaseSpinLock(v7, v8);
      if ( v9 == v6 + 216 )
      {
        *(_BYTE *)(v6 + 252) = 1;
      }
      else
      {
        LOBYTE(v10) = 1;
        if ( (unsigned __int8)ReadPolledDevice(DeferredContext, v10) )
          return;
      }
      KeSetTimer(
        (PKTIMER)(v6 + 88),
        (LARGE_INTEGER)((unsigned int)(-10000 * *(_DWORD *)(v6 + 80)) | 0xFFFFFFFF00000000uLL),
        (PKDPC)(v6 + 152));
    }
  }
}
