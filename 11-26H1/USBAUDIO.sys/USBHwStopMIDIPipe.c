/*
 * XREFs of USBHwStopMIDIPipe
 * Callers:
 *     USBHwStopAllMIDIPipes
 * Callees:
 *     USBHwAbortOrResetPipe
 */

__int64 __fastcall USBHwStopMIDIPipe(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v5; // r14
  unsigned __int32 v6; // esi
  __int64 v7; // rbx
  KIRQL v8; // al
  __int64 v9; // rdx
  int v10; // eax
  KIRQL v11; // bp
  __int64 v12; // rax
  __int64 v13; // rax

  if ( a3 >= *(_DWORD *)(a2 + 32) )
  {
    return (unsigned __int32)-1073741583;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 16);
    v6 = 0;
    v7 = 168LL * a3;
    v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + *(_QWORD *)(a2 + 40) + 104LL));
    *(_BYTE *)(v7 + *(_QWORD *)(a2 + 40) + 41) = 1;
    KeReleaseSpinLock((PKSPIN_LOCK)(v7 + *(_QWORD *)(a2 + 40) + 104LL), v8);
    v9 = *(_QWORD *)(a2 + 40);
    if ( *(char *)(v7 + v9 + 2) < 0 )
    {
      v10 = USBHwAbortOrResetPipe(*(PDEVICE_OBJECT *)(a1 + 40), *(void **)(v7 + v9 + 8), 2u);
      v6 = v10;
      if ( v10 >= 0 || v10 == -1073741810 && *(_BYTE *)(v5 + 67) )
      {
        v6 = 0;
        v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + *(_QWORD *)(a2 + 40) + 104LL));
        v12 = *(_QWORD *)(a2 + 40);
        if ( *(_BYTE *)(v7 + v12 + 72) )
        {
          KeResetEvent((PRKEVENT)(v7 + v12 + 112));
          KeReleaseSpinLock((PKSPIN_LOCK)(v7 + *(_QWORD *)(a2 + 40) + 104LL), v11);
          v6 = KeWaitForSingleObject((PVOID)(v7 + *(_QWORD *)(a2 + 40) + 112LL), Executive, 0, 0, 0LL);
          v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v7 + *(_QWORD *)(a2 + 40) + 104LL));
        }
        v13 = *(_QWORD *)(a2 + 40);
        if ( *(_DWORD *)(v7 + v13 + 64) )
        {
          KeResetEvent((PRKEVENT)(v7 + v13 + 136));
          KeReleaseSpinLock((PKSPIN_LOCK)(v7 + *(_QWORD *)(a2 + 40) + 104LL), v11);
          return (unsigned __int32)KeWaitForSingleObject(
                                     (PVOID)(v7 + *(_QWORD *)(a2 + 40) + 136LL),
                                     Executive,
                                     0,
                                     0,
                                     0LL);
        }
        else
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(v7 + v13 + 104), v11);
        }
      }
    }
  }
  return v6;
}
