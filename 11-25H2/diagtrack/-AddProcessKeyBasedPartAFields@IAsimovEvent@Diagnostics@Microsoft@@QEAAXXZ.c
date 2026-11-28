/*
 * XREFs of ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x180058040
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180040654 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18015F100 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180169970 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18016AEAC (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18017B924 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x1801DBC3C (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x1801DC360 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D3F40 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180022A50 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x180058554 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C010 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  _DWORD *v2; // rbx
  unsigned int v3; // edx
  int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rax
  unsigned int i; // r8d
  __int64 v8; // r11
  const char *v9; // r10
  unsigned int v10; // r8d
  __int128 v11; // xmm1
  unsigned int v12; // r11d
  __int64 v13; // rcx
  int v14; // esi
  __int64 v15; // rax
  unsigned int j; // edx
  __int64 v17; // r10
  const wchar_t *v18; // r9
  __m128i v19; // xmm6
  unsigned int v20; // r11d
  unsigned int v21; // esi
  __int64 v22; // rcx
  int v23; // r14d
  __int64 v24; // rax
  unsigned int k; // edx
  __int64 v26; // r10
  const wchar_t *v27; // r9
  __int128 v28; // xmm7
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // esi
  unsigned int m; // edx
  __int64 v33; // r11
  const wchar_t *v34; // r10
  unsigned int v35; // [rsp+28h] [rbp-29h]
  unsigned int v36; // [rsp+28h] [rbp-29h]
  unsigned int v37; // [rsp+28h] [rbp-29h]
  unsigned int v38[4]; // [rsp+48h] [rbp-9h] BYREF
  int v39[4]; // [rsp+58h] [rbp+7h] BYREF
  int v40[4]; // [rsp+68h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  if ( (*((_BYTE *)this + 698) & 8) == 0 && (*((_BYTE *)this + 697) & 4) == 0 )
  {
    v2 = (_DWORD *)((char *)this + 16);
    v3 = 0;
    v4 = *((_DWORD *)this + 6);
    if ( v4 )
    {
      v5 = *(_QWORD *)v2;
      if ( *(_BYTE *)(*(_QWORD *)v2 + 7LL) >= 0xFEu )
      {
        v6 = (2 * (*(_DWORD *)(v5 + 4) & 0xFFFFFFu) + 15) >> 2;
        if ( (_DWORD)v6 != *(_DWORD *)(v5 + 8) )
        {
          for ( i = *(_DWORD *)(v5 + 4 * v6);
                *(_BYTE *)(v5 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v5 + 4LL * i + 4) & 0xFFFFFF) != 1;
                i = *(_DWORD *)(v5 + 4LL * i) )
          {
LABEL_12:
            if ( i == *(_DWORD *)(v5 + 8) )
              goto LABEL_22;
          }
          v8 = 1LL;
          v9 = L"a";
          while ( v8 )
          {
            if ( *(_WORD *)&v9[v5 + 12 + 4LL * i - (_QWORD)L"a"] != *(_WORD *)v9 )
              goto LABEL_12;
            --v8;
            v9 += 2;
          }
          v3 = i;
        }
      }
    }
LABEL_22:
    *(_QWORD *)v38 = v2;
    v38[2] = v3;
    if ( v3 )
    {
      v12 = 0;
      *(_OWORD *)v39 = *(_OWORD *)v38;
      if ( v4 )
      {
        v13 = *(_QWORD *)v2;
        if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * v3 + 7) >= 0xFEu )
        {
          v14 = *(_DWORD *)(v13 + 4LL * v3 + 8);
          v15 = v3 + ((2 * (*(_DWORD *)(v13 + 4LL * v3 + 4) & 0xFFFFFFu) + 15) >> 2);
          if ( (_DWORD)v15 != v14 )
          {
            for ( j = *(_DWORD *)(v13 + 4 * v15);
                  *(_BYTE *)(v13 + 4LL * j + 7) == 0xFD || (*(_DWORD *)(v13 + 4LL * j + 4) & 0xFFFFFF) != 3LL;
                  j = *(_DWORD *)(v13 + 4LL * j) )
            {
LABEL_32:
              if ( j == v14 )
                goto LABEL_36;
            }
            v17 = 3LL;
            v18 = L"ext";
            while ( v17 )
            {
              if ( *(const wchar_t *)((char *)v18 + v13 + 12 + 4LL * j - (_QWORD)L"ext") != *v18 )
                goto LABEL_32;
              --v17;
              ++v18;
            }
            v12 = j;
          }
        }
      }
LABEL_36:
      *(_QWORD *)v38 = v2;
      v38[2] = v12;
      v19 = *(__m128i *)v38;
      if ( !v12 )
      {
        *(_QWORD *)v38 = L"ext";
        *(_QWORD *)&v38[2] = 3LL;
        JsonBuilder::AddValue((int)v2, (int)v40, 0, (int)v39, (__int64)v38, 255, 0, 0LL);
        v19 = *(__m128i *)v40;
        if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v40, 8)) )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x452,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            (const char *)0xD,
            v36);
      }
      *(__m128i *)v40 = v19;
      if ( (_DWORD *)v19.m128i_i64[0] != v2 )
        __int2c();
      v20 = 0;
      v21 = _mm_cvtsi128_si32(_mm_srli_si128(v19, 8));
      if ( v2[2] )
      {
        v22 = *(_QWORD *)v2;
        if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * v21 + 7) >= 0xFEu )
        {
          v23 = *(_DWORD *)(v22 + 4LL * v21 + 8);
          v24 = v21 + ((2 * (*(_DWORD *)(v22 + 4LL * v21 + 4) & 0xFFFFFFu) + 15) >> 2);
          if ( (_DWORD)v24 != v23 )
          {
            for ( k = *(_DWORD *)(v22 + 4 * v24);
                  *(_BYTE *)(v22 + 4LL * k + 7) == 0xFD || (*(_DWORD *)(v22 + 4LL * k + 4) & 0xFFFFFF) != 2LL;
                  k = *(_DWORD *)(v22 + 4LL * k) )
            {
LABEL_48:
              if ( k == v23 )
                goto LABEL_54;
            }
            v26 = 2LL;
            v27 = L"os";
            while ( v26 )
            {
              if ( *(const wchar_t *)((char *)v27 + v22 + 12 + 4LL * k - (_QWORD)L"os") != *v27 )
                goto LABEL_48;
              --v26;
              ++v27;
            }
            v20 = k;
          }
        }
      }
LABEL_54:
      *(_QWORD *)v38 = v2;
      v38[2] = v20;
      v28 = *(_OWORD *)v38;
      if ( !v20 )
      {
        *(_QWORD *)v38 = L"os";
        *(_QWORD *)&v38[2] = 2LL;
        JsonBuilder::AddValue((int)v2, (int)v39, 0, (int)v40, (__int64)v38, 255, 0, 0LL);
        v28 = *(_OWORD *)v39;
        if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v39, 8)) )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x452,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            (const char *)0xD,
            v37);
      }
      *(__m128i *)v40 = v19;
      if ( (_DWORD *)v19.m128i_i64[0] != v2 )
        __int2c();
      v10 = 0;
      if ( v2[2] )
      {
        v29 = *(_QWORD *)v2;
        if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * v21 + 7) >= 0xFEu )
        {
          v30 = v21 + ((2 * (*(_DWORD *)(v29 + 4LL * v21 + 4) & 0xFFFFFFu) + 15) >> 2);
          v31 = *(_DWORD *)(v29 + 4LL * v21 + 8);
          if ( (_DWORD)v30 != v31 )
          {
            for ( m = *(_DWORD *)(v29 + 4 * v30);
                  *(_BYTE *)(v29 + 4LL * m + 7) == 0xFD || (*(_DWORD *)(v29 + 4LL * m + 4) & 0xFFFFFF) != 3LL;
                  m = *(_DWORD *)(v29 + 4LL * m) )
            {
LABEL_66:
              if ( m == v31 )
                goto LABEL_16;
            }
            v33 = 3LL;
            v34 = L"app";
            while ( v33 )
            {
              if ( *(const wchar_t *)((char *)v34 + v29 + 12 + 4LL * m - (_QWORD)L"app") != *v34 )
                goto LABEL_66;
              --v33;
              ++v34;
            }
            v10 = m;
          }
        }
      }
LABEL_16:
      *(_QWORD *)v38 = v2;
      v38[2] = v10;
      v11 = *(_OWORD *)v38;
      if ( !v10 )
      {
        *(_QWORD *)v38 = L"app";
        *(_QWORD *)&v38[2] = 3LL;
        JsonBuilder::AddValue((int)v2, (int)v39, 0, (int)v40, (__int64)v38, 255, 0, 0LL);
        v11 = *(_OWORD *)v39;
        if ( !_mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)v39, 8)) )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x452,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            (const char *)0xD,
            v35);
      }
      *(_OWORD *)v40 = v11;
      *(_OWORD *)v39 = v28;
      Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(this, v39, v40);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x356,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x80004005LL);
    }
  }
}
