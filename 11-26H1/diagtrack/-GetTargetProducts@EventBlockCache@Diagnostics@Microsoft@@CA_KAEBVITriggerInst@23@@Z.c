/*
 * XREFs of ?GetTargetProducts@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x180026830
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@PEA_K@Z @ 0x180025E8C (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z @ 0x1800A4060 (-GetUnchecked@-$JsonImplementType@_K@@SA_KAEBVJsonValue@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EventBlockCache::GetTargetProducts(
        const struct Microsoft::Diagnostics::ITriggerInst *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rax
  unsigned int i; // ecx
  unsigned int *v5; // r8
  __int64 v6; // r10
  const char *v7; // r9
  unsigned int v8; // r9d
  int v9; // esi
  __int64 v10; // r10
  unsigned int j; // ecx
  unsigned int *v12; // r8
  __int64 v13; // r11
  const wchar_t *v14; // r10
  __int64 v15; // rcx
  int v16; // ebp
  __int64 v17; // r8
  unsigned int k; // edx
  __int64 v19; // rsi
  int *v20; // r9
  unsigned __int8 v21; // bl
  int v22; // r8d
  __int64 v23; // r11
  const wchar_t *v24; // r10
  __int64 v26; // r8
  unsigned int m; // edx
  unsigned int *v28; // r8
  __int64 v29; // r10
  const wchar_t *v30; // r9
  __int64 v31; // rax
  __int64 v32; // rdx

  if ( !*((_DWORD *)a1 + 6) )
    return 0LL;
  v2 = *((_QWORD *)a1 + 2);
  if ( *(_BYTE *)(v2 + 7) < 0xFEu )
    return 0LL;
  v3 = (2 * (*(_DWORD *)(v2 + 4) & 0xFFFFFFu) + 15) >> 2;
  if ( (_DWORD)v3 == *(_DWORD *)(v2 + 8) )
    return 0LL;
  for ( i = *(_DWORD *)(v2 + 4 * v3); ; i = *v5 )
  {
    v5 = (unsigned int *)(v2 + 4LL * i);
    if ( *((_BYTE *)v5 + 7) != 0xFD && (v5[1] & 0xFFFFFF) == 1 )
      break;
LABEL_11:
    if ( i == *(_DWORD *)(v2 + 8) )
      return 0LL;
  }
  v6 = 1LL;
  v7 = L"a";
  while ( v6 )
  {
    if ( *(_WORD *)&v7[(char *)v5 - L"a" + 12] != *(_WORD *)v7 )
      goto LABEL_11;
    --v6;
    v7 += 2;
  }
  if ( !i )
    return 0LL;
  v8 = 0;
  if ( *(_BYTE *)(v2 + 4LL * i + 7) >= 0xFEu )
  {
    v9 = *(_DWORD *)(v2 + 4LL * i + 8);
    v10 = i + ((2 * (*(_DWORD *)(v2 + 4LL * i + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v10 != v9 )
    {
      for ( j = *(_DWORD *)(v2 + 4 * v10); ; j = *v12 )
      {
        v12 = (unsigned int *)(v2 + 4LL * j);
        if ( *((_BYTE *)v12 + 7) != 0xFD && (v12[1] & 0xFFFFFF) == 3 )
          break;
LABEL_23:
        if ( j == v9 )
          goto LABEL_26;
      }
      v13 = 3LL;
      v14 = L"ext";
      while ( v13 )
      {
        if ( *(const wchar_t *)((char *)v14 + (char *)v12 - (char *)L"ext" + 12) != *v14 )
          goto LABEL_23;
        --v13;
        ++v14;
      }
      v8 = j;
    }
  }
LABEL_26:
  if ( !v8 )
    return 0LL;
  v15 = *((_QWORD *)a1 + 2);
  if ( *(_BYTE *)(v15 + 4LL * v8 + 7) < 0xFEu )
    return 0LL;
  v16 = *(_DWORD *)(v15 + 4LL * v8 + 8);
  v17 = v8 + ((2 * (*(_DWORD *)(v15 + 4LL * v8 + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v17 == v16 )
    return 0LL;
  for ( k = *(_DWORD *)(v15 + 4 * v17); ; k = *v20 )
  {
    v19 = k;
    v20 = (int *)(v15 + 4LL * k);
    v21 = *((_BYTE *)v20 + 7);
    if ( v21 != 0xFD )
    {
      v22 = v20[1];
      if ( (v22 & 0xFFFFFF) == 3 )
        break;
    }
LABEL_36:
    if ( k == v16 )
      return 0LL;
  }
  v23 = 3LL;
  v24 = L"utc";
  while ( v23 )
  {
    if ( *(const wchar_t *)((char *)v24 + (char *)v20 - (char *)L"utc" + 12) != *v24 )
      goto LABEL_36;
    --v23;
    ++v24;
  }
  if ( !k )
    return 0LL;
  if ( v21 < 0xFEu )
    return 0LL;
  v26 = k + ((2 * (v22 & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v26 == *(_DWORD *)(v15 + 4LL * k + 8) )
    return 0LL;
  for ( m = *(_DWORD *)(v15 + 4 * v26); ; m = *v28 )
  {
    v28 = (unsigned int *)(v15 + 4LL * m);
    if ( *((_BYTE *)v28 + 7) != 0xFD && (v28[1] & 0xFFFFFF) == 0xE )
      break;
LABEL_50:
    if ( m == *(_DWORD *)(v15 + 4 * v19 + 8) )
      return 0LL;
  }
  v29 = 14LL;
  v30 = L"targetProducts";
  while ( v29 )
  {
    if ( *(const wchar_t *)((char *)v30 + (char *)v28 - (char *)L"targetProducts" + 12) != *v30 )
      goto LABEL_50;
    --v29;
    ++v30;
  }
  if ( m && (v31 = m, v32 = v15 + 4LL * m, *(_BYTE *)(v32 + 7) == 0xF6) && *(_DWORD *)(v15 + 4 * v31 + 8) == 8 )
    return JsonImplementType<unsigned __int64>::GetUnchecked(v32);
  else
    return 0LL;
}
