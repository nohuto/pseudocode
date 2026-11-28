/*
 * XREFs of _lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_::operator() @ 0x1802015E4
 * Callers:
 *     TranscodeCache::EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___ @ 0x18050B904 (TranscodeCache--EnumMatching__lambda_77eb7b8d6fc4007bf6c1f46dfee1211c___.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x180236598 (__report_rangecheckfailure.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_reallocate__TranscodeCache::Prune_::_2_::Entry_const_&_ @ 0x18050BB98 (std--vector__TranscodeCache--Prune_--_2_--Entry_std--allocator__TranscodeCache--Prune_--_2_--Ent.c)
 */

int __fastcall lambda_77eb7b8d6fc4007bf6c1f46dfee1211c_::operator()(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  WCHAR *v3; // r14
  unsigned __int64 v4; // rbx
  PCWSTR *v7; // r8
  PWSTR v8; // rax
  char v9; // r15
  char v10; // bl
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r9
  unsigned __int64 v14; // rsi
  __int64 v15; // rcx
  _OWORD *v16; // rdx
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  _OWORD *v24; // rdx
  __int128 v25; // xmm0
  PCWSTR *v27; // [rsp+20h] [rbp-E0h]
  _OWORD pszPathOut[10]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR *v29; // [rsp+D0h] [rbp-30h]
  WCHAR pszFirst[264]; // [rsp+240h] [rbp+140h] BYREF

  v2 = -1LL;
  v3 = (WCHAR *)(a2 + 44);
  v4 = -1LL;
  do
    ++v4;
  while ( v3[v4] );
  if ( v4 <= 9 )
  {
    if ( v4 <= 5 )
      goto LABEL_11;
  }
  else if ( !(unsigned int)_o__wcsicmp(a2 + 26 + 2 * v4, L".meta.tmp") )
  {
    v7 = *(PCWSTR **)a1;
    goto LABEL_6;
  }
  if ( (unsigned int)_o__wcsicmp(a2 + 34 + 2 * v4, L".meta") )
  {
LABEL_11:
    v9 = 0;
    v10 = 1;
    if ( StrStrIW(v3, L"_HDR_") )
      goto LABEL_13;
    goto LABEL_12;
  }
  v9 = 1;
LABEL_12:
  v10 = 0;
LABEL_13:
  v27 = *(PCWSTR **)a1;
  LODWORD(v8) = PathCchCombine(pszFirst, 0x104uLL, **(PCWSTR **)a1, v3);
  if ( (int)v8 < 0 )
    return (int)v8;
  if ( v9 )
  {
    do
      ++v2;
    while ( pszFirst[v2] );
    v14 = 2 * v2 - 10;
    if ( v14 >= 0x208 )
      _report_rangecheckfailure(0LL, v11, v12, v13);
    *(WCHAR *)((char *)pszFirst + v14) = 0;
  }
  else
  {
    if ( v10 )
    {
      v8 = StrStrIW(pszFirst, L"_HDR_");
      if ( !v8 )
        return (int)v8;
      *v8 = 0;
    }
    LODWORD(v8) = PathCchAddExtension(pszFirst, 0x104uLL, L".meta");
    if ( (int)v8 < 0 )
      return (int)v8;
  }
  LODWORD(v8) = PathFileExistsW(pszFirst);
  if ( !(_DWORD)v8 )
  {
    v7 = v27;
LABEL_6:
    LODWORD(v8) = PathCchCombine((PWSTR)pszPathOut, 0x104uLL, *v7, v3);
    if ( (int)v8 >= 0 )
      LODWORD(v8) = DeleteFileW((LPCWSTR)pszPathOut);
    return (int)v8;
  }
  if ( v9 )
  {
    memset_0(pszPathOut, 0, 0xA8uLL);
    LODWORD(v8) = StringCchCopyW((char *)pszPathOut, 80LL, (char *)v3);
    if ( (int)v8 >= 0 )
    {
      v15 = *(_QWORD *)(a1 + 8);
      v29 = *(WCHAR **)(a2 + 20);
      v16 = *(_OWORD **)(v15 + 8);
      if ( v16 == *(_OWORD **)(v15 + 16) )
      {
        LODWORD(v8) = std::vector__TranscodeCache::Prune_::_2_::Entry_std::allocator__TranscodeCache::Prune_::_2_::Entry___::_Emplace_reallocate__TranscodeCache::Prune_::_2_::Entry_const___(
                        v15,
                        v16,
                        pszPathOut);
      }
      else
      {
        v17 = pszPathOut[1];
        *v16 = pszPathOut[0];
        v18 = pszPathOut[2];
        v16[1] = v17;
        v19 = pszPathOut[3];
        v16[2] = v18;
        v20 = pszPathOut[4];
        v16[3] = v19;
        v21 = pszPathOut[5];
        v16[4] = v20;
        v22 = pszPathOut[6];
        v16[5] = v21;
        v23 = pszPathOut[8];
        v16[6] = v22;
        v24 = v16 + 8;
        *(v24 - 1) = pszPathOut[7];
        v25 = pszPathOut[9];
        v8 = v29;
        *v24 = v23;
        v24[1] = v25;
        *((_QWORD *)v24 + 4) = v8;
        *(_QWORD *)(v15 + 8) += 168LL;
      }
    }
  }
  return (int)v8;
}
