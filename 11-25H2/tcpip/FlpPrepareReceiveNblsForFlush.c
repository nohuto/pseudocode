/*
 * XREFs of FlpPrepareReceiveNblsForFlush @ 0x1401A208C
 * Callers:
 *     FlpFlushPackets @ 0x140129F28 (FlpFlushPackets.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x14005F300 (NetioAdvanceNetBuffer.c)
 */

void __fastcall FlpPrepareReceiveNblsForFlush(__int64 **a1, __int64 a2, char a3, _DWORD *a4)
{
  __int64 **i; // rbx
  __int64 *v8; // rsi
  __int64 v9; // rcx
  char *v10; // rax

  *a4 = 0;
  for ( i = a1; i; i = (__int64 **)*i )
  {
    if ( a3 )
    {
      v8 = i[1];
      v9 = v8[1];
      if ( (*(_BYTE *)(v9 + 10) & 5) != 0 )
        v10 = *(char **)(v9 + 24);
      else
        v10 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000000u);
      i[14] = (__int64 *)&v10[*(unsigned __int8 *)(*(_QWORD *)(a2 + 72) + 1160LL) + *((unsigned int *)v8 + 4)];
    }
    else
    {
      NetioAdvanceNetBuffer((struct _NET_BUFFER *)i[1], *(unsigned __int8 *)(*(_QWORD *)(a2 + 72) + 1160LL));
    }
    ++*a4;
  }
}
