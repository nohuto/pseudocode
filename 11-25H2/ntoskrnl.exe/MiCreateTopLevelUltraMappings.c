/*
 * XREFs of MiCreateTopLevelUltraMappings
 * Callers:
 *     MiInitNucleus
 * Callees:
 *     InitializeSListHead
 *     MiAllocatePool
 *     MiInitializeUltraSpace
 *     MiMakeZeroedPageTables
 */

__int64 MiCreateTopLevelUltraMappings()
{
  unsigned __int64 v0; // rbx
  unsigned __int64 v1; // rsi
  unsigned int v2; // edi
  char *Pool; // rbp
  __int64 v4; // rsi
  _SLIST_HEADER *v5; // rbx

  v0 = qword_140E38D88;
  v1 = qword_140E38D90;
  v2 = 0;
  if ( !(unsigned int)MiMakeZeroedPageTables(
                        (((unsigned __int64)qword_140E38D88 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL,
                        (((unsigned __int64)qword_140E38D88 >> 9) & 0x7FFFFFFFF8LL)
                      - 0x98000000000LL
                      + 8 * (((unsigned __int64)qword_140E38D90 >> 12) - 1),
                        6,
                        8) )
  {
    return 0LL;
  }
  if ( !(unsigned int)MiInitializeUltraSpace((__int64)&dword_140E36160, v0, v1) )
  {
    return 0LL;
  }
  qword_140E361B0 = ((v0 >> 27) & 0x1FFFF8) - 0x90482600000LL;
  qword_140E361B8 = (((v0 + v1 - 1) >> 27) & 0x1FFFF8) - 0x90482600000LL;
  Pool = (char *)MiAllocatePool(0x48uLL, (unsigned __int64)(unsigned __int16)KeNumberNodes << 9, 538996045);
  if ( !Pool )
  {
    return 0LL;
  }
  if ( (_WORD)KeNumberNodes )
  {
    do
    {
      v4 = 8LL;
      v5 = (_SLIST_HEADER *)&Pool[512 * (unsigned __int64)v2];
      do
      {
        InitializeSListHead(v5);
        v5 += 4;
        --v4;
      }
      while ( v4 );
      ++v2;
    }
    while ( v2 < (unsigned __int16)KeNumberNodes );
  }
  qword_140E361A8 = (__int64)Pool;
  return 1LL;
}
