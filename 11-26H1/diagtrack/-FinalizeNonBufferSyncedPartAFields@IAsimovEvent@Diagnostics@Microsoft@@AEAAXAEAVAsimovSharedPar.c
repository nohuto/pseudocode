/*
 * XREFs of ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x1800360E4
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1801B0818 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z @ 0x1801F59E4 (-PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z.c)
 * Callees:
 *     ?AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x180027360 (-AddPrivacyFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 *     ?AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@@Z @ 0x180034DC4 (-AddOsFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIt.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?load@?$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z @ 0x1800741E4 (-load@-$_Atomic_storage@K$03@std@@QEBAKW4memory_order@2@@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z @ 0x1800B9864 (-AddSomeTopLevelPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@_N@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaCommonSchema@@@details@wil@@QEAA_NXZ @ 0x1801D94B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaCommonSchema@@@details@wil@@QE.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     ?AddMetadataFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z @ 0x18023ADD0 (-AddMetadataFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::IAsimovEvent::FinalizeNonBufferSyncedPartAFields(
        Microsoft::Diagnostics::IAsimovEvent *this,
        struct Microsoft::Diagnostics::AsimovSharedPartAState *a2,
        unsigned int *a3)
{
  const char *v6; // r9
  unsigned int v7; // eax
  unsigned __int64 v8; // r9
  unsigned __int64 v9; // rdi
  int v10; // eax
  __int64 v11; // r8
  const char *v12; // r9
  unsigned int *v13; // rbx
  unsigned int v14; // edi
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int i; // edx
  __int64 v18; // r10
  __int128 v19; // xmm6
  __int64 v20; // r14
  unsigned int v21; // esi
  __int64 v22; // r8
  __int64 v23; // rdx
  int v24; // edi
  unsigned int j; // ecx
  __int64 v26; // rdx
  __int64 v27; // r10
  const wchar_t *v28; // r9
  __m128i v29; // xmm7
  const wchar_t *v30; // rcx
  __int64 v31; // r14
  unsigned int v32; // r11d
  unsigned int v33; // r15d
  __int64 v34; // r9
  __int64 v35; // rdx
  int v36; // esi
  unsigned int k; // ecx
  __int64 v38; // rdx
  __int64 v39; // r10
  const wchar_t *v40; // r8
  __int128 v41; // xmm8
  const wchar_t *v42; // rcx
  __int64 v43; // r14
  unsigned int v44; // r11d
  __int64 v45; // r10
  __int64 v46; // rdx
  int v47; // esi
  unsigned int m; // ecx
  __int64 v49; // r8
  __int64 v50; // r9
  const wchar_t *v51; // rdx
  __m128i v52; // xmm6
  const wchar_t *v53; // rcx
  __int64 v54; // r14
  unsigned int v55; // r11d
  __int64 v56; // r10
  __int64 v57; // rdx
  int v58; // esi
  unsigned int n; // ecx
  __int64 v60; // r8
  __int64 v61; // r9
  const wchar_t *v62; // rdx
  __int128 v63; // xmm1
  _QWORD *v64; // rdi
  _QWORD *v65; // rdx
  void **v66; // rdi
  __int64 v67; // rax
  __int64 v68; // r12
  __int64 v69; // r13
  unsigned __int64 v70; // rsi
  __int64 v71; // r15
  __int64 v72; // r10
  size_t v73; // r11
  unsigned int v74; // r14d
  __int64 v75; // r9
  const wchar_t *v76; // r8
  __int64 v77; // rdx
  __int64 v78; // rcx
  __int64 v79; // r8
  __int64 v80; // r10
  const wchar_t *v81; // r8
  unsigned int ii; // ecx
  const wchar_t *v83; // rcx
  __int64 v84; // rsi
  unsigned int v85; // r9d
  __int64 v86; // r11
  __int64 v87; // rdx
  int v88; // r14d
  __int64 v89; // rdx
  __int128 v90; // xmm1
  unsigned int v91; // [rsp+28h] [rbp-99h]
  unsigned int v92; // [rsp+28h] [rbp-99h]
  unsigned int v93; // [rsp+28h] [rbp-99h]
  unsigned int v94; // [rsp+28h] [rbp-99h]
  unsigned int v95; // [rsp+28h] [rbp-99h]
  size_t Size; // [rsp+38h] [rbp-89h]
  unsigned int v97[4]; // [rsp+48h] [rbp-79h] BYREF
  int v98[4]; // [rsp+58h] [rbp-69h] BYREF
  int v99[4]; // [rsp+68h] [rbp-59h] BYREF
  unsigned int v100[4]; // [rsp+78h] [rbp-49h] BYREF
  unsigned int *v101; // [rsp+88h] [rbp-39h]
  void *Src[2]; // [rsp+90h] [rbp-31h] BYREF
  __int64 v103; // [rsp+A0h] [rbp-21h]
  unsigned __int64 v104; // [rsp+A8h] [rbp-19h]
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  v101 = a3;
  *(_QWORD *)v100 = this;
  v6 = (const char *)*((_QWORD *)this + 33);
  if ( !_InterlockedCompareExchange64((_QWORD *)&xmmword_180488340 + 1, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x5B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      v6);
  v7 = std::_Atomic_storage<unsigned long,4>::load(*((_QWORD *)&xmmword_180488340 + 1) + 8LL, 5LL);
  v9 = v8 / (600000000 * (unsigned __int64)v7);
  std::_Mutex_base::lock((struct Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)a2 + 376));
  v10 = *((_DWORD *)a2 + 114);
  if ( v10 != (_DWORD)v9 && v10 != (_DWORD)v9 + 1 )
  {
    *((_DWORD *)a2 + 114) = v9;
    *((_QWORD *)a2 + 58) = 0LL;
    *((_QWORD *)a2 + 59) = 0LL;
  }
  _Mtx_unlock((struct Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)a2 + 376));
  *a3 = v9;
  v13 = (unsigned int *)((char *)this + 16);
  v14 = 0;
  if ( *((_DWORD *)this + 6) )
  {
    v15 = *(_QWORD *)v13;
    if ( *(_BYTE *)(*(_QWORD *)v13 + 7LL) >= 0xFEu )
    {
      v16 = (2 * (*(_DWORD *)(v15 + 4) & 0xFFFFFFu) + 15) >> 2;
      if ( (_DWORD)v16 != *(_DWORD *)(v15 + 8) )
      {
        for ( i = *(_DWORD *)(v15 + 4 * v16); ; i = *(_DWORD *)v11 )
        {
          v11 = v15 + 4LL * i;
          if ( *(_BYTE *)(v11 + 7) != 0xFD && (*(_DWORD *)(v11 + 4) & 0xFFFFFF) == 1 )
            break;
LABEL_13:
          if ( i == *(_DWORD *)(v15 + 8) )
            goto LABEL_16;
        }
        v18 = 1LL;
        v12 = L"a";
        while ( v18 )
        {
          if ( *(_WORD *)&v12[v11 - (_QWORD)L"a" + 12] != *(_WORD *)v12 )
            goto LABEL_13;
          --v18;
          v12 += 2;
        }
        v14 = i;
      }
    }
  }
LABEL_16:
  *(_QWORD *)v97 = (char *)this + 16;
  v97[2] = v14;
  if ( !v14 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x3C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      v12);
  v19 = *(_OWORD *)v97;
  LOBYTE(v11) = 1;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeTopLevelPartAFields(this, v97, v11);
  v20 = std::_WChar_traits<wchar_t>::length(L"ext");
  *(_OWORD *)v99 = v19;
  v21 = 0;
  if ( v13[2] )
  {
    v22 = *(_QWORD *)v13;
    if ( *(_BYTE *)(*(_QWORD *)v13 + 4LL * v14 + 7) >= 0xFEu )
    {
      v23 = v14 + ((2 * (*(_DWORD *)(v22 + 4LL * v14 + 4) & 0xFFFFFFu) + 15) >> 2);
      v24 = *(_DWORD *)(v22 + 4LL * v14 + 8);
      if ( (_DWORD)v23 != v24 )
      {
        for ( j = *(_DWORD *)(v22 + 4 * v23); ; j = *(_DWORD *)v26 )
        {
          v26 = v22 + 4LL * j;
          if ( *(_BYTE *)(v26 + 7) != 0xFD && (*(_DWORD *)(v26 + 4) & 0xFFFFFF) == v20 )
            break;
LABEL_27:
          if ( j == v24 )
            goto LABEL_30;
        }
        v27 = v20;
        v28 = L"ext";
        while ( v27 )
        {
          if ( *(const wchar_t *)((char *)v28 + v26 - (_QWORD)L"ext" + 12) != *v28 )
            goto LABEL_27;
          --v27;
          ++v28;
        }
        v21 = j;
      }
    }
  }
LABEL_30:
  *(_QWORD *)v97 = v13;
  v97[2] = v21;
  v29 = *(__m128i *)v97;
  if ( !v21 )
  {
    *(_QWORD *)v97 = L"ext";
    *(_QWORD *)&v97[2] = v20;
    LODWORD(Size) = 0;
    JsonBuilder::AddValue((int)v13, (int)v98, 0, (int)v99, (__int64)v97, 255, Size, 0LL);
    v29 = *(__m128i *)v98;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v98, 8)) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x45F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v91);
  }
  v31 = std::_WChar_traits<wchar_t>::length(L"utc");
  *(__m128i *)v98 = v29;
  if ( (unsigned int *)v29.m128i_i64[0] != v13 )
    __int2c();
  v32 = 0;
  v33 = _mm_cvtsi128_si32(_mm_srli_si128(v29, 8));
  if ( v13[2] )
  {
    v34 = *(_QWORD *)v13;
    if ( *(_BYTE *)(*(_QWORD *)v13 + 4LL * v33 + 7) >= 0xFEu )
    {
      v35 = v33 + ((2 * (*(_DWORD *)(v34 + 4LL * v33 + 4) & 0xFFFFFFu) + 15) >> 2);
      v36 = *(_DWORD *)(v34 + 4LL * v33 + 8);
      if ( (_DWORD)v35 != v36 )
      {
        for ( k = *(_DWORD *)(v34 + 4 * v35); ; k = *(_DWORD *)v38 )
        {
          v38 = v34 + 4LL * k;
          if ( *(_BYTE *)(v38 + 7) != 0xFD && (*(_DWORD *)(v38 + 4) & 0xFFFFFF) == v31 )
            break;
LABEL_43:
          if ( k == v36 )
            goto LABEL_46;
        }
        v39 = v31;
        v40 = L"utc";
        while ( v39 )
        {
          if ( *(const wchar_t *)((char *)v40 + v38 - (_QWORD)L"utc" + 12) != *v40 )
            goto LABEL_43;
          --v39;
          ++v40;
        }
        v32 = k;
      }
    }
LABEL_46:
    v30 = L"utc";
  }
  *(_QWORD *)v97 = v13;
  v97[2] = v32;
  v97[3] = v98[3];
  if ( v32 )
  {
    v41 = *(_OWORD *)v97;
  }
  else
  {
    *(_QWORD *)v97 = v30;
    *(_QWORD *)&v97[2] = v31;
    LODWORD(Size) = 0;
    JsonBuilder::AddValue((int)v13, (int)v99, 0, (int)v98, (__int64)v97, 255, Size, 0LL);
    v41 = *(_OWORD *)v99;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v99, 8)) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x45F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v92);
  }
  v43 = std::_WChar_traits<wchar_t>::length(L"os");
  *(__m128i *)v98 = v29;
  if ( (unsigned int *)v29.m128i_i64[0] != v13 )
    __int2c();
  v44 = 0;
  if ( v13[2] )
  {
    v45 = *(_QWORD *)v13;
    if ( *(_BYTE *)(*(_QWORD *)v13 + 4LL * v33 + 7) >= 0xFEu )
    {
      v46 = v33 + ((2 * (*(_DWORD *)(v45 + 4LL * v33 + 4) & 0xFFFFFFu) + 15) >> 2);
      v47 = *(_DWORD *)(v45 + 4LL * v33 + 8);
      if ( (_DWORD)v46 != v47 )
      {
        for ( m = *(_DWORD *)(v45 + 4 * v46); ; m = *(_DWORD *)v49 )
        {
          v49 = v45 + 4LL * m;
          if ( *(_BYTE *)(v49 + 7) != 0xFD && (*(_DWORD *)(v49 + 4) & 0xFFFFFF) == v43 )
            break;
LABEL_61:
          if ( m == v47 )
            goto LABEL_64;
        }
        v50 = v43;
        v51 = L"os";
        while ( v50 )
        {
          if ( *(const wchar_t *)((char *)v51 + v49 - (_QWORD)L"os" + 12) != *v51 )
            goto LABEL_61;
          --v50;
          ++v51;
        }
        v44 = m;
      }
    }
LABEL_64:
    v42 = L"os";
  }
  *(_QWORD *)v97 = v13;
  v97[2] = v44;
  v52 = *(__m128i *)v97;
  if ( !v44 )
  {
    *(_QWORD *)v97 = v42;
    *(_QWORD *)&v97[2] = v43;
    LODWORD(Size) = 0;
    JsonBuilder::AddValue((int)v13, (int)v99, 0, (int)v98, (__int64)v97, 255, Size, 0LL);
    v52 = *(__m128i *)v99;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v99, 8)) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x45F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v93);
  }
  v54 = std::_WChar_traits<wchar_t>::length(L"privacy");
  *(__m128i *)v98 = v29;
  if ( (unsigned int *)v29.m128i_i64[0] != v13 )
    __int2c();
  v55 = 0;
  if ( v13[2] )
  {
    v56 = *(_QWORD *)v13;
    if ( *(_BYTE *)(*(_QWORD *)v13 + 4LL * v33 + 7) >= 0xFEu )
    {
      v57 = v33 + ((2 * (*(_DWORD *)(v56 + 4LL * v33 + 4) & 0xFFFFFFu) + 15) >> 2);
      v58 = *(_DWORD *)(v56 + 4LL * v33 + 8);
      if ( (_DWORD)v57 != v58 )
      {
        for ( n = *(_DWORD *)(v56 + 4 * v57); ; n = *(_DWORD *)v60 )
        {
          v60 = v56 + 4LL * n;
          if ( *(_BYTE *)(v60 + 7) != 0xFD && (*(_DWORD *)(v60 + 4) & 0xFFFFFF) == v54 )
            break;
LABEL_78:
          if ( n == v58 )
            goto LABEL_81;
        }
        v61 = v54;
        v62 = L"privacy";
        while ( v61 )
        {
          if ( *(const wchar_t *)((char *)v62 + v60 - (_QWORD)L"privacy" + 12) != *v62 )
            goto LABEL_78;
          --v61;
          ++v62;
        }
        v55 = n;
      }
    }
LABEL_81:
    v53 = L"privacy";
  }
  *(_QWORD *)v97 = v13;
  v97[2] = v55;
  v97[3] = v98[3];
  if ( v55 )
  {
    v63 = *(_OWORD *)v97;
  }
  else
  {
    *(_QWORD *)v97 = v53;
    *(_QWORD *)&v97[2] = v54;
    LODWORD(Size) = 0;
    JsonBuilder::AddValue((int)v13, (int)v99, 0, (int)v98, (__int64)v97, 255, Size, 0LL);
    v63 = *(_OWORD *)v99;
    if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v99, 8)) )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x45F,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0xD,
        v94);
  }
  *(_OWORD *)v98 = v63;
  v64 = *(_QWORD **)v100;
  Microsoft::Diagnostics::IAsimovEvent::AddPrivacyFields(*(Microsoft::Diagnostics::IAsimovEvent **)v100, (__int64)v98);
  *(__m128i *)v98 = v52;
  Microsoft::Diagnostics::IAsimovEvent::AddOsFields(v64, (__int64)a2, (__int64)v98);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaCommonSchema>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaCommonSchema>::GetImpl'::`2'::impl) )
  {
    v84 = std::_WChar_traits<wchar_t>::length(L"metadata");
    *(__m128i *)v98 = v29;
    if ( (unsigned int *)v29.m128i_i64[0] != v13 )
      __int2c();
    v85 = 0;
    if ( v13[2] )
    {
      v86 = *(_QWORD *)v13;
      if ( *(_BYTE *)(*(_QWORD *)v13 + 4LL * v33 + 7) >= 0xFEu )
      {
        v87 = v33 + ((2 * (*(_DWORD *)(v86 + 4LL * v33 + 4) & 0xFFFFFFu) + 15) >> 2);
        v88 = *(_DWORD *)(v86 + 4LL * v33 + 8);
        if ( (_DWORD)v87 != v88 )
        {
          for ( ii = *(_DWORD *)(v86 + 4 * v87); ; ii = *(_DWORD *)v89 )
          {
            v89 = v86 + 4LL * ii;
            if ( *(_BYTE *)(v89 + 7) != 0xFD && (*(_DWORD *)(v89 + 4) & 0xFFFFFF) == v84 )
              break;
LABEL_130:
            if ( ii == v88 )
              goto LABEL_141;
          }
          v80 = v84;
          v81 = L"metadata";
          while ( v80 )
          {
            if ( *(const wchar_t *)((char *)v81 + v89 - (_QWORD)L"metadata" + 12) != *v81 )
              goto LABEL_130;
            --v80;
            ++v81;
          }
          v85 = ii;
LABEL_141:
          v64 = *(_QWORD **)v100;
        }
      }
      v83 = L"metadata";
    }
    *(_QWORD *)v100 = v13;
    v100[2] = v85;
    v100[3] = v98[3];
    if ( v85 )
    {
      v90 = *(_OWORD *)v100;
    }
    else
    {
      *(_QWORD *)v100 = v83;
      *(_QWORD *)&v100[2] = v84;
      LODWORD(Size) = 0;
      JsonBuilder::AddValue((int)v13, (int)v99, 0, (int)v98, (__int64)v100, 255, Size, 0LL);
      v90 = *(_OWORD *)v99;
      if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v99, 8)) )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x45F,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          v95);
    }
    *(_OWORD *)v98 = v90;
    Microsoft::Diagnostics::IAsimovEvent::AddMetadataFields(v64, v98);
  }
  *(_OWORD *)v98 = v41;
  *(__m128i *)v99 = v29;
  Microsoft::Diagnostics::IAsimovEvent::AddSomeExtFields(v64, a2, v99, v98, *v101);
  *(_QWORD *)v98 = (char *)a2 + 712;
  std::_Mutex_base::lock((struct Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)a2 + 712));
  LOBYTE(v98[2]) = 1;
  v65 = (_QWORD *)((char *)a2 + 792);
  *(_OWORD *)Src = 0LL;
  v103 = 0LL;
  v104 = 0LL;
  if ( *((_QWORD *)a2 + 102) > 7uLL )
    v65 = (_QWORD *)*v65;
  std::wstring::_Construct<2,wchar_t const *>(Src, v65, *((_QWORD *)a2 + 101));
  _Mtx_unlock((struct Microsoft::Diagnostics::AsimovSharedPartAState *)((char *)a2 + 712));
  if ( v103 )
  {
    v66 = Src;
    if ( v104 > 7 )
      v66 = (void **)Src[0];
    v67 = -1LL;
    do
      ++v67;
    while ( *((_WORD *)v66 + v67) );
    v68 = (unsigned int)(2 * v67);
    if ( (unsigned int *)v52.m128i_i64[0] != v13 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v13);
    v69 = (unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v52, 8));
    v70 = *(_QWORD *)v13;
    if ( *(_BYTE *)(*(_QWORD *)v13 + 4 * v69 + 7) < 0xFEu )
      __int2c();
    if ( (unsigned int)v68 > 0xF0000000 )
      std::_Xlength_error("JsonBuilder - cbValue too large");
    v71 = v13[2];
    v72 = (unsigned int)(v71 + 6);
    v73 = (unsigned int)v68;
    v74 = v72 + ((unsigned __int64)(v68 + 3) >> 2);
    if ( v74 <= (unsigned int)v71 )
      std::_Xlength_error("JsonBuilder - too much data");
    if ( v13[3] < v74 )
    {
      JsonInternal::PodVector<unsigned int>::GrowTo(v13, v74);
      v72 = (unsigned int)(v71 + 6);
      v73 = (unsigned int)v68;
    }
    v13[2] = v74;
    v75 = *(_QWORD *)v13;
    *(_DWORD *)(v75 + 4 * v71) = 0;
    *(_DWORD *)(v75 + 4 * v71 + 4) &= 0xFF000005;
    *(_DWORD *)(v75 + 4 * v71 + 4) |= 5u;
    *(_BYTE *)(v75 + 4 * v71 + 7) = -11;
    v76 = L"expId";
    v77 = *(_QWORD *)v13;
    if ( v70 != *(_QWORD *)v13 && v70 < (unsigned __int64)L"expId" && (unsigned __int64)L"expId" < v70 + 4 * v71 )
      v76 = (wchar_t *)((char *)L"expId" + v77 - v70);
    *(_QWORD *)(v75 + 4 * v71 + 12) = *(_QWORD *)v76;
    *(_WORD *)(v75 + 4 * v71 + 20) = v76[4];
    *(_DWORD *)(v75 + 4 * v71 + 8) = v68;
    if ( v66 )
    {
      if ( v70 != v77 && v70 < (unsigned __int64)v66 && (unsigned __int64)v66 < v70 + 4 * v71 )
        v66 = (void **)((char *)v66 + v77 - v70);
      memcpy_0((void *)(*(_QWORD *)v13 + 4 * v72), v66, v73);
    }
    v78 = *(unsigned int *)(*(_QWORD *)v13 + 4 * v69 + 8);
    *(_DWORD *)(*(_QWORD *)v13 + 4 * v69 + 8) = v71;
    v79 = *(_QWORD *)v13;
    *(_DWORD *)(v79 + 4 * v71) = *(_DWORD *)(*(_QWORD *)v13 + 4 * v78);
    *(_DWORD *)(v79 + 4 * v78) = v71;
  }
  std::wstring::_Tidy_deallocate(Src);
}
