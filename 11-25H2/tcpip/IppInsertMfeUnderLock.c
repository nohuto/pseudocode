/*
 * XREFs of IppInsertMfeUnderLock @ 0x1400CCC28
 * Callers:
 *     IppCreateAndInsertMfeUnderLock @ 0x1400CCBE0 (IppCreateAndInsertMfeUnderLock.c)
 * Callees:
 *     IppStartMfeTimer @ 0x1400CE60C (IppStartMfeTimer.c)
 *     tcpxsum @ 0x1401B6FC0 (tcpxsum.c)
 */

__int64 __fastcall IppInsertMfeUnderLock(_QWORD *a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  unsigned __int64 v4; // rcx
  __int64 v5; // rax
  __int64 result; // rax

  v1 = a1[6];
  v3 = *(_QWORD *)(v1 + 808);
  v4 = *(_QWORD *)(v3 + 8)
     + 16
     * ((unsigned __int16)tcpxsum(0LL, a1[3], *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(v1 + 40) + 16LL) + 6LL)) & (unsigned __int64)(unsigned int)(*(_DWORD *)(v3 + 4) - 1));
  v5 = *(_QWORD *)v4;
  if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 )
    __fastfail(3u);
  *a1 = v5;
  a1[1] = v4;
  *(_QWORD *)(v5 + 8) = a1;
  *(_QWORD *)v4 = a1;
  _InterlockedIncrement((volatile signed __int32 *)v3);
  result = IppStartMfeTimer(a1);
  a1[2] = 1LL;
  return result;
}
