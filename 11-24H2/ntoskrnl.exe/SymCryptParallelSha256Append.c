/*
 * XREFs of SymCryptParallelSha256Append
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     SymCryptParallelSha256AppendBlocks_xmm
 *     SymCryptParallelSha256AppendBlocks_ymm
 *     SymCryptParallelSha256AppendBytes_serial
 */

__m128i *__fastcall SymCryptParallelSha256Append(__int64 a1, unsigned __int64 a2, unsigned __int64 a3, __m128i *a4)
{
  __int64 v8; // r9
  unsigned __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13[8]; // [rsp+20h] [rbp-61h] BYREF
  __m128i *v14[8]; // [rsp+60h] [rbp-21h] BYREF

  memset_0(v14, 0, sizeof(v14));
  memset_0(v13, 0, sizeof(v13));
  v8 = ((_DWORD)a2 + 3) & 0xFFFFFFFC;
  if ( a2 < 2 )
  {
    return (__m128i *)SymCryptParallelSha256AppendBytes_serial(a1, a2, a3, v8);
  }
  v10 = 0LL;
  do
  {
    v11 = *(_QWORD *)(a1 + 8 * v10);
    v14[v10] = (__m128i *)(*(_QWORD *)v11 + 96LL);
    v13[v10] = *(_QWORD *)(v11 + 32);
    *(_QWORD *)(v11 + 32) += a3;
    v12 = *(_QWORD *)(a1 + 8 * v10++);
    *(_QWORD *)(v12 + 40) -= a3;
  }
  while ( v10 < a2 );
  while ( v10 < (unsigned int)v8 )
  {
    v14[v10] = v14[0];
    v13[v10++] = v13[0];
  }
  if ( (_DWORD)v8 == 8 )
  {
    return (__m128i *)SymCryptParallelSha256AppendBlocks_ymm((__int64 *)v14, v13, a3, (__int64)a4);
  }
  else
  {
    return SymCryptParallelSha256AppendBlocks_xmm(v14, (__int64)v13, a3, a4);
  }
}
