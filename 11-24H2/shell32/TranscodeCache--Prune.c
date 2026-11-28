/*
 * XREFs of TranscodeCache::Prune @ 0x18050DB8C
 * Callers:
 *     TranscodeCache::Write @ 0x18050E200 (TranscodeCache--Write.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180057880 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x1800E06E8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180236598 (__report_rangecheckfailure.c)
 *     TranscodeCache::EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___ @ 0x18050B904 (TranscodeCache--EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___.c)
 *     TranscodeCache::EnumMatching__lambda_823e897856e8dd8ec1ec51d6da3ae5c0___ @ 0x18050B9D0 (TranscodeCache--EnumMatching__lambda_823e897856e8dd8ec1ec51d6da3ae5c0___.c)
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___ @ 0x18050D418 (std--_Sort_unchecked__TranscodeCache--Prune_--_2_--Entry____lambda_28f33514781fd81b4b1d0fc480de3.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall TranscodeCache::Prune(const WCHAR *a1)
{
  char *v1; // rcx
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rsi
  unsigned __int64 v4; // rbx
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  char v8; // [rsp+20h] [rbp-E0h]
  PCWSTR *v9[3]; // [rsp+28h] [rbp-D8h] BYREF
  PCWSTR pszPathIn[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v11; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v12; // [rsp+60h] [rbp-A0h]
  WCHAR pszMore[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPathOut[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR FileName[264]; // [rsp+490h] [rbp+390h] BYREF

  pszPathIn[0] = a1;
  if ( (int)StringCchPrintfW(pszMore, 80LL, L"%s*", L"TranscodedWallpaper_") >= 0
    && PathCchCombine(pszPathOut, 0x104uLL, pszPathIn[0], pszMore) >= 0 )
  {
    v11 = 0LL;
    v12 = 0LL;
    v9[0] = pszPathIn;
    v9[1] = (PCWSTR *)&v11;
    TranscodeCache::EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___(pszPathOut, (__int64)v9);
    v1 = (char *)v11;
    v2 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v11 + 1) - v11) >> 3);
    if ( v2 > 4 )
    {
      std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        (char *)v11,
        *((char **)&v11 + 1),
        v2,
        v8);
      v1 = (char *)v11;
      v3 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v11 + 1) - v11) >> 3) - 4;
      v4 = 0LL;
      v5 = 0LL;
      while ( v4 < v3 )
      {
        if ( PathCchCombine(pszMore, 0x104uLL, pszPathIn[0], (PCWSTR)&v1[v5]) >= 0 )
        {
          DeleteFileW(pszMore);
          v6 = -1LL;
          do
            ++v6;
          while ( pszMore[v6] );
          v7 = 2 * v6 - 10;
          if ( v7 >= 0x208 )
            _report_rangecheckfailure();
          *(WCHAR *)((char *)pszMore + v7) = 0;
          DeleteFileW(pszMore);
          if ( (int)StringCchPrintfW(FileName, 260LL, L"%s_HDR_*", pszMore) >= 0 )
          {
            v9[0] = pszPathIn;
            TranscodeCache::EnumMatching__lambda_823e897856e8dd8ec1ec51d6da3ae5c0___(FileName, v9);
          }
        }
        ++v4;
        v5 += 168LL;
        v1 = (char *)v11;
      }
    }
    if ( v1 )
      std::_Deallocate<16,0>(v1, (const struct std::nothrow_t *)(8 * ((v12 - (__int64)v1) >> 3)));
  }
}
