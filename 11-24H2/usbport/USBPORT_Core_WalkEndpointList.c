/*
 * XREFs of USBPORT_Core_WalkEndpointList @ 0x180021658
 * Callers:
 *     USBPORT_Core_ResumeAllEndpoints @ 0x180021540 (USBPORT_Core_ResumeAllEndpoints.c)
 *     USBPORT_Core_ZapAllEndpoints @ 0x180032ED4 (USBPORT_Core_ZapAllEndpoints.c)
 * Callees:
 *     USBPORT_AcquireEpListLock @ 0x18000CDC0 (USBPORT_AcquireEpListLock.c)
 *     USBPORT_ReleaseEpListLock @ 0x1800144D0 (USBPORT_ReleaseEpListLock.c)
 *     USBPORT_AssertSig @ 0x1800161C0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall @ 0x180044270 (_guard_dispatch_icall.c)
 */

void __fastcall USBPORT_Core_WalkEndpointList(__int64 a1, void (__fastcall *a2)(__int64, ULONG_PTR))
{
  int *v2; // rsi
  __int64 TimeIncrement; // r10
  __int64 v6; // rcx
  __int64 v7; // r9
  ULONG_PTR *v8; // rsi
  ULONG_PTR i; // rbx
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // rdx
  KIRQL v19; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(int **)(a1 + 64);
  v19 = 0;
  USBPORT_AssertSig((ULONG_PTR)v2, *v2, 0x4F444648u);
  USBPORT_AcquireEpListLock(a1, &v19);
  TimeIncrement = KeQueryTimeIncrement();
  v6 = MEMORY[0xFFFFF78000000320];
  v7 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v7 + 40) )
  {
    v17 = *(_QWORD *)(v7 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v7 + 24)) & *(_DWORD *)(v7 + 32));
    *(_QWORD *)(v17 + 8) = SHIDWORD(v6);
    *(_QWORD *)(v17 + 16) = (unsigned int)v6;
    *(_DWORD *)v17 = 813133925;
    *(_QWORD *)(v17 + 24) = TimeIncrement;
  }
  v8 = (ULONG_PTR *)(v2 + 1148);
  for ( i = *v8; (ULONG_PTR *)i != v8; i = *(_QWORD *)i )
  {
    v10 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v10 + 40) )
    {
      v11 = *(_QWORD *)(v10 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v10 + 24)) & *(_DWORD *)(v10 + 32));
      *(_QWORD *)(v11 + 24) = 0LL;
      *(_DWORD *)v11 = 829911141;
      *(_QWORD *)(v11 + 8) = i;
      *(_QWORD *)(v11 + 16) = a2;
    }
    USBPORT_AssertSig(i, *(_DWORD *)(i + 16), 0x50456368u);
    a2(a1, i);
    v12 = MEMORY[0xFFFFF78000000320];
    v13 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v13 + 40) )
    {
      v14 = *(_QWORD *)(v13 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
      *(_QWORD *)(v14 + 16) = SHIDWORD(v12);
      *(_QWORD *)(v14 + 24) = (unsigned int)v12;
      *(_DWORD *)v14 = 846688357;
      *(_QWORD *)(v14 + 8) = i;
    }
  }
  v15 = MEMORY[0xFFFFF78000000320];
  v16 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v16 + 40) )
  {
    v18 = *(_QWORD *)(v16 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
    *(_QWORD *)(v18 + 24) = 0LL;
    *(_QWORD *)(v18 + 8) = SHIDWORD(v15);
    *(_QWORD *)(v18 + 16) = (unsigned int)v15;
    *(_DWORD *)v18 = 863465573;
  }
  USBPORT_ReleaseEpListLock(a1, v19);
}
