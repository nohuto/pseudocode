/*
 * XREFs of IppReassemblyTimeout @ 0x140044EA0
 * Callers:
 *     IppTimeout @ 0x140044830 (IppTimeout.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1400158E0 (IppDereferenceInterface.c)
 *     TtFireTimerEx @ 0x1400472D0 (TtFireTimerEx.c)
 *     IppRemoveReassembly @ 0x140047450 (IppRemoveReassembly.c)
 *     TtInitializeTimer @ 0x140047540 (TtInitializeTimer.c)
 *     IppDeleteReassembly @ 0x140064E78 (IppDeleteReassembly.c)
 *     IppDeleteFragmentGroup @ 0x1400F8F14 (IppDeleteFragmentGroup.c)
 *     _guard_dispatch_icall @ 0x1401B7400 (_guard_dispatch_icall.c)
 */

void __fastcall IppReassemblyTimeout(__int64 a1, unsigned int a2)
{
  KSPIN_LOCK *v3; // rdi
  int v5; // eax
  __int128 *v6; // r14
  int v7; // esi
  PVOID *v8; // rbx
  __int64 v9; // rax
  __int128 *v10; // rcx
  KSPIN_LOCK *v11; // rbx
  PVOID *v12; // rax
  PVOID P; // [rsp+20h] [rbp-20h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-18h]
  __int128 v15; // [rsp+30h] [rbp-10h] BYREF

  p_P = &P;
  v3 = (KSPIN_LOCK *)(a1 + 22352);
  P = &P;
  v15 = 0LL;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22352));
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(v3[11]) )
  {
    v5 = TtFireTimerEx(v3[11], a2, &v15);
    v6 = (__int128 *)v15;
    v7 = v5;
    while ( v6 != &v15 )
    {
      v10 = v6;
      v11 = (KSPIN_LOCK *)v6 - 3;
      v6 = *(__int128 **)v6;
      TtInitializeTimer(v10);
      IppRemoveReassembly(v3, v11);
      KeAcquireSpinLockAtDpcLevel(v11 + 6);
      if ( *((_DWORD *)v11 + 17) == 1 )
      {
        v11[7] = 0LL;
        *((_DWORD *)v11 + 17) = 2;
      }
      else
      {
        v12 = p_P;
        if ( *p_P != &P )
LABEL_16:
          __fastfail(3u);
        v11[1] = (KSPIN_LOCK)p_P;
        *v11 = (KSPIN_LOCK)&P;
        *v12 = v11;
        p_P = (PVOID *)v11;
        if ( *((_DWORD *)v11 + 16) == 1 && _InterlockedIncrement64((volatile signed __int64 *)(v11[7] + 152)) <= 1 )
          __fastfail(0xEu);
      }
      KeReleaseSpinLockFromDpcLevel(v11 + 6);
    }
    KeReleaseSpinLockFromDpcLevel(v3);
    while ( 1 )
    {
      v8 = (PVOID *)P;
      if ( P == &P )
        break;
      if ( *((PVOID **)P + 1) != &P )
        goto LABEL_16;
      v9 = *(_QWORD *)P;
      if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
        goto LABEL_16;
      P = *(PVOID *)P;
      *(_QWORD *)(v9 + 8) = &P;
      if ( *((_DWORD *)v8 + 16) == 1 )
      {
        (*(void (__fastcall **)(PVOID *))(a1 + 224))(v8);
        IppDereferenceInterface(v8[7]);
        IppDeleteReassembly(v8);
      }
      else
      {
        IppDeleteFragmentGroup(v8);
      }
    }
    if ( v7 )
    {
      *(_DWORD *)(a1 + 22892) += v7;
      IppTimerProtocolTimersProcessed += v7;
    }
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel(v3);
  }
}
