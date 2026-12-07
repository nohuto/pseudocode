/*
 * XREFs of IppUpdateWolForAllAddresses
 * Callers:
 *     IppSetWolParametersWorker
 * Callees:
 *     __security_check_cookie
 *     IppDereferenceLocalAddress
 *     IppGetNextAddress
 *     IppUpdateWolForAddress
 *     memmove
 */

__int64 __fastcall IppUpdateWolForAllAddresses(__int64 *a1, __int64 a2)
{
  __int64 v2; // rax
  PVOID **v3; // r14
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 result; // rax
  size_t v9; // rdi
  PVOID *v10; // rbx
  PVOID *v11; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+28h] [rbp-30h] BYREF

  v2 = *a1;
  v3 = (PVOID **)(a1 + 74);
  v11 = 0LL;
  v6 = *(_QWORD *)(v2 + 40);
  v12 = 0LL;
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  result = IppGetNextAddress((volatile signed __int32 *)a1, 0LL, (PVOID **)a1 + 74, &v11);
  if ( (int)result >= 0 )
  {
    v9 = v7;
    do
    {
      v10 = v11;
      if ( *((int *)v11 + 26) >= 3 )
      {
        IppUpdateWolForAddress((__int64)v11, a2);
      }
      memmove(&v12, *(const void **)v10[2], v9);
      IppDereferenceLocalAddress((__int64)v10);
      result = IppGetNextAddress((volatile signed __int32 *)a1, &v12, v3, &v11);
    }
    while ( (int)result >= 0 );
  }
  return result;
}
