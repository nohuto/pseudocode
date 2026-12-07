/*
 * XREFs of TranscodeCache::Prune
 * Callers:
 *     TranscodeCache::Write
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___
 *     TranscodeCache::EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___
 *     TranscodeCache::EnumMatching__lambda_823e897856e8dd8ec1ec51d6da3ae5c0___
 */

// Hidden C++ exception states: #wind=1
void __fastcall TranscodeCache::Prune(const WCHAR *a1)
{
  __int64 v1; // r9
  char *v2; // rcx
  unsigned __int64 v3; // r8
  unsigned __int64 v4; // rsi
  unsigned __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rax
  unsigned __int64 v8; // rax
  char v9; // [rsp+20h] [rbp-E0h]
  PCWSTR *v10[3]; // [rsp+28h] [rbp-D8h] BYREF
  PCWSTR pszPathIn[2]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v12; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v13; // [rsp+60h] [rbp-A0h]
  WCHAR pszMore[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszPathOut[264]; // [rsp+280h] [rbp+180h] BYREF
  WCHAR FileName[264]; // [rsp+490h] [rbp+390h] BYREF

  pszPathIn[0] = a1;
  if ( (int)StringCchPrintfW(pszMore, 80LL, L"%s*", L"TranscodedWallpaper_") >= 0
    && PathCchCombine(pszPathOut, 0x104uLL, pszPathIn[0], pszMore) >= 0 )
  {
    v12 = 0LL;
    v13 = 0LL;
    v10[0] = pszPathIn;
    v10[1] = (PCWSTR *)&v12;
    TranscodeCache::EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___(pszPathOut, (__int64)v10);
    v2 = (char *)v12;
    v3 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v12 + 1) - v12) >> 3);
    if ( v3 > 4 )
    {
      LOBYTE(v1) = v9;
      std::_Sort_unchecked__TranscodeCache::Prune_::_2_::Entry____lambda_28f33514781fd81b4b1d0fc480de3919___(
        (FILETIME *)v12,
        *((FILETIME **)&v12 + 1),
        v3,
        v1);
      v2 = (char *)v12;
      v4 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(*((_QWORD *)&v12 + 1) - v12) >> 3) - 4;
      v5 = 0LL;
      v6 = 0LL;
      while ( v5 < v4 )
      {
        if ( PathCchCombine(pszMore, 0x104uLL, pszPathIn[0], (PCWSTR)&v2[v6]) >= 0 )
        {
          DeleteFileW(pszMore);
          v7 = -1LL;
          do
          {
            ++v7;
          }
          while ( pszMore[v7] );
          v8 = 2 * v7 - 10;
          if ( v8 >= 0x208 )
          {
            _report_rangecheckfailure();
          }
          *(WCHAR *)((char *)pszMore + v8) = 0;
          DeleteFileW(pszMore);
          if ( (int)StringCchPrintfW(FileName, 260LL, L"%s_HDR_*", pszMore) >= 0 )
          {
            v10[0] = pszPathIn;
            TranscodeCache::EnumMatching__lambda_823e897856e8dd8ec1ec51d6da3ae5c0___(FileName, v10);
          }
        }
        ++v5;
        v6 += 168LL;
        v2 = (char *)v12;
      }
    }
    if ( v2 )
    {
      std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)(8 * ((v13 - (__int64)v2) >> 3)));
    }
  }
}
