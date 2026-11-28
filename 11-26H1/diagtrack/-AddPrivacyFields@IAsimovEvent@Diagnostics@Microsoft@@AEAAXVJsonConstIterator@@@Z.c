/*
 * XREFs of ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180027360
 * Callers:
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x1800360E4 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 * Callees:
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180027A30 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x180027A58 (-IsGroupBoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18014C318 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?IsGroupWinExt@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z @ 0x1801D63B8 (-IsGroupWinExt@IAsimovEvent@Diagnostics@Microsoft@@SA_NAEBU_GUID@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D82E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

char __fastcall Microsoft::Diagnostics::IAsimovEvent::AddPrivacyFields(
        Microsoft::Diagnostics::IAsimovEvent *a1,
        __int64 a2)
{
  unsigned int *v2; // rbx
  __int64 v5; // r13
  unsigned __int64 v6; // rdi
  __int64 v7; // r14
  unsigned int v8; // esi
  const wchar_t *v9; // rdx
  unsigned __int64 v10; // r8
  unsigned __int64 v11; // r10
  _BYTE *v12; // r8
  unsigned int **v13; // r15
  __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned int v16; // edi
  const wchar_t *v17; // rsi
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned int i; // ecx
  unsigned __int64 v21; // r8
  __int64 v22; // r10
  const wchar_t *v23; // r9
  unsigned int v24; // edi
  const wchar_t *v25; // rsi
  unsigned __int64 v26; // r8
  __int64 v27; // rcx
  unsigned int j; // ecx
  unsigned __int64 v29; // rdx
  __int64 v30; // r10
  const wchar_t *v31; // r9
  int v32; // eax
  const struct _GUID *v33; // rax
  _WORD *v34; // r14
  unsigned __int64 v35; // rdi
  __int64 v36; // r15
  __int64 v37; // r10
  unsigned int v38; // r12d
  unsigned __int64 v39; // r8
  unsigned __int64 v40; // rdx
  __int64 v41; // rcx
  unsigned __int64 v42; // r8
  const struct _GUID *v43; // rax
  const struct _GUID *v44; // rcx
  unsigned __int64 v45; // rdi
  __int64 v46; // r15
  __int64 v47; // r10
  unsigned int v48; // r14d
  unsigned __int64 v49; // r8
  unsigned __int64 v50; // rdx
  _DWORD *v51; // r8
  __int64 v52; // rcx
  unsigned __int64 v53; // r8
  size_t Size; // [rsp+30h] [rbp-40h]
  _BYTE v56[4]; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v57[3]; // [rsp+44h] [rbp-2Ch] BYREF
  __int64 v58[2]; // [rsp+50h] [rbp-20h] BYREF
  int v59[4]; // [rsp+60h] [rbp-10h] BYREF
  unsigned int **Src; // [rsp+A8h] [rbp+38h] BYREF

  Src = (unsigned int **)a2;
  v2 = (unsigned int *)((char *)a1 + 16);
  v56[0] = (*((_BYTE *)a1 + 696) & 0x40) != 0;
  if ( *(Microsoft::Diagnostics::IAsimovEvent **)a2 != (Microsoft::Diagnostics::IAsimovEvent *)((char *)a1 + 16) )
    __int2c();
  JsonBuilder::EnsureRootExists((Microsoft::Diagnostics::IAsimovEvent *)((char *)a1 + 16));
  v5 = *(unsigned int *)(a2 + 8);
  v6 = *(_QWORD *)v2;
  if ( *(_BYTE *)(*(_QWORD *)v2 + 4 * v5 + 7) < 0xFEu )
    __int2c();
  v7 = v2[2];
  v8 = v7 + 9;
  if ( (int)v7 + 9 < (unsigned int)v7 )
    goto LABEL_46;
  if ( v2[3] < v8 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v2, v8);
  v2[2] = v8;
  v9 = L"isRequired";
  v10 = *(_QWORD *)v2;
  *(_DWORD *)(v10 + 4 * v7 + 4) &= 0xFF00000A;
  *(_DWORD *)(v10 + 4 * v7 + 4) |= 0xAu;
  *(_BYTE *)(v10 + 4 * v7 + 7) = -7;
  *(_DWORD *)(v10 + 4 * v7) = 0;
  v11 = *(_QWORD *)v2;
  if ( v6 != *(_QWORD *)v2 && v6 < (unsigned __int64)L"isRequired" && (unsigned __int64)L"isRequired" < v6 + 4 * v7 )
    v9 = (wchar_t *)((char *)L"isRequired" + v11 - v6);
  *(_OWORD *)(v10 + 4 * v7 + 12) = *(_OWORD *)v9;
  *(_DWORD *)(v10 + 4 * v7 + 28) = *((_DWORD *)v9 + 4);
  *(_DWORD *)(v10 + 4 * v7 + 8) = 1;
  v12 = v56;
  if ( v6 != v11 && v6 < (unsigned __int64)v56 && (unsigned __int64)v56 < v6 + 4 * v7 )
    v12 = &v56[v11 - v6];
  *(_BYTE *)(*(_QWORD *)v2 + 4LL * (unsigned int)(v7 + 8)) = *v12;
  v13 = Src;
  v14 = *(unsigned int *)(*(_QWORD *)v2 + 4 * v5 + 8);
  *(_DWORD *)(*(_QWORD *)v2 + 4 * v5 + 8) = v7;
  v15 = *(_QWORD *)v2;
  *(_DWORD *)(v15 + 4 * v7) = *(_DWORD *)(*(_QWORD *)v2 + 4 * v14);
  *(_DWORD *)(v15 + 4 * v14) = v7;
  if ( *v13 != v2 )
    __int2c();
  v16 = 0;
  v17 = L"dataCategory";
  if ( v2[2] )
  {
    v18 = *(_QWORD *)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 4 * v5 + 7) >= 0xFEu )
    {
      v19 = (unsigned int)v5 + ((2 * (*(_DWORD *)(v18 + 4 * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v19 != *(_DWORD *)(v18 + 4 * v5 + 8) )
      {
        for ( i = *(_DWORD *)(v18 + 4 * v19); ; i = *(_DWORD *)v21 )
        {
          v21 = v18 + 4LL * i;
          if ( *(_BYTE *)(v21 + 7) != 0xFD && (*(_DWORD *)(v21 + 4) & 0xFFFFFF) == 0xC )
            break;
LABEL_22:
          if ( i == *(_DWORD *)(v18 + 4 * v5 + 8) )
            goto LABEL_25;
        }
        v22 = 12LL;
        v23 = L"dataCategory";
        while ( v22 )
        {
          if ( *(const wchar_t *)((char *)v23 + v21 - (_QWORD)L"dataCategory" + 12) != *v23 )
            goto LABEL_22;
          --v22;
          ++v23;
        }
        v16 = i;
      }
    }
  }
LABEL_25:
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    v43 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)a1 + 128LL))(a1);
    if ( (Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v43)
       || Microsoft::Diagnostics::IAsimovEvent::IsGroupWinExt(v44))
      && !v16 )
    {
      v57[0] = 1;
      if ( *v13 != v2 )
        __int2c();
      JsonBuilder::EnsureRootExists((JsonBuilder *)v2);
      v45 = *(_QWORD *)v2;
      if ( *(_BYTE *)(*(_QWORD *)v2 + 4 * v5 + 7) < 0xFEu )
        __int2c();
      v46 = v2[2];
      v47 = (unsigned int)(v46 + 9);
      v48 = v46 + 10;
      if ( (int)v46 + 10 < (unsigned int)v46 )
        goto LABEL_46;
      if ( v2[3] < v48 )
      {
        JsonInternal::PodVector<unsigned int>::GrowTo(v2, v48);
        v47 = (unsigned int)(v46 + 9);
      }
      v2[2] = v48;
      v49 = *(_QWORD *)v2;
      *(_DWORD *)(v49 + 4 * v46 + 4) &= 0xFF00000C;
      *(_DWORD *)(v49 + 4 * v46 + 4) |= 0xCu;
      *(_BYTE *)(v49 + 4 * v46 + 7) = -9;
      *(_DWORD *)(v49 + 4 * v46) = 0;
      v50 = *(_QWORD *)v2;
      if ( v45 != *(_QWORD *)v2
        && v45 < (unsigned __int64)L"dataCategory"
        && (unsigned __int64)L"dataCategory" < v45 + 4 * v46 )
      {
        v17 = (wchar_t *)((char *)L"dataCategory" + v50 - v45);
      }
      *(_OWORD *)(v49 + 4 * v46 + 12) = *(_OWORD *)v17;
      *(_QWORD *)(v49 + 4 * v46 + 28) = *((_QWORD *)v17 + 2);
      *(_DWORD *)(v49 + 4 * v46 + 8) = 4;
      v51 = v57;
      if ( v45 != v50 && v45 < (unsigned __int64)v57 && (unsigned __int64)v57 < v45 + 4 * v46 )
        v51 = (_DWORD *)((char *)v57 + v50 - v45);
      *(_DWORD *)(*(_QWORD *)v2 + 4 * v47) = *v51;
      v52 = *(unsigned int *)(*(_QWORD *)v2 + 4 * v5 + 8);
      *(_DWORD *)(*(_QWORD *)v2 + 4 * v5 + 8) = v46;
      v53 = *(_QWORD *)v2;
      *(_DWORD *)(v53 + 4 * v46) = *(_DWORD *)(*(_QWORD *)v2 + 4 * v52);
      *(_DWORD *)(v53 + 4 * v52) = v46;
      v13 = Src;
    }
  }
  else if ( !v16 && Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a1) )
  {
    LODWORD(Src) = 1;
    LODWORD(Size) = 4;
    v58[0] = (__int64)L"dataCategory";
    v58[1] = 12LL;
    JsonBuilder::AddValue((int)v2, (int)v59, 0, (int)v13, (__int64)v58, 247, Size, &Src);
  }
  if ( *v13 != v2 )
    __int2c();
  v24 = 0;
  v25 = L"product";
  if ( v2[2] )
  {
    v26 = *(_QWORD *)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 4 * v5 + 7) >= 0xFEu )
    {
      v27 = (unsigned int)v5 + ((2 * (*(_DWORD *)(v26 + 4 * v5 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v27 != *(_DWORD *)(v26 + 4 * v5 + 8) )
      {
        for ( j = *(_DWORD *)(v26 + 4 * v27); ; j = *(_DWORD *)v29 )
        {
          v29 = v26 + 4LL * j;
          if ( *(_BYTE *)(v29 + 7) != 0xFD && (*(_DWORD *)(v29 + 4) & 0xFFFFFF) == 7 )
            break;
LABEL_39:
          if ( j == *(_DWORD *)(v26 + 4 * v5 + 8) )
            goto LABEL_42;
        }
        v30 = 7LL;
        v31 = L"product";
        while ( v30 )
        {
          if ( *(const wchar_t *)((char *)v31 + v29 - (_QWORD)L"product" + 12) != *v31 )
            goto LABEL_39;
          --v30;
          ++v31;
        }
        v24 = j;
      }
    }
  }
LABEL_42:
  v58[0] = (__int64)v2;
  v58[1] = __PAIR64__(v59[3], v24);
  LOBYTE(v32) = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl);
  if ( !(_BYTE)v32 )
  {
    if ( !v24 )
    {
      LOBYTE(v32) = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(a1);
      if ( (_BYTE)v32 )
      {
        LODWORD(Src) = 1;
        LODWORD(Size) = 4;
        v58[0] = (__int64)L"product";
        v58[1] = 7LL;
        LOBYTE(v32) = JsonBuilder::AddValue((int)v2, (int)v59, 0, (int)v13, (__int64)v58, 247, Size, &Src);
      }
    }
    return v32;
  }
  v33 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::IAsimovEvent *))(*(_QWORD *)a1 + 128LL))(a1);
  LOBYTE(v32) = Microsoft::Diagnostics::IAsimovEvent::IsGroupBoundToOsPolicies(v33);
  if ( !(_BYTE)v32 )
    return v32;
  if ( v24 )
    JsonBuilder::erase(v2, v59, v58);
  v34 = (_WORD *)((char *)a1 + 658);
  if ( *v13 != v2 )
    __int2c();
  JsonBuilder::EnsureRootExists((JsonBuilder *)v2);
  v35 = *(_QWORD *)v2;
  if ( *(_BYTE *)(*(_QWORD *)v2 + 4 * v5 + 7) < 0xFEu )
    __int2c();
  v36 = v2[2];
  v37 = (unsigned int)(v36 + 7);
  v38 = v36 + 8;
  if ( (int)v36 + 8 < (unsigned int)v36 )
LABEL_46:
    std::_Xlength_error("JsonBuilder - too much data");
  if ( v2[3] < v38 )
  {
    JsonInternal::PodVector<unsigned int>::GrowTo(v2, v38);
    v37 = (unsigned int)(v36 + 7);
  }
  v2[2] = v38;
  v39 = *(_QWORD *)v2;
  *(_DWORD *)(v39 + 4 * v36 + 4) &= 0xFF000007;
  *(_DWORD *)(v39 + 4 * v36 + 4) |= 7u;
  *(_BYTE *)(v39 + 4 * v36 + 7) = -10;
  *(_DWORD *)(v39 + 4 * v36) = 0;
  v40 = *(_QWORD *)v2;
  if ( v35 != *(_QWORD *)v2 && v35 < (unsigned __int64)L"product" && (unsigned __int64)L"product" < v35 + 4 * v36 )
    v25 = (wchar_t *)((char *)L"product" + v40 - v35);
  *(_QWORD *)(v39 + 4 * v36 + 12) = *(_QWORD *)v25;
  *(_DWORD *)(v39 + 4 * v36 + 20) = *((_DWORD *)v25 + 2);
  *(_WORD *)(v39 + 4 * v36 + 24) = v25[6];
  *(_DWORD *)(v39 + 4 * v36 + 8) = 2;
  if ( v34 )
  {
    if ( v35 != v40 && v35 < (unsigned __int64)v34 && (unsigned __int64)v34 < v35 + 4 * v36 )
      v34 = (_WORD *)((char *)v34 + v40 - v35);
    *(_WORD *)(*(_QWORD *)v2 + 4 * v37) = *v34;
  }
  v41 = *(unsigned int *)(*(_QWORD *)v2 + 4 * v5 + 8);
  *(_DWORD *)(*(_QWORD *)v2 + 4 * v5 + 8) = v36;
  v42 = *(_QWORD *)v2;
  v32 = *(_DWORD *)(*(_QWORD *)v2 + 4 * v41);
  *(_DWORD *)(v42 + 4 * v36) = v32;
  *(_DWORD *)(v42 + 4 * v41) = v36;
  return v32;
}
