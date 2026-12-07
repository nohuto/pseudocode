/*
 * XREFs of RtlpHpSegContextCompact
 * Callers:
 *     RtlpHpHeapCompact
 * Callees:
 *     RtlAcquireSRWLockExclusive
 *     RtlpHpSegFreeRangeInsert
 *     RtlpHpSegFreeRangeRemove
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegSegmentFree
 *     RtlReleaseSRWLockExclusive
 */

_QWORD *__fastcall RtlpHpSegContextCompact(__int64 a1)
{
  bool v1; // zf
  _QWORD *v2; // rbx
  _QWORD *v4; // rsi
  unsigned __int64 j; // rbx
  _QWORD *result; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rax
  __int64 v9; // rcx
  _QWORD *v10; // rdx
  _QWORD **v11; // rcx
  unsigned __int64 v12; // rdx
  _QWORD *v13; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v14; // [rsp+28h] [rbp-20h]
  char i; // [rsp+50h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 88) == 0LL;
  v2 = &v13;
  v14 = &v13;
  v13 = &v13;
  if ( !v1 )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
    v4 = *(_QWORD **)(a1 + 72);
    for ( i = -1; v4 != (_QWORD *)(a1 + 72); v4 = (_QWORD *)*v4 )
    {
      for ( j = (unsigned __int64)&v4[4 * *(unsigned __int8 *)(a1 + 10)];
            j < (unsigned __int64)(v4 + 1024);
            j += 32LL * *(unsigned __int8 *)(j + 31) )
      {
        if ( (*(_BYTE *)(j + 24) & 1) == 0 && *(_WORD *)(j + 28) != 0xFFFF )
        {
          RtlpHpSegFreeRangeRemove(a1, j);
          *(_BYTE *)(j + 24) |= 1u;
          v7 = 32LL * ((unsigned int)*(unsigned __int8 *)(j + 31) - 1);
          *(_BYTE *)(v7 + j + 24) |= 1u;
          j = RtlpHpSegPageRangeCoalesce(a1, j, 1, &i);
          v8 = (_QWORD *)RtlpHpSegFreeRangeInsert(a1, j, 0);
          if ( v8 )
          {
            v9 = *v8;
            v4 = (_QWORD *)v4[1];
            if ( *(_QWORD **)(*v8 + 8LL) != v8
              || (v10 = (_QWORD *)v8[1], (_QWORD *)*v10 != v8)
              || (*v10 = v9, *(_QWORD *)(v9 + 8) = v10, v11 = (_QWORD **)v14, --*(_QWORD *)(a1 + 88), *v11 != &v13) )
            {
              __fastfail(3u);
            }
            v8[1] = v11;
            *v8 = &v13;
            *v11 = v8;
            v14 = v8;
            break;
          }
        }
      }
    }
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 64));
    v2 = v13;
  }
  for ( result = &v13; v2 != &v13; result = &v13 )
  {
    v12 = (unsigned __int64)v2;
    v2 = (_QWORD *)*v2;
    RtlpHpSegSegmentFree(a1, v12, 0x7FFFFFFFu, 1);
  }
  return result;
}
