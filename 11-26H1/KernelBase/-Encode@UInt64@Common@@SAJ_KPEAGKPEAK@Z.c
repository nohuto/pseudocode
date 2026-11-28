/*
 * XREFs of ?Encode@UInt64@Common@@SAJ_KPEAGKPEAK@Z @ 0x18015B658
 * Callers:
 *     ?InsertUInt64@StringBuilder@Common@@QEAAJK_K@Z @ 0x18015A21C (-InsertUInt64@StringBuilder@Common@@QEAAJK_K@Z.c)
 * Callees:
 *     ?Encode@UInt64@Common@@CAK_KQEAE@Z @ 0x18015B5BC (-Encode@UInt64@Common@@CAK_KQEAE@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall Common::UInt64::Encode(unsigned __int64 a1, unsigned __int16 *a2, __int64 a3, unsigned int *a4)
{
  unsigned int v6; // eax
  __int64 v8; // r8
  __int64 i; // rdx
  unsigned __int16 v10; // cx
  unsigned __int8 v11[24]; // [rsp+20h] [rbp-28h] BYREF

  v6 = Common::UInt64::Encode(a1, v11);
  if ( v6 > 0x15 )
    return 2147942522LL;
  v8 = 21 - v6;
  for ( i = 0LL; (unsigned int)i < v6; i = (unsigned int)(i + 1) )
  {
    v10 = v11[v8];
    v8 = (unsigned int)(v8 + 1);
    a2[i] = v10;
  }
  *a4 = v6;
  return 0LL;
}
