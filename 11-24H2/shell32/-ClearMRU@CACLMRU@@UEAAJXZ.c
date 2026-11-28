/*
 * XREFs of ?ClearMRU@CACLMRU@@UEAAJXZ @ 0x18043FBA0
 * Callers:
 *     <none>
 * Callees:
 *     DelMRUString @ 0x18057B984 (DelMRUString.c)
 */

__int64 __fastcall CACLMRU::ClearMRU(CACLMRU *this)
{
  __int64 result; // rax
  unsigned int i; // ebx

  result = 2147500037LL;
  if ( *((_QWORD *)this + 5) )
  {
    for ( i = *((_DWORD *)this + 8); (--i & 0x80000000) == 0; DelMRUString(*((_QWORD *)this + 5), i) )
      ;
    return 0LL;
  }
  return result;
}
