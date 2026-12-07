/*
 * XREFs of PopWriteImageHeader
 * Callers:
 *     PopSaveHiberContext
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrint
 *     KeBugCheckEx
 *     KeQueryPerformanceCounter
 *     PopWriteHiberPages
 *     tcpxsum
 */

__int64 __fastcall PopWriteImageHeader(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  ULONG_PTR BugCheckParameter4; // rsi
  __int64 v6; // rdx
  unsigned __int64 v8; // rax
  LARGE_INTEGER PerformanceCounter; // rax
  unsigned int v10; // r10d
  _QWORD *v11; // r8
  __int64 v12; // r9
  __int64 v13; // rsi
  __int64 v14; // r11
  char *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  _OWORD *v18; // rax
  __int64 *v19; // rcx
  __int128 v20; // xmm1
  __int64 v21; // rcx
  __int64 result; // rax

  BugCheckParameter4 = a3;
  v6 = *(unsigned int *)(a2 + 80);
  if ( (_DWORD)v6 != a3 )
  {
    DbgPrint("MemImage->WakeCheck %lx doesn't make PoWakeCheck %lx\n", v6, a3);
    KeBugCheckEx(0xA0u, 0x109uLL, 0xAuLL, *(unsigned int *)(a2 + 80), BugCheckParameter4);
  }
  qword_140F0CA90 = *(_QWORD *)(a2 + 1200);
  dword_140F0CA98 = *(_DWORD *)(a1 + 288);
  v8 = __rdtsc();
  qword_140F0C990 = (((unsigned __int64)HIDWORD(v8) << 32) | (unsigned int)v8) - a4;
  dword_140F0CB74 = ((unsigned int)dword_140F0C820 >> 4) - 1;
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v10 = 0;
  for ( qword_140F0C9C8 = PerformanceCounter.QuadPart;
        v10 < *(_DWORD *)(a1 + 288);
        qword_140F0C9A8 += *(_QWORD *)(*(_QWORD *)(a1 + 296) + v12 + 80) )
  {
    v11 = &unk_140F0CC20;
    v12 = 168LL * v10;
    v13 = 5LL;
    v14 = v12 - (_QWORD)&unk_140F0CC20;
    do
    {
      v15 = (char *)v11 + v14;
      *v11 += *(_QWORD *)((char *)v11 + v14 + *(_QWORD *)(a1 + 296) + 88);
      ++v11;
      *(_QWORD *)&v15[*(_QWORD *)(a1 + 296) + 88] = 0LL;
      --v13;
    }
    while ( v13 );
    ++v10;
    qword_140F0CB40 += *(_QWORD *)(*(_QWORD *)(a1 + 296) + v12 + 56);
    qword_140F0C9A0 += *(_QWORD *)(*(_QWORD *)(a1 + 296) + v12 + 40);
  }
  qword_140F0CB50 = qword_140F0CB68;
  qword_140F0CB60 = (unsigned int)dword_140F0CB70;
  qword_140F0CB68 += qword_140F0CB48;
  v16 = qword_140F0CB38;
  dword_140F0CB70 += qword_140F0CB58;
  *(_QWORD *)(a2 + 88) = qword_140F0CB38;
  if ( byte_140F0C841 )
  {
    *(_QWORD *)(a2 + 88) = qword_140F0CB40 + v16;
  }
  v17 = 6LL;
  v18 = (_OWORD *)(a2 + 136);
  v19 = &qword_140F0C978;
  do
  {
    *v18 = *(_OWORD *)v19;
    v18[1] = *((_OWORD *)v19 + 1);
    v18[2] = *((_OWORD *)v19 + 2);
    v18[3] = *((_OWORD *)v19 + 3);
    v18[4] = *((_OWORD *)v19 + 4);
    v18[5] = *((_OWORD *)v19 + 5);
    v18[6] = *((_OWORD *)v19 + 6);
    v18 += 8;
    v20 = *((_OWORD *)v19 + 7);
    v19 += 16;
    *(v18 - 1) = v20;
    --v17;
  }
  while ( v17 );
  *(_DWORD *)a2 = 1380075848;
  *(_DWORD *)(a2 + 8) = tcpxsum(0, (const char *)a2, 0x4F0u);
  PopWriteHiberPages(a1, a2, 1uLL, 0LL);
  result = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 72LL);
  if ( result )
  {
    return guard_dispatch_icall_no_overrides(v21);
  }
  return result;
}
