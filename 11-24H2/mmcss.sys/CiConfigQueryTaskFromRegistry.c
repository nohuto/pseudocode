/*
 * XREFs of CiConfigQueryTaskFromRegistry
 * Callers:
 *     CiConfigInitializeFromRegistry
 * Callees:
 *     CiConfigQueryValue
 */

__int64 __fastcall CiConfigQueryTaskFromRegistry(HANDLE KeyHandle, __int64 a2, __int64 a3)
{
  __int64 i; // rbx
  __int64 v7; // rdx
  __int64 result; // rax
  char v9; // cl
  __int64 v10; // rdx

  *(_BYTE *)(a3 + 3) &= 0x8Fu;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v7 = (__int64)*(&CiConfigTaskValues + i);
    if ( !v7 )
    {
      break;
    }
    result = CiConfigQueryValue(KeyHandle, v7, (_QWORD *)(a2 + 8LL * (*(_DWORD *)(v7 + 32) & 0x1F)));
    if ( (int)result < 0 )
    {
      return result;
    }
  }
  v9 = *(_BYTE *)(a2 + 32);
  v10 = *(_BYTE *)(a3 + 3) ^ (*(_BYTE *)(a3 + 3) ^ (unsigned __int8)(16 * *(_BYTE *)a2)) & 0x70u;
  *(_QWORD *)(a3 + 32) = *(unsigned int *)(a2 + 16);
  *(_DWORD *)(a3 + 4) = *(_DWORD *)(a2 + 24);
  *(_BYTE *)(a3 + 1) = *(_BYTE *)(a2 + 8);
  *(_BYTE *)(a3 + 2) = *(_BYTE *)(a2 + 40);
  *(_BYTE *)(a3 + 3) = v10 ^ (v10 ^ (4 * v9)) & 4 ^ (v10 ^ (v10 ^ (4 * v9)) & 4 ^ (2 * *(_BYTE *)(a2 + 48))) & 2;
  *(_BYTE *)(a3 + 40) = *(_BYTE *)(a2 + 56);
  return 0LL;
}
