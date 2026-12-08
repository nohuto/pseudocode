/*
 * XREFs of WriteCookAccess
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     AcpiDiagTraceAmlError
 *     DequeueAndReadyContext
 *     HeapFree
 *     LogError
 *     PrintDebugMessage
 *     QueueContext
 */

__int64 __fastcall WriteCookAccess(__int64 a1, __int64 a2, int a3)
{
  const void *v3; // rsi
  int v6; // r8d
  _DWORD *v7; // r12
  __int64 v8; // rbp
  signed __int32 v9; // edi
  __int64 v10; // r9
  int v11; // eax
  unsigned __int64 v12; // r8
  int v14; // r8d
  KIRQL v15; // bl
  _QWORD *v16; // rcx
  const void *v17; // r8
  bool v18; // zf
  signed __int32 v19; // eax
  signed __int32 v20; // esi
  KIRQL v21; // r13
  __int32 v22; // edi
  __int64 v23; // r8
  __int64 v24; // rdx
  _DWORD *v25; // rdi
  int v26; // eax
  const void *v27; // r15
  signed __int32 v28; // eax

  LODWORD(v3) = a3;
  if ( a3 )
  {
    v6 = 3;
  }
  else
  {
    v6 = *(_DWORD *)(a2 + 16) & 0xF;
  }
  v7 = (_DWORD *)(a2 + 16);
  v8 = *(_QWORD *)(*(_QWORD *)(a2 + 32) + 96LL);
  if ( !v6 )
  {
    if ( !*(_BYTE *)(a2 + 88) )
    {
      *v7 += 2;
      goto LABEL_6;
    }
    LOBYTE(v20) = 0;
    if ( (gDebugger & 0x100) != 0 )
    {
      _m_prefetchw(&gDebugger);
      v20 = gDebugger;
      do
      {
        v28 = _InterlockedCompareExchange(&gDebugger, v20 & 0xFFFFFFEF, v20);
        v18 = v20 == v28;
        v20 = v28;
      }
      while ( !v18 );
    }
    v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 24));
    v22 = _InterlockedExchange((volatile __int32 *)(v8 + 16), 1);
    if ( v22 )
    {
      QueueContext(a1, 0xFFFFu, v8 + 32);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 24), v21);
    if ( v22 )
    {
      goto LABEL_10;
    }
    v23 = *(_QWORD *)(a2 + 40);
    v24 = *(_QWORD *)(a2 + 32);
    v25 = (_DWORD *)(a2 + 16);
    ++*(_DWORD *)(a2 + 16);
    v26 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, __int64, _QWORD, __int64 (__fastcall *)(__int64), __int64))(v23 + 16))(
            0LL,
            v24 + 120,
            *(_QWORD *)(a2 + 48),
            *(unsigned int *)(a2 + 56),
            a2 + 80,
            *(_QWORD *)(v23 + 24),
            RestartCtxtCallback,
            a1 + 328);
    v27 = (const void *)v26;
    if ( (v20 & 0x10) != 0 )
    {
      _InterlockedOr(&gDebugger, 0x10u);
    }
    if ( v26 == 259 )
    {
      goto LABEL_10;
    }
    if ( v26 )
    {
      LogError(-1072431080);
      AcpiDiagTraceAmlError(a1, -1072431080);
      v17 = v27;
      goto LABEL_32;
    }
    goto LABEL_34;
  }
  v14 = v6 - 1;
  if ( !v14 )
  {
    v25 = (_DWORD *)(a2 + 16);
LABEL_34:
    *(_QWORD *)(a2 + 64) |= *(_QWORD *)(a2 + 80) & ~*(_QWORD *)(a2 + 72);
    ++*v25;
    goto LABEL_6;
  }
  v12 = (unsigned int)(v14 - 1);
  if ( (_DWORD)v12 )
  {
    if ( (_DWORD)v12 != 1 )
    {
      return (unsigned int)v3;
    }
    goto LABEL_15;
  }
LABEL_6:
  LOBYTE(v9) = 0;
  if ( (gDebugger & 0x100) != 0 )
  {
    _m_prefetchw(&gDebugger);
    v9 = gDebugger;
    do
    {
      v19 = _InterlockedCompareExchange(&gDebugger, v9 & 0xFFFFFFEF, v9);
      v18 = v9 == v19;
      v9 = v19;
    }
    while ( !v18 );
  }
  v10 = *(_QWORD *)(a2 + 40);
  ++*v7;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, __int64, _QWORD, __int64 (__fastcall *)(__int64), __int64))(v10 + 16))(
          1LL,
          *(_QWORD *)(a2 + 32) + 120LL,
          *(_QWORD *)(a2 + 48),
          *(unsigned int *)(a2 + 56),
          a2 + 64,
          *(_QWORD *)(v10 + 24),
          RestartCtxtCallback,
          a1 + 328);
  v3 = (const void *)v11;
  if ( (v9 & 0x10) != 0 )
  {
    _InterlockedOr(&gDebugger, 0x10u);
  }
  if ( v11 == 259 )
  {
LABEL_10:
    LODWORD(v3) = 32772;
    return (unsigned int)v3;
  }
  if ( v11 )
  {
    LogError(-1072431080);
    AcpiDiagTraceAmlError(a1, -1072431080);
    v17 = v3;
LABEL_32:
    PrintDebugMessage(0xD4u, (const void *)*(unsigned __int8 *)(v8 + 12), v17, 0LL, 0LL);
    LODWORD(v3) = -1072431080;
    return (unsigned int)v3;
  }
LABEL_15:
  if ( *(_BYTE *)(a2 + 88) )
  {
    v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 24));
    DequeueAndReadyContext((_QWORD **)(v8 + 32));
    _InterlockedExchange((volatile __int32 *)(v8 + 16), 0);
    KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 24), v15);
  }
  v16 = *(_QWORD **)(a1 + 416);
  *(_QWORD *)(a1 + 416) = v16[1];
  HeapFree(v16, a2, (LPVOID)v12);
  return (unsigned int)v3;
}
