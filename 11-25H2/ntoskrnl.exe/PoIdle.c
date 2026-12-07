/*
 * XREFs of PoIdle
 * Callers:
 *     KiIdleLoop
 * Callees:
 *     HalProcessorIdle
 *     KeExecuteVerw
 *     KeIdleSpecCtrl
 *     PpmEventIdleStateChange
 *     PpmIdleExecuteTransition
 *     PpmIdleSelectStates
 *     PpmPerfSetProcessorIdle
 *     PpmResetProcessorIdleAccounting
 *     PpmUpdateProcessorIdleAccounting
 *     PpmWakeClockOwnerIfNeeded
 */

char __fastcall PoIdle(ULONG_PTR BugCheckParameter4)
{
  char result; // al
  __int64 v3; // rsi
  unsigned int *v4; // r15
  char i; // r12
  bool v6; // zf
  char v7; // r13
  int v8; // edx
  unsigned __int16 v9; // si
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  __int64 v12; // rdx
  signed __int16 v13; // tt
  unsigned int v14; // [rsp+60h] [rbp-9h] BYREF
  int v15; // [rsp+64h] [rbp-5h] BYREF
  int v16; // [rsp+68h] [rbp-1h] BYREF
  unsigned int v17; // [rsp+6Ch] [rbp+3h] BYREF
  __int64 v18; // [rsp+70h] [rbp+7h] BYREF
  __int64 v19; // [rsp+78h] [rbp+Fh] BYREF
  __int64 v20[8]; // [rsp+80h] [rbp+17h] BYREF
  int v21; // [rsp+D8h] [rbp+6Fh] BYREF
  char v22; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v23; // [rsp+E8h] [rbp+7Fh] BYREF

  result = dword_140F0CECC;
  v16 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v20[0] = 0LL;
  LOBYTE(v23) = 0;
  v22 = 0;
  v17 = 0;
  v14 = 0;
  LOBYTE(v21) = 0;
  if ( !BYTE5(PpmCurrentProfile[61 * dword_140F0CECC + 25]) )
  {
    v3 = *(_QWORD *)(BugCheckParameter4 + 34880);
    v4 = *(unsigned int **)(BugCheckParameter4 + 34888);
    if ( !v3 )
    {
      v15 = 0;
      KeIdleSpecCtrl(BugCheckParameter4, 1, &v15, 0);
      if ( (_WORD)v15 )
      {
        __writemsr(0x48u, 0LL);
      }
      if ( HIWORD(v15) )
      {
        KeExecuteVerw();
      }
      HalProcessorIdle();
    }
    for ( i = 0; ; i = 1 )
    {
      *(_DWORD *)(v3 + 1036) = 0;
      PpmUpdateProcessorIdleAccounting((_QWORD *)(BugCheckParameter4 + 34880));
      *(_BYTE *)(v3 + 5) = 1;
      PpmPerfSetProcessorIdle(BugCheckParameter4, (char *)&v21);
      v6 = PpmIdleVetoBias == 0;
      *(_WORD *)(v3 + 56) = 0;
      if ( !v6 && *(_BYTE *)(v3 + 16) )
      {
        v9 = 0;
        if ( (*(_BYTE *)(BugCheckParameter4 + 1756) & 1) != 0 )
        {
          v10 = *(_WORD *)(BugCheckParameter4 + 1766);
          if ( v10 )
          {
            *(_WORD *)(BugCheckParameter4 + 1752) |= 1u;
            v9 = v10;
          }
        }
        _m_prefetchw((const void *)(BugCheckParameter4 + 1760));
        if ( (*(_WORD *)(BugCheckParameter4 + 1760) & 4) != 0 )
        {
          if ( (*(_BYTE *)(BugCheckParameter4 + 1752) & 1) != 0 )
          {
            v11 = *(_WORD *)(BugCheckParameter4 + 1766);
            if ( (v11 & 3) == 0 )
            {
              v9 |= 2u;
              *(_WORD *)(BugCheckParameter4 + 1766) = v11 | 2;
              __writemsr(0x48u, v11 | 2u);
            }
          }
          _InterlockedOr16((volatile signed __int16 *)(BugCheckParameter4 + 1760), 2u);
          v12 = *(_QWORD *)(BugCheckParameter4 + 11696);
          _m_prefetchw((const void *)(v12 + 1760));
          do
          {
            v13 = *(_WORD *)(v12 + 1760);
          }
          while ( v13 != _InterlockedCompareExchange16((volatile signed __int16 *)(v12 + 1760), v13 & 0xFFE4 | 0xA, v13) );
        }
        v6 = (*(_BYTE *)(BugCheckParameter4 + 1756) & 0x40) == 0;
        v21 = v9;
        if ( !v6 )
        {
          HIWORD(v21) = *(_WORD *)(BugCheckParameter4 + 44714);
        }
        v15 = v21;
        if ( v9 )
        {
          __writemsr(0x48u, 0LL);
        }
        if ( HIWORD(v21) )
        {
          KeExecuteVerw();
        }
        HalProcessorIdle();
      }
      v7 = v21;
      PpmIdleSelectStates(
        BugCheckParameter4,
        v21,
        (LARGE_INTEGER *)&v18,
        (ULONGLONG *)&v19,
        &v16,
        &v14,
        (int *)&v17,
        v20,
        (bool *)&v22);
      v8 = *(_DWORD *)(v3 + 24);
      if ( v14 != v8 )
      {
        *(_DWORD *)(v3 + 32) = v8;
        *(_DWORD *)(v3 + 24) = v14;
        PpmEventIdleStateChange(v14, v8);
      }
      v6 = v4[1]++ == -1;
      if ( v6 )
      {
        PpmResetProcessorIdleAccounting(v4, v18);
      }
      PpmWakeClockOwnerIfNeeded(BugCheckParameter4, *(_BYTE *)(344LL * v14 + v3 + 1393));
      result = PpmIdleExecuteTransition(BugCheckParameter4, v14, v17, v20[0], v16, v18, v19, v22, v7, i, (char *)&v23);
      if ( !(_BYTE)v23 )
      {
        break;
      }
    }
  }
  return result;
}
