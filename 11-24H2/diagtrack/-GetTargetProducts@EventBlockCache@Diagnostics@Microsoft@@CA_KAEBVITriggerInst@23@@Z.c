/*
 * XREFs of ?GetTargetProducts@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x1800F65AC
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180164B64 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800BED30 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventBlockCache::GetTargetProducts(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  unsigned int v1; // edx
  __int64 v3; // r8
  __int64 v4; // rax
  unsigned int i; // ecx
  __int64 v6; // r11
  const char *v7; // r10
  __int64 v8; // rcx
  unsigned int v9; // ebx
  int v10; // esi
  __int64 v11; // rax
  unsigned int j; // edx
  __int64 v13; // r10
  const wchar_t *v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rax
  int v17; // ebx
  unsigned int k; // edx
  __int64 v19; // r10
  const wchar_t *v20; // r9
  int v22; // ebx
  __int64 v23; // rax
  unsigned int m; // edx
  __int64 v25; // r10
  const wchar_t *v26; // r9
  __int64 v27; // rcx

  v1 = 0;
  if ( !*((_DWORD *)a1 + 6) )
    return 0LL;
  v3 = *((_QWORD *)a1 + 2);
  if ( *(_BYTE *)(v3 + 7) >= 0xFEu )
  {
    v4 = (2 * (*(_DWORD *)(v3 + 4) & 0xFFFFFFu) + 15) >> 2;
    if ( (_DWORD)v4 != *(_DWORD *)(v3 + 8) )
    {
      for ( i = *(_DWORD *)(v3 + 4 * v4);
            *(_BYTE *)(v3 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v3 + 4LL * i + 4) & 0xFFFFFF) != 1;
            i = *(_DWORD *)(v3 + 4LL * i) )
      {
LABEL_10:
        if ( i == *(_DWORD *)(v3 + 8) )
          goto LABEL_14;
      }
      v6 = 1LL;
      v7 = L"a";
      while ( v6 )
      {
        if ( *(_WORD *)&v7[v3 + 12 + 4LL * i - (_QWORD)L"a"] != *(_WORD *)v7 )
          goto LABEL_10;
        --v6;
        v7 += 2;
      }
      v1 = i;
    }
  }
LABEL_14:
  if ( !v1 )
    return 0LL;
  v8 = *((_QWORD *)a1 + 2);
  v9 = 0;
  if ( *(_BYTE *)(v8 + 4LL * v1 + 7) >= 0xFEu )
  {
    v10 = *(_DWORD *)(v8 + 4LL * v1 + 8);
    v11 = v1 + ((2 * (*(_DWORD *)(v8 + 4LL * v1 + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v11 != v10 )
    {
      for ( j = *(_DWORD *)(v8 + 4 * v11);
            *(_BYTE *)(v8 + 4LL * j + 7) == 0xFD || (*(_DWORD *)(v8 + 4LL * j + 4) & 0xFFFFFF) != 3;
            j = *(_DWORD *)(v8 + 4LL * j) )
      {
LABEL_23:
        if ( j == v10 )
          goto LABEL_27;
      }
      v13 = 3LL;
      v14 = L"ext";
      while ( v13 )
      {
        if ( *(const wchar_t *)((char *)v14 + v8 + 12 + 4LL * j - (_QWORD)L"ext") != *v14 )
          goto LABEL_23;
        --v13;
        ++v14;
      }
      v9 = j;
    }
  }
LABEL_27:
  if ( !v9 )
    return 0LL;
  v15 = *((_QWORD *)a1 + 2);
  if ( *(_BYTE *)(v15 + 4LL * v9 + 7) < 0xFEu )
    return 0LL;
  v16 = v9 + ((2 * (*(_DWORD *)(v15 + 4LL * v9 + 4) & 0xFFFFFFu) + 15) >> 2);
  v17 = *(_DWORD *)(v15 + 4LL * v9 + 8);
  if ( (_DWORD)v16 == v17 )
    return 0LL;
  for ( k = *(_DWORD *)(v15 + 4 * v16);
        *(_BYTE *)(v15 + 4LL * k + 7) == 0xFD || (*(_DWORD *)(v15 + 4LL * k + 4) & 0xFFFFFF) != 3;
        k = *(_DWORD *)(v15 + 4LL * k) )
  {
LABEL_36:
    if ( k == v17 )
      return 0LL;
  }
  v19 = 3LL;
  v20 = L"utc";
  while ( v19 )
  {
    if ( *(const wchar_t *)((char *)v20 + v15 + 12 + 4LL * k - (_QWORD)L"utc") != *v20 )
      goto LABEL_36;
    --v19;
    ++v20;
  }
  if ( !k )
    return 0LL;
  if ( *(_BYTE *)(v15 + 4LL * k + 7) < 0xFEu )
    return 0LL;
  v22 = *(_DWORD *)(v15 + 4LL * k + 8);
  v23 = k + ((2 * (*(_DWORD *)(v15 + 4LL * k + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v23 == v22 )
    return 0LL;
  for ( m = *(_DWORD *)(v15 + 4 * v23);
        *(_BYTE *)(v15 + 4LL * m + 7) == 0xFD || (*(_DWORD *)(v15 + 4LL * m + 4) & 0xFFFFFF) != 0xE;
        m = *(_DWORD *)(v15 + 4LL * m) )
  {
LABEL_49:
    if ( m == v22 )
      return 0LL;
  }
  v25 = 14LL;
  v26 = L"targetProducts";
  while ( v25 )
  {
    if ( *(const wchar_t *)((char *)v26 + v15 + 12 + 4LL * m - (_QWORD)L"targetProducts") != *v26 )
      goto LABEL_49;
    --v25;
    ++v26;
  }
  if ( m && (v27 = v15 + 4LL * m, *(_BYTE *)(v27 + 7) == 0xF6) && *(_DWORD *)(*((_QWORD *)a1 + 2) + 4LL * m + 8) == 8 )
    return JsonImplementType<unsigned __int64>::GetUnchecked(v27);
  else
    return 0LL;
}
