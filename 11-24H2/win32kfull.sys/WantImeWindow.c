/*
 * XREFs of ?WantImeWindow@@YAHPEAUtagWND@@0@Z
 * Callers:
 *     ?zzzImeSetFutureOwner@@YAXPEAUtagWND@@0@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

__int64 __fastcall WantImeWindow(struct tagWND *a1, struct tagWND *a2)
{
  struct tagWND *v3; // rdi
  __int16 *v4; // rcx
  __int16 v5; // bx
  __int64 v6; // rsi
  __int64 v7; // rax
  __int16 *v8; // rcx
  __int16 v9; // bx

  v3 = a1;
  if ( (_InterlockedCompareExchange((volatile signed __int32 *)PtiCurrent((__int64)a1, (__int64)a2) + 134, 0, 0) & 0x2000000) != 0 )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(*((_QWORD *)a2 + 5) + 18LL) & 4) != 0 )
  {
    return 0LL;
  }
  v4 = *(__int16 **)(*((_QWORD *)a2 + 17) + 8LL);
  v5 = *v4;
  if ( v5 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v4) + 21056) + 898LL) )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)a2 + 17) + 8LL) + 10LL) & 1) != 0 )
  {
    return 0LL;
  }
  v6 = *((_QWORD *)a2 + 3);
  if ( !v6 )
  {
    return 0LL;
  }
  v7 = *(_QWORD *)(v6 + 40);
  if ( !v7 || (*(_DWORD *)(v7 + 64) & 4) != 0 )
  {
    return 0LL;
  }
  if ( v3 )
  {
    while ( v3 && v6 == *((_QWORD *)v3 + 3) )
    {
      if ( v3 == *(struct tagWND **)(v6 + 112) )
      {
        return 0LL;
      }
      v8 = *(__int16 **)(*((_QWORD *)v3 + 17) + 8LL);
      v9 = *v8;
      if ( v9 == *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v8) + 21056) + 898LL)
        || (*(_BYTE *)(*(_QWORD *)(*((_QWORD *)v3 + 17) + 8LL) + 10LL) & 1) != 0 )
      {
        return 0LL;
      }
      v3 = (struct tagWND *)*((_QWORD *)v3 + 13);
    }
  }
  return 1LL;
}
