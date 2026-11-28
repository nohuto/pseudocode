/*
 * XREFs of IppUpdateWolForAllAddresses @ 0x140178844
 * Callers:
 *     IppSetWolParametersWorker @ 0x14010BDA0 (IppSetWolParametersWorker.c)
 * Callees:
 *     IppDereferenceLocalAddress @ 0x140015660 (IppDereferenceLocalAddress.c)
 *     IppGetNextAddress @ 0x14004AEBC (IppGetNextAddress.c)
 *     IppUpdateWolForAddress @ 0x1401314D4 (IppUpdateWolForAddress.c)
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     memmove @ 0x1401B75C0 (memmove.c)
 */

__int64 __fastcall IppUpdateWolForAllAddresses(KSPIN_LOCK *a1, __int64 a2)
{
  KSPIN_LOCK v2; // rax
  __int64 v3; // r14
  __int64 v6; // r8
  unsigned int v7; // ebx
  __int64 result; // rax
  size_t v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // [rsp+20h] [rbp-38h] BYREF
  __int128 v12; // [rsp+28h] [rbp-30h] BYREF

  v2 = *a1;
  v3 = (__int64)(a1 + 74);
  v11 = 0LL;
  v6 = *(_QWORD *)(v2 + 40);
  v12 = 0LL;
  v7 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 16) + 6LL);
  result = IppGetNextAddress(a1, 0LL, (__int64)(a1 + 74), &v11);
  if ( (int)result >= 0 )
  {
    v9 = v7;
    do
    {
      v10 = v11;
      if ( *(int *)(v11 + 104) >= 3 )
        IppUpdateWolForAddress(v11, a2);
      memmove(&v12, **(const void ***)(v10 + 16), v9);
      IppDereferenceLocalAddress(v10);
      result = IppGetNextAddress(a1, &v12, v3, &v11);
    }
    while ( (int)result >= 0 );
  }
  return result;
}
