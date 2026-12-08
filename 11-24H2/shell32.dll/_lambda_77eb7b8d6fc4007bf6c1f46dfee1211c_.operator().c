/*
 * XREFs of _lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_::operator()
 * Callers:
 *     TranscodeCache::EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memset_0
 *     std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_reallocate__TranscodeCache::Prune_::_2_::Entry_const_&_
 */

int __fastcall lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_::operator()(__int64 a1, _WIN32_FIND_DATAW *a2)
{
  __int64 v2; // rsi
  WCHAR *cFileName; // r14
  unsigned __int64 v4; // rbx
  PCWSTR *v7; // r8
  PWSTR v8; // rax
  char v9; // r15
  char v10; // bl
  unsigned __int64 v11; // rsi
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int64 v21; // rdx
  __int128 v22; // xmm0
  PCWSTR *v24; // [rsp+20h] [rbp-E0h]
  _OWORD pszPathOut[10]; // [rsp+30h] [rbp-D0h] BYREF
  FILETIME ftLastWriteTime; // [rsp+D0h] [rbp-30h]
  WCHAR pszFirst[264]; // [rsp+240h] [rbp+140h] BYREF

  v2 = -1LL;
  cFileName = a2->cFileName;
  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( cFileName[v4] );
  if ( v4 <= 9 )
  {
    if ( v4 <= 5 )
    {
      goto LABEL_11;
    }
  }
  else if ( !(unsigned int)_o__wcsicmp((__int64)&a2->ftLastWriteTime.dwHighDateTime + 2 * v4 + 2, (__int64)L".meta.tmp") )
  {
    v7 = *(PCWSTR **)a1;
    goto LABEL_6;
  }
  if ( (unsigned int)_o__wcsicmp((__int64)&a2->nFileSizeLow + 2 * v4 + 2, (__int64)L".meta") )
  {
LABEL_11:
    v9 = 0;
    v10 = 1;
    if ( StrStrIW(cFileName, L"_HDR_") )
    {
      goto LABEL_13;
    }
    goto LABEL_12;
  }
  v9 = 1;
LABEL_12:
  v10 = 0;
LABEL_13:
  v24 = *(PCWSTR **)a1;
  LODWORD(v8) = PathCchCombine(pszFirst, 0x104uLL, **(PCWSTR **)a1, cFileName);
  if ( (int)v8 < 0 )
  {
    return (int)v8;
  }
  if ( v9 )
  {
    do
    {
      ++v2;
    }
    while ( pszFirst[v2] );
    v11 = 2 * v2 - 10;
    if ( v11 >= 0x208 )
    {
      _report_rangecheckfailure();
    }
    *(WCHAR *)((char *)pszFirst + v11) = 0;
  }
  else
  {
    if ( v10 )
    {
      v8 = StrStrIW(pszFirst, L"_HDR_");
      if ( !v8 )
      {
        return (int)v8;
      }
      *v8 = 0;
    }
    LODWORD(v8) = PathCchAddExtension(pszFirst, 0x104uLL, L".meta");
    if ( (int)v8 < 0 )
    {
      return (int)v8;
    }
  }
  LODWORD(v8) = PathFileExistsW(pszFirst);
  if ( !(_DWORD)v8 )
  {
    v7 = v24;
LABEL_6:
    LODWORD(v8) = PathCchCombine((PWSTR)pszPathOut, 0x104uLL, *v7, cFileName);
    if ( (int)v8 >= 0 )
    {
      LODWORD(v8) = DeleteFileW((LPCWSTR)pszPathOut);
    }
    return (int)v8;
  }
  if ( v9 )
  {
    memset_0(pszPathOut, 0, 0xA8uLL);
    LODWORD(v8) = StringCchCopyW((char *)pszPathOut, 80LL, (char *)cFileName);
    if ( (int)v8 >= 0 )
    {
      v12 = *(_QWORD *)(a1 + 8);
      ftLastWriteTime = a2->ftLastWriteTime;
      v13 = *(_QWORD *)(v12 + 8);
      if ( v13 == *(_QWORD *)(v12 + 16) )
      {
        LODWORD(v8) = (unsigned int)std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_reallocate__TranscodeCache::Prune_::_2_::Entry_const___(
                                      v12,
                                      (_BYTE *)v13,
                                      (__int64)pszPathOut);
      }
      else
      {
        v14 = pszPathOut[1];
        *(_OWORD *)v13 = pszPathOut[0];
        v15 = pszPathOut[2];
        *(_OWORD *)(v13 + 16) = v14;
        v16 = pszPathOut[3];
        *(_OWORD *)(v13 + 32) = v15;
        v17 = pszPathOut[4];
        *(_OWORD *)(v13 + 48) = v16;
        v18 = pszPathOut[5];
        *(_OWORD *)(v13 + 64) = v17;
        v19 = pszPathOut[6];
        *(_OWORD *)(v13 + 80) = v18;
        v20 = pszPathOut[8];
        *(_OWORD *)(v13 + 96) = v19;
        v21 = v13 + 128;
        *(_OWORD *)(v21 - 16) = pszPathOut[7];
        v22 = pszPathOut[9];
        v8 = (PWSTR)ftLastWriteTime;
        *(_OWORD *)v21 = v20;
        *(_OWORD *)(v21 + 16) = v22;
        *(_QWORD *)(v21 + 32) = v8;
        *(_QWORD *)(v12 + 8) += 168LL;
      }
    }
  }
  return (int)v8;
}
