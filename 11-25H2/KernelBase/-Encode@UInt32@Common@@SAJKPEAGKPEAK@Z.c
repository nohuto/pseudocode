/*
 * XREFs of ?Encode@UInt32@Common@@SAJKPEAGKPEAK@Z @ 0x1800FDE28
 * Callers:
 *     ?GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_REFERENCE@@PEAI1PEAX@Z @ 0x18014EFE8 (-GetDynamicApplicationContentUriRules@ReservedForLocalUse@@YAJPEAU_PACKAGE_APPLICATION_CONTEXT_R.c)
 * Callees:
 *     ?Encode@UInt32@Common@@CAKKQEAE@Z @ 0x1800FDEAC (-Encode@UInt32@Common@@CAKKQEAE@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall Common::UInt32::Encode(unsigned int a1, unsigned __int16 *a2, __int64 a3, unsigned int *a4)
{
  unsigned int v6; // eax
  unsigned int v7; // r11d
  unsigned int v8; // r8d
  unsigned int v9; // edx
  __int64 v10; // rax
  unsigned __int8 v12[16]; // [rsp+20h] [rbp-28h] BYREF

  v6 = Common::UInt32::Encode(a1, v12);
  v7 = v6;
  if ( v6 > 0xB )
    return 2147942522LL;
  v8 = 11 - v6;
  v9 = 0;
  if ( v6 )
  {
    do
    {
      v10 = v8 + v9++;
      *a2++ = v12[v10];
    }
    while ( v9 < v7 );
  }
  *a4 = v7;
  return 0LL;
}
