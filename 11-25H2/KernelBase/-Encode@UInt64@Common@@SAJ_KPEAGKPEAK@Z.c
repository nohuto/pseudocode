/*
 * XREFs of ?Encode@UInt64@Common@@SAJ_KPEAGKPEAK@Z @ 0x180154B94
 * Callers:
 *     ?AppendUInt64@StringBuilder@Common@@QEAAJ_K@Z @ 0x1801527FC (-AppendUInt64@StringBuilder@Common@@QEAAJ_K@Z.c)
 * Callees:
 *     ?Encode@UInt64@Common@@CAK_KQEAE@Z @ 0x180154AF8 (-Encode@UInt64@Common@@CAK_KQEAE@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall Common::UInt64::Encode(unsigned __int64 a1, unsigned __int16 *a2, __int64 a3, unsigned int *a4)
{
  unsigned int v6; // r8d
  unsigned int i; // edx
  __int64 v9; // rax
  unsigned __int8 v10[24]; // [rsp+20h] [rbp-28h] BYREF

  v6 = Common::UInt64::Encode(a1, v10);
  if ( v6 > 0x15 )
    return 2147942522LL;
  for ( i = 0; i < v6; ++a2 )
  {
    v9 = 21 - v6 + i++;
    *a2 = v10[v9];
  }
  *a4 = v6;
  return 0LL;
}
