/*
 * XREFs of ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180063B5C
 * Callers:
 *     ?StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007E27C (-StampPartAWithCurrentBootId@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x1801ADE40 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801BA410 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023B110 (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023B328 (-UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802E6FF4 (-PopulateMetricApiDimensions@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$ba.c)
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802F9B74 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802F9FF8 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x18006501C (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z @ 0x1800676AC (-GetNewCapacity@PodVectorBase@JsonInternal@@KAIII@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

int *__fastcall Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
        __int64 a1,
        int *a2,
        __int64 a3,
        __m128i *a4)
{
  int **v4; // r14
  int **v5; // rbx
  int *v7; // r15
  int v8; // r13d
  unsigned int v9; // esi
  __int64 v10; // rdi
  int v11; // r12d
  __int64 v12; // r8
  unsigned int i; // r8d
  unsigned int *v14; // r9
  _WORD *v15; // rcx
  __int64 v16; // r10
  __m128i v18; // xmm6
  __int64 v19; // rax
  int *v20; // rdi
  unsigned __int64 v21; // xmm0_8
  __int64 v22; // r14
  size_t v23; // r8
  unsigned int v24; // r13d
  char *v25; // rdx
  int *v26; // r12
  int v27; // esi
  int *v28; // rdx
  int v29; // eax
  __int64 v30; // rdx
  __int64 v31; // rcx
  int *v32; // r8
  bool v33; // zf
  SIZE_T v34; // rbp
  DWORD v35; // r12d
  HANDLE ProcessHeap; // rax
  int *v37; // rax
  int *v38; // rax
  int *v39; // rcx
  unsigned int v40[4]; // [rsp+20h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  unsigned int NewCapacity; // [rsp+90h] [rbp+8h]
  int v43; // [rsp+98h] [rbp+10h]
  int *lpMem; // [rsp+A0h] [rbp+18h]

  v4 = *(int ***)a3;
  v5 = (int **)(a1 + 16);
  v7 = a2;
  *(__m128i *)v40 = *a4;
  if ( *(_QWORD *)a3 != a1 + 16 )
    __int2c();
  v8 = *(_DWORD *)(a1 + 24);
  v9 = 0;
  v10 = *(unsigned int *)(a3 + 8);
  if ( v8 )
  {
    a2 = *v5;
    if ( HIBYTE((*v5)[v10 + 1]) >= 0xFEu )
    {
      v11 = a2[v10 + 2];
      v12 = (unsigned int)v10 + ((2 * (a2[v10 + 1] & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v12 != v11 )
      {
        for ( i = a2[v12]; ; i = *v14 )
        {
          v14 = (unsigned int *)&a2[i];
          if ( *((_BYTE *)v14 + 7) != 0xFD && (v14[1] & 0xFFFFFF) == *(_QWORD *)&v40[2] )
            break;
LABEL_13:
          if ( i == v11 )
            goto LABEL_16;
        }
        v16 = *(_QWORD *)&v40[2];
        v15 = *(_WORD **)v40;
        while ( v16 )
        {
          if ( *(_WORD *)((char *)v15 + (_QWORD)v14 - *(_QWORD *)v40 + 12) != *v15 )
            goto LABEL_13;
          --v16;
          ++v15;
        }
        v9 = i;
      }
    }
  }
LABEL_16:
  *(_QWORD *)v40 = v5;
  v40[2] = v9;
  *(_OWORD *)v7 = *(_OWORD *)v40;
  if ( !v7[2] )
  {
    v18 = *a4;
    if ( v4 != v5 )
      __int2c();
    if ( !v8 )
    {
      JsonInternal::PodVector<unsigned int>::reserve(v5, 5LL);
      *((_DWORD *)v5 + 2) = 5;
      LODWORD(a2) = 3;
      v38 = *v5;
      v38[1] &= 0xFF000000;
      *((_BYTE *)v38 + 7) = -1;
      *v38 = 0;
      v38[2] = 3;
      v39 = *v5;
      LODWORD(v38) = **v5;
      v39[4] &= 0xFF000000;
      *((_BYTE *)v39 + 19) = -3;
      v39[3] = (int)v38;
      *v39 = 3;
    }
    v19 = v10;
    v20 = *v5;
    *(_QWORD *)v40 = v19;
    if ( HIBYTE((*v5)[v19 + 1]) < 0xFEu )
      __int2c();
    v21 = _mm_srli_si128(v18, 8).m128i_u64[0];
    if ( v21 <= 0xFFFFFF )
    {
      v22 = *((unsigned int *)v5 + 2);
      v23 = 2LL * (unsigned int)v21;
      v43 = v22 + ((v23 + 15) >> 2);
      v24 = v43 + 2;
      if ( v43 + 2 <= (unsigned int)v22 )
        std::_Xlength_error("JsonBuilder - too much data");
      if ( *((_DWORD *)v5 + 3) >= v24 )
        goto LABEL_27;
      NewCapacity = JsonInternal::PodVectorBase::GetNewCapacity(v24, (unsigned int)a2);
      v34 = 4LL * NewCapacity;
      lpMem = *v5;
      v35 = *((_BYTE *)v5 + 16) != 0 ? 8 : 0;
      ProcessHeap = GetProcessHeap();
      if ( lpMem )
        v37 = (int *)HeapReAlloc(ProcessHeap, v35, lpMem, v34);
      else
        v37 = (int *)HeapAlloc(ProcessHeap, v35, v34);
      if ( v37 )
      {
        v23 = 2LL * (unsigned int)v21;
        *v5 = v37;
        *((_DWORD *)v5 + 3) = NewCapacity;
LABEL_27:
        *((_DWORD *)v5 + 2) = v24;
        v25 = (char *)v18.m128i_i64[0];
        v26 = *v5;
        v27 = ((*v5)[v22 + 1] ^ v21) & 0xFFFFFF;
        v26[v22] = 0;
        v26[v22 + 1] ^= v27;
        HIBYTE(v26[v22 + 1]) = -1;
        if ( v20 != *v5 && (unsigned __int64)v20 < v18.m128i_i64[0] && v18.m128i_i64[0] < (unsigned __int64)&v20[v22] )
          v25 = (char *)*v5 + v18.m128i_i64[0] - (_QWORD)v20;
        memcpy_0(&v26[v22 + 3], v25, v23);
        v26[v22 + 2] = v43;
        v28 = *v5;
        v40[2] = v22;
        v29 = **v5;
        v28[v43 + 1] &= 0xFF000000;
        HIBYTE(v28[v43 + 1]) = -3;
        v28[v43] = v29;
        *v28 = v43;
        v30 = *(_QWORD *)v40;
        *(_QWORD *)v40 = v5;
        v31 = (unsigned int)(*v5)[v30 + 2];
        (*v5)[v30 + 2] = v22;
        v32 = *v5;
        *(_OWORD *)v7 = *(_OWORD *)v40;
        v33 = v7[2] == 0;
        v32[v22] = v32[v31];
        v32[v31] = v22;
        if ( v33 )
          wil::details::in1diag3::Throw_Win32(
            retaddr,
            (void *)0x45F,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
            (const char *)0xD,
            (unsigned int)v5);
        return v7;
      }
      std::_Xbad_alloc();
      __debugbreak();
    }
    std::_Xlength_error("JsonBuilder - cchName too large");
  }
  return v7;
}
