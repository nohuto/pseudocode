/*
 * XREFs of ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005377C
 * Callers:
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800140E0 (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x18016031C (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAK@Z @ 0x180161E70 (-FinalizeNonBufferSyncedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPar.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180169AF0 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801DD264 (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801DD4A0 (-UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802BB924 (-PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$ba.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802DAA90 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802DAEDC (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800544B8 (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C170 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     memcpy_0 @ 0x1801C5ED9 (memcpy_0.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __m128i *a4)
{
  __int64 v4; // r14
  size_t v5; // rbx
  __int64 v7; // r13
  __int64 v8; // rcx
  unsigned int v9; // esi
  __int64 v10; // rdi
  unsigned __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int i; // r9d
  _WORD *v14; // r8
  size_t v15; // r11
  __m128i v17; // xmm6
  unsigned int v18; // edx
  unsigned __int64 v19; // rsi
  unsigned __int64 v20; // xmm0_8
  unsigned int v21; // r12d
  size_t v22; // r8
  __int64 v23; // rbp
  unsigned int v24; // r14d
  SIZE_T v25; // r12
  DWORD v26; // r13d
  HANDLE ProcessHeap; // rax
  LPVOID v28; // rax
  const void *v29; // rdx
  unsigned __int64 v30; // rcx
  int v31; // eax
  int *v32; // rdx
  int v33; // eax
  bool v34; // zf
  __int64 v35; // rax
  unsigned __int64 v36; // rdx
  size_t Size[2]; // [rsp+20h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int NewCapacity; // [rsp+90h] [rbp+8h]
  unsigned __int64 v41; // [rsp+98h] [rbp+10h]
  unsigned int v42; // [rsp+A0h] [rbp+18h]
  void *lpMem; // [rsp+A8h] [rbp+20h]

  v4 = *a3;
  v5 = a1 + 16;
  v7 = a2;
  *(__m128i *)Size = *a4;
  if ( *a3 != a1 + 16 )
    __int2c();
  v8 = *((unsigned int *)a3 + 2);
  v9 = 0;
  v10 = v8;
  if ( *(_DWORD *)(v5 + 8) )
  {
    v11 = *(_QWORD *)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v8 + 7) >= 0xFEu )
    {
      v12 = *((_DWORD *)a3 + 2) + ((2 * (*(_DWORD *)(v11 + 4 * v8 + 4) & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v12 != *(_DWORD *)(v11 + 4 * v8 + 8) )
      {
        for ( i = *(_DWORD *)(v11 + 4 * v12);
              *(_BYTE *)(v11 + 4LL * i + 7) == 0xFD || (*(_DWORD *)(v11 + 4LL * i + 4) & 0xFFFFFFLL) != Size[1];
              i = *(_DWORD *)(v11 + 4LL * i) )
        {
LABEL_12:
          v10 = v8;
          if ( i == *(_DWORD *)(v11 + 4 * v8 + 8) )
            goto LABEL_16;
        }
        v15 = Size[1];
        v14 = (_WORD *)Size[0];
        while ( v15 )
        {
          if ( *(_WORD *)((char *)v14 + v11 + 12 + 4LL * i - Size[0]) != *v14 )
            goto LABEL_12;
          --v15;
          ++v14;
        }
        v9 = i;
        v10 = v8;
      }
    }
  }
LABEL_16:
  Size[0] = v5;
  LODWORD(Size[1]) = v9;
  *(_OWORD *)v7 = *(_OWORD *)Size;
  if ( !*(_DWORD *)(v7 + 8) )
  {
    v17 = *a4;
    if ( v4 != v5 )
      __int2c();
    JsonBuilder::EnsureRootExists((JsonBuilder *)v5);
    v19 = *(_QWORD *)v5;
    if ( *(_BYTE *)(*(_QWORD *)v5 + 4 * v10 + 7) < 0xFEu )
      __int2c();
    v20 = _mm_srli_si128(v17, 8).m128i_u64[0];
    if ( v20 > 0xFFFFFF )
      std::_Xlength_error("JsonBuilder - cchName too large");
    v21 = *(_DWORD *)(v5 + 8);
    v42 = v21;
    v22 = 2LL * (unsigned int)v20;
    v23 = v21 + (unsigned int)((v22 + 15) >> 2);
    v24 = v23 + 2;
    if ( (int)v23 + 2 > v21 )
    {
      if ( *(_DWORD *)(v5 + 12) < v24 )
      {
        NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v24, v18);
        v25 = 4LL * NewCapacity;
        lpMem = *(void **)v5;
        v26 = *(_BYTE *)(v5 + 16) != 0 ? 8 : 0;
        ProcessHeap = GetProcessHeap();
        if ( lpMem )
          v28 = HeapReAlloc(ProcessHeap, v26, lpMem, v25);
        else
          v28 = HeapAlloc(ProcessHeap, v26, v25);
        if ( !v28 )
        {
          std::_Xbad_alloc();
          __debugbreak();
          goto LABEL_30;
        }
        v21 = v42;
        v7 = a2;
        v22 = 2LL * (unsigned int)v20;
        *(_QWORD *)v5 = v28;
        *(_DWORD *)(v5 + 12) = NewCapacity;
      }
      *(_DWORD *)(v5 + 8) = v24;
      v29 = (const void *)v17.m128i_i64[0];
      v30 = *(_QWORD *)v5;
      v41 = v30;
      v31 = *(_DWORD *)(*(_QWORD *)v5 + 4LL * v21 + 4);
      *(_DWORD *)(v30 + 4LL * v21) = 0;
      *(_DWORD *)(v30 + 4LL * v21 + 4) ^= (v20 ^ v31) & 0xFFFFFF;
      *(_BYTE *)(v30 + 4LL * v21 + 7) = -1;
      if ( v19 != *(_QWORD *)v5 && v19 < v17.m128i_i64[0] && v17.m128i_i64[0] < v19 + 4LL * v21 )
        v29 = (const void *)(*(_QWORD *)v5 + v17.m128i_i64[0] - v19);
      memcpy_0((void *)(v30 + 4LL * v21 + 12), v29, v22);
      Size[0] = v5;
      LODWORD(Size[1]) = v21;
      *(_DWORD *)(v41 + 4LL * v21 + 8) = v23;
      v32 = *(int **)v5;
      *(_OWORD *)v7 = *(_OWORD *)Size;
      v33 = *v32;
      v32[v23 + 1] &= 0xFF000000;
      v34 = *(_DWORD *)(v7 + 8) == 0;
      HIBYTE(v32[v23 + 1]) = -3;
      v32[v23] = v33;
      *v32 = v23;
      v35 = *(unsigned int *)(*(_QWORD *)v5 + 4 * v10 + 8);
      *(_DWORD *)(*(_QWORD *)v5 + 4 * v10 + 8) = v21;
      v36 = *(_QWORD *)v5;
      *(_DWORD *)(v36 + 4LL * v21) = *(_DWORD *)(*(_QWORD *)v5 + 4 * v35);
      *(_DWORD *)(v36 + 4LL * (unsigned int)v35) = v21;
      if ( v34 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x452,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          v5);
      return v7;
    }
LABEL_30:
    std::_Xlength_error("JsonBuilder - too much data");
  }
  return v7;
}
