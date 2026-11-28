/*
 * XREFs of ?GetInCodeTags@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x1800BE8A4
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180163F24 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800BED10 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventBlockCache::GetInCodeTags(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  unsigned int v1; // edx
  __int64 v3; // r8
  __int64 v4; // rax
  unsigned int i; // ecx
  __int64 v6; // r11
  const char *v7; // r10
  __int64 v8; // rcx
  unsigned int v9; // r11d
  int v10; // esi
  __int64 v11; // rax
  unsigned int j; // edx
  __int64 v13; // r10
  const wchar_t *v14; // r9
  __int64 v15; // rcx
  int v16; // ebx
  __int64 v17; // rax
  unsigned int k; // edx
  __int64 v19; // r10
  const wchar_t *v20; // r9
  int v22; // ebx
  __int64 v23; // rax
  unsigned int m; // edx
  __int64 v25; // r8
  __int64 v26; // r10
  const wchar_t *v27; // r9
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx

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
  v16 = *(_DWORD *)(v15 + 4LL * v9 + 8);
  v17 = v9 + ((2 * (*(_DWORD *)(v15 + 4LL * v9 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v17 == v16 )
    return 0LL;
  for ( k = *(_DWORD *)(v15 + 4 * v17);
        *(_BYTE *)(v15 + 4LL * k + 7) == 0xFD || (*(_DWORD *)(v15 + 4LL * k + 4) & 0xFFFFFF) != 8;
        k = *(_DWORD *)(v15 + 4LL * k) )
  {
LABEL_36:
    if ( k == v16 )
      return 0LL;
  }
  v19 = 8LL;
  v20 = L"metadata";
  while ( v19 )
  {
    if ( *(const wchar_t *)((char *)v20 + v15 + 12 + 4LL * k - (_QWORD)L"metadata") != *v20 )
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
  for ( m = *(_DWORD *)(v15 + 4 * v23); ; m = *(_DWORD *)(v15 + 4LL * m) )
  {
    v25 = m;
    if ( *(_BYTE *)(v15 + 4LL * m + 7) != 0xFD && (*(_DWORD *)(v15 + 4LL * m + 4) & 0xFFFFFF) == 8 )
      break;
LABEL_49:
    if ( m == v22 )
      return 0LL;
  }
  v26 = 8LL;
  v27 = L"privTags";
  while ( v26 )
  {
    if ( *(const wchar_t *)((char *)v27 + v15 + 12 + 4LL * m - (_QWORD)L"privTags") != *v27 )
      goto LABEL_49;
    --v26;
    ++v27;
  }
  if ( m
    && (v28 = m, v29 = *((_QWORD *)a1 + 2), v30 = v15 + 4 * v28, *(_BYTE *)(v30 + 7) == 0xF6)
    && *(_DWORD *)(v29 + 4 * v28 + 8) == 8 )
  {
    return JsonImplementType<unsigned __int64>::GetUnchecked(v30, v29, v25, v27);
  }
  else
  {
    return 0LL;
  }
}
