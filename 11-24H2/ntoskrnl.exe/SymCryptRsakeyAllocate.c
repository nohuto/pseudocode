/*
 * XREFs of SymCryptRsakeyAllocate
 * Callers:
 *     SymCryptRsaSelftest
 * Callees:
 *     SymCryptCallbackAlloc
 *     SymCryptRsakeyCreate
 *     SymCryptSizeofRsakeyFromParams
 */

__int64 __fastcall SymCryptRsakeyAllocate(unsigned int *a1)
{
  __int64 v2; // rbx
  unsigned int v3; // esi
  unsigned __int64 v4; // rax

  v2 = 0LL;
  v3 = SymCryptSizeofRsakeyFromParams(a1);
  v4 = SymCryptCallbackAlloc(v3);
  if ( v4 )
  {
    return SymCryptRsakeyCreate(v4, v3, a1);
  }
  return v2;
}
