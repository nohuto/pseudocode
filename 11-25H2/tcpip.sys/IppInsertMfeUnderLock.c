/*
 * XREFs of IppInsertMfeUnderLock
 * Callers:
 *     IppCreateAndInsertMfeUnderLock
 * Callees:
 *     IppStartMfeTimer
 *     tcpxsum
 */

void __fastcall IppInsertMfeUnderLock(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  unsigned __int16 v4; // ax
  __int64 v5; // rdx
  unsigned __int64 v6; // rcx
  __int64 v7; // rax

  v1 = *(_QWORD *)(a1 + 48);
  v3 = *(_QWORD *)(v1 + 808);
  v4 = tcpxsum(0, *(const char **)(a1 + 24), *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v1 + 40) + 16LL) + 6LL));
  v5 = *(_QWORD *)(v1 + 808);
  v6 = *(_QWORD *)(v3 + 8) + 16 * (v4 & (unsigned __int64)(unsigned int)(*(_DWORD *)(v5 + 4) - 1));
  v7 = *(_QWORD *)v6;
  if ( *(_QWORD *)(*(_QWORD *)v6 + 8LL) != v6 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = v7;
  *(_QWORD *)(a1 + 8) = v6;
  *(_QWORD *)(v7 + 8) = a1;
  *(_QWORD *)v6 = a1;
  _InterlockedIncrement((volatile signed __int32 *)v3);
  IppStartMfeTimer(a1, v5);
  *(_QWORD *)(a1 + 16) = 1LL;
}
