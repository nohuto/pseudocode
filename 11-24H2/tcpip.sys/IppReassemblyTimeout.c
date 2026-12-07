/*
 * XREFs of IppReassemblyTimeout
 * Callers:
 *     IppTimeout
 * Callees:
 *     _guard_dispatch_icall
 *     IppDeleteFragmentGroup
 *     IppDeleteReassembly
 *     IppDereferenceInterface
 *     IppRemoveReassembly
 *     TtFireTimerEx
 *     TtInitializeTimer
 */

void __fastcall IppReassemblyTimeout(__int64 a1, unsigned int a2)
{
  __int64 v3; // rdi
  int v5; // eax
  __int128 *v6; // r14
  int v7; // esi
  PVOID *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  _QWORD *v12; // rax
  PVOID P; // [rsp+20h] [rbp-20h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-18h]
  __int128 v15; // [rsp+30h] [rbp-10h] BYREF

  p_P = &P;
  v3 = a1 + 22352;
  P = &P;
  v15 = 0LL;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 22352));
  if ( (unsigned int)RtlGetNextExpirationTimerWheelTick(*(_QWORD *)(v3 + 88)) )
  {
    v5 = TtFireTimerEx(*(_QWORD *)(v3 + 88), a2, &v15);
    v6 = (__int128 *)v15;
    v7 = v5;
    while ( v6 != &v15 )
    {
      v10 = (__int64)v6;
      v11 = (__int64)v6 - 24;
      v6 = *(__int128 **)v6;
      TtInitializeTimer(v10);
      IppRemoveReassembly(v3, v11);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v11 + 48));
      if ( *(_DWORD *)(v11 + 68) == 1 )
      {
        *(_QWORD *)(v11 + 56) = 0LL;
        *(_DWORD *)(v11 + 68) = 2;
      }
      else
      {
        v12 = p_P;
        if ( *p_P != &P )
        {
LABEL_16:
          __fastfail(3u);
        }
        *(_QWORD *)(v11 + 8) = p_P;
        *(_QWORD *)v11 = &P;
        *v12 = v11;
        p_P = (PVOID *)v11;
        if ( *(_DWORD *)(v11 + 64) == 1
          && _InterlockedIncrement64((volatile signed __int64 *)(*(_QWORD *)(v11 + 56) + 152LL)) <= 1 )
        {
          __fastfail(0xEu);
        }
      }
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v11 + 48));
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v3);
    while ( 1 )
    {
      v8 = (PVOID *)P;
      if ( P == &P )
      {
        break;
      }
      if ( *((PVOID **)P + 1) != &P )
      {
        goto LABEL_16;
      }
      v9 = *(_QWORD *)P;
      if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      {
        goto LABEL_16;
      }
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
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v3);
  }
}
