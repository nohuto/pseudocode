/*
 * XREFs of USBPORT_Core_DetectActiveUrb @ 0x18001A500
 * Callers:
 *     USBPORT_ProcessURB @ 0x180018DF0 (USBPORT_ProcessURB.c)
 * Callees:
 *     USBPORT_SetMiniDumpData @ 0x180024860 (USBPORT_SetMiniDumpData.c)
 */

void __fastcall USBPORT_Core_DetectActiveUrb(
        _QWORD *Object,
        ULONG_PTR BugCheckParameter3,
        ULONG_PTR BugCheckParameter4)
{
  __int64 v3; // rbx
  KIRQL v7; // al
  __int64 v8; // r8
  KIRQL v9; // r15
  __int64 v10; // rdx
  _QWORD *v11; // r9
  _QWORD *i; // rax
  __int64 v13; // r8
  ULONG_PTR v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx

  v3 = Object[8];
  if ( *(_DWORD *)v3 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 4608));
  *(_DWORD *)(v3 + 4616) = 1;
  v8 = Object[8];
  v9 = v7;
  if ( *(_QWORD *)(v8 + 40) )
  {
    v10 = *(_QWORD *)(v8 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
    *(_DWORD *)v10 = 811951682;
    *(_QWORD *)(v10 + 8) = 0LL;
    *(_QWORD *)(v10 + 16) = BugCheckParameter4;
    *(_QWORD *)(v10 + 24) = BugCheckParameter3;
  }
  v11 = (_QWORD *)(v3 + 4432);
  for ( i = *(_QWORD **)(v3 + 4432); ; i = (_QWORD *)*i )
  {
    v13 = Object[8];
    if ( i == v11 )
      break;
    v14 = (ULONG_PTR)(i - 2);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v15 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_DWORD *)v15 = 845506114;
      *(_QWORD *)(v15 + 8) = i;
      *(_QWORD *)(v15 + 16) = *(_QWORD *)(v14 + 208);
      *(_QWORD *)(v15 + 24) = v14;
    }
    if ( *(_DWORD *)(v14 + 48) != 1131967060 )
      KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)(i - 2), 0x43787254uLL, 0LL);
    v16 = *(_QWORD *)(v14 + 208);
    if ( v16 && v16 == BugCheckParameter3 )
    {
      USBPORT_SetMiniDumpData(Object);
      KeBugCheckEx(0xFEu, 4uLL, BugCheckParameter3, BugCheckParameter4, v14);
    }
    v17 = *(_QWORD *)(v14 + 232);
    if ( v17 )
    {
      if ( v17 == BugCheckParameter4 )
      {
        USBPORT_SetMiniDumpData(Object);
        KeBugCheckEx(0xFEu, 2uLL, *(_QWORD *)(v14 + 208), BugCheckParameter3, BugCheckParameter4);
      }
    }
  }
  if ( *(_QWORD *)(v13 + 40) )
  {
    v18 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v18 = 879060578;
    *(_QWORD *)(v18 + 8) = 0LL;
    *(_QWORD *)(v18 + 16) = BugCheckParameter3;
    *(_QWORD *)(v18 + 24) = 0LL;
  }
  v19 = Object[8];
  if ( *(_DWORD *)v19 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, Object[8], 0x4F444648uLL, 0LL);
  *(_DWORD *)(v19 + 4616) = 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(v19 + 4608), v9);
}
