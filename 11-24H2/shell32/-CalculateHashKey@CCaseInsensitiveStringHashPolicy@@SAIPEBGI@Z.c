/*
 * XREFs of ?CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z @ 0x180147DC4
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x18007D0C0 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAUNewMenuEntry@@VCCaseInsensitiveStringHashPolicy@@VCCas.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180147CE8 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCC.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall CCaseInsensitiveStringHashPolicy::CalculateHashKey(const unsigned __int16 *a1, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  unsigned __int64 v5; // rdi
  unsigned int v6; // r8d
  unsigned __int64 v7; // rbx
  int v8; // edx
  WCHAR sz[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = -1LL;
  _o_wcsncpy_s(sz, 260LL, a1, -1LL);
  v4 = -1LL;
  v5 = 0LL;
  do
    ++v4;
  while ( sz[v4] );
  CharLowerBuffW(sz, v4);
  v6 = 314159269;
  do
    ++v3;
  while ( sz[v3] );
  v7 = 2 * v3;
  if ( v7 )
  {
    do
    {
      v8 = *((unsigned __int8 *)sz + v5++);
      v6 ^= (v6 >> 2) + 2080 * v6 + v8;
    }
    while ( v5 < v7 );
  }
  return (v6 & 0x7FFFFFFF) % a2;
}
