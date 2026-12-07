/*
 * XREFs of SymCryptFdefIntAllocate
 * Callers:
 *     SymCryptIntAllocate
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptIntCreate
 */

_DWORD *__fastcall SymCryptFdefIntAllocate(int a1)
{
  __int64 v1; // rbx
  __int64 v3; // rsi
  _DWORD *v4; // rax

  v1 = 0LL;
  if ( (unsigned int)(a1 - 1) <= 0x7FF )
  {
    v3 = (unsigned int)((a1 << 6) + 32);
    v4 = (_DWORD *)SymCryptCallbackAlloc(v3);
    if ( v4 )
    {
      return SymCryptIntCreate(v4, (unsigned int)v3, a1);
    }
  }
  return (_DWORD *)v1;
}
