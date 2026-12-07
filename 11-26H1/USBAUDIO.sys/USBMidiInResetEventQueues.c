/*
 * XREFs of USBMidiInResetEventQueues
 * Callers:
 *     USBMidiInStateChangePin
 * Callees:
 *     <none>
 */

void __fastcall USBMidiInResetEventQueues(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  KSPIN_LOCK *v3; // rdi
  KIRQL v4; // al
  _QWORD *v5; // rdx
  KIRQL v6; // r8
  __int64 v7; // r9
  _QWORD *v8; // rcx
  __int64 v9; // rax
  _QWORD *v10; // rax

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD *)(v1 + 152);
  v3 = (KSPIN_LOCK *)(v1 + 112);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 112));
  *(_BYTE *)(v2 + 32) = 0;
  v5 = (_QWORD *)(v2 + 64);
  v6 = v4;
  v7 = v2 + 80;
  while ( 1 )
  {
    v8 = (_QWORD *)*v5;
    if ( (_QWORD *)*v5 == v5 )
    {
      break;
    }
    if ( (_QWORD *)v8[1] != v5
      || (v9 = *v8, *(_QWORD **)(*v8 + 8LL) != v8)
      || (*v5 = v9,
          *(_QWORD *)(v9 + 8) = v5,
          *(_OWORD *)v8 = 0LL,
          *((_OWORD *)v8 + 1) = 0LL,
          v10 = *(_QWORD **)(v2 + 88),
          *v10 != v7) )
    {
      __fastfail(3u);
    }
    *v8 = v7;
    v8[1] = v10;
    *v10 = v8;
    *(_QWORD *)(v2 + 88) = v8;
  }
  KeReleaseSpinLock(v3, v6);
}
