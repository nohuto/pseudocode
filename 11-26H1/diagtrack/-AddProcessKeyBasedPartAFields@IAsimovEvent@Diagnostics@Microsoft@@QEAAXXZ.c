/*
 * XREFs of ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800B7704
 * Callers:
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180037EB4 (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180055790 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18005FFA8 (-MoveToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@AEAUCEventInformation@TdhTools@Performance@@AEA_N_N@Z @ 0x18006F3A4 (-ProcessEtwTrigger@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEAUEtwCallBackContext@23@AEAV-$share.c)
 *     ?CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AUAggregatorEvent@23@XZ @ 0x18007FDDC (-CopyToAggregatorEvent@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AUAggregatorEvent@23@XZ.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1801AD9BC (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA?AVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801BA410 (-PopulatePartADimension@ITriggerInst@Diagnostics@Microsoft@@QEAA-AVJsonConstIterator@@V-$basic_s.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?reserve@?$PodVector@I@JsonInternal@@QEAAXI@Z @ 0x18006501C (-reserve@-$PodVector@I@JsonInternal@@QEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z @ 0x18006B4C8 (-AddProcessKeyBasedPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@0@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  int **v1; // rbx
  unsigned int v2; // ebp
  int v3; // r14d
  int *v4; // rcx
  __int64 v5; // rax
  int i; // edx
  int *v7; // r8
  __int64 v8; // r10
  const char *v9; // r9
  int v10; // r10d
  unsigned int v11; // esi
  const wchar_t *v12; // rsi
  __int64 v13; // rdi
  unsigned __int64 j; // rdx
  unsigned __int64 v15; // r15
  int *v16; // rcx
  int v17; // r14d
  __int64 v18; // r8
  unsigned int *v19; // r8
  unsigned __int64 v20; // r10
  const wchar_t *v21; // r9
  __int64 v22; // r8
  const wchar_t *v23; // rsi
  unsigned int v24; // ebp
  int v25; // r8d
  unsigned __int64 v26; // r14
  int *v27; // rdx
  __int64 v28; // rcx
  int v29; // edi
  __int64 v30; // r8
  unsigned int k; // ecx
  int *v32; // r8
  unsigned __int64 v33; // r10
  const wchar_t *v34; // r9
  const wchar_t *v35; // rdi
  unsigned __int64 v36; // r14
  int *v37; // rcx
  int v38; // ebp
  __int64 v39; // r8
  int m; // edx
  int *v41; // r8
  unsigned __int64 v42; // r11
  const wchar_t *v43; // r9
  int *v44; // r14
  __int64 v45; // r12
  __int64 v46; // r13
  unsigned int v47; // ebp
  int *v48; // rdx
  int v49; // eax
  __int128 v50; // xmm0
  int v51; // eax
  __int64 v52; // rcx
  int *v53; // r8
  int *v54; // rdi
  __int64 v55; // rbp
  __int64 v56; // r13
  unsigned int v57; // r15d
  int *v58; // rdx
  int v59; // eax
  int *v60; // rdx
  int v61; // eax
  __int64 v62; // rcx
  int *v63; // r8
  __int64 v64; // r12
  int *v65; // rsi
  __int64 v66; // rbp
  __int64 v67; // r13
  unsigned int v68; // r15d
  int *v69; // rcx
  int v70; // r14d
  int *v71; // rdx
  int v72; // eax
  __int64 v73; // rcx
  int *v74; // r8
  unsigned int v75[4]; // [rsp+20h] [rbp-68h]
  __int128 v76; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v77[4]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 Size; // [rsp+98h] [rbp+10h]
  __int64 Sizea; // [rsp+98h] [rbp+10h]
  __int64 Sizeb; // [rsp+98h] [rbp+10h]
  int *v83; // [rsp+A0h] [rbp+18h]
  int *v84; // [rsp+A0h] [rbp+18h]
  int *v85; // [rsp+A0h] [rbp+18h]

  if ( (*((_BYTE *)this + 698) & 8) == 0 && (*((_BYTE *)this + 697) & 4) == 0 )
  {
    v1 = (int **)((char *)this + 16);
    v2 = 0;
    v3 = *((_DWORD *)this + 6);
    if ( v3 )
    {
      v4 = *v1;
      if ( *((_BYTE *)*v1 + 7) >= 0xFEu )
      {
        v5 = (2 * (v4[1] & 0xFFFFFFu) + 15) >> 2;
        if ( (_DWORD)v5 != v4[2] )
        {
          for ( i = v4[v5]; ; i = *v7 )
          {
            v7 = &v4[i];
            if ( *((_BYTE *)v7 + 7) != 0xFD && (v7[1] & 0xFFFFFF) == 1 )
              break;
LABEL_13:
            if ( i == v4[2] )
              goto LABEL_21;
          }
          v8 = 1LL;
          v9 = L"a";
          while ( v8 )
          {
            if ( *(_WORD *)&v9[(char *)v7 - L"a" + 12] != *(_WORD *)v9 )
              goto LABEL_13;
            --v8;
            v9 += 2;
          }
          v2 = i;
        }
      }
    }
LABEL_21:
    if ( !v2 )
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x360,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x80004005LL);
      return;
    }
    v12 = L"ext";
    LODWORD(v13) = 0;
    v15 = std::_WChar_traits<wchar_t>::length(L"ext");
    if ( v3 )
    {
      v16 = *v1;
      j = v2;
      if ( HIBYTE((*v1)[v2 + 1]) >= 0xFEu )
      {
        v17 = v16[v2 + 2];
        v18 = v2 + ((2 * (v16[v2 + 1] & 0xFFFFFFu) + 15) >> 2);
        if ( (_DWORD)v18 != v17 )
        {
          for ( j = (unsigned int)v16[v18]; ; j = *v19 )
          {
            v19 = (unsigned int *)&v16[(unsigned int)j];
            if ( *((_BYTE *)v19 + 7) != 0xFD && (v19[1] & 0xFFFFFFLL) == v15 )
              break;
LABEL_32:
            if ( (_DWORD)j == v17 )
              goto LABEL_35;
          }
          v20 = v15;
          v21 = L"ext";
          while ( v20 )
          {
            if ( *(const wchar_t *)((char *)v21 + (char *)v19 - (char *)L"ext" + 12) != *v21 )
              goto LABEL_32;
            --v20;
            ++v21;
          }
          LODWORD(v13) = j;
        }
      }
    }
LABEL_35:
    *(_QWORD *)v77 = v1;
    v22 = (unsigned int)v13;
    v77[2] = v13;
    *(_OWORD *)v75 = *(_OWORD *)v77;
    if ( !(_DWORD)v13 )
    {
      JsonBuilder::EnsureRootExists(v1);
      v44 = *v1;
      v45 = v2;
      if ( HIBYTE((*v1)[v2 + 1]) < 0xFEu )
        __int2c();
      if ( v15 > 0xFFFFFF )
        goto LABEL_89;
      v13 = *((unsigned int *)v1 + 2);
      Size = 2LL * (unsigned int)v15;
      v46 = (unsigned int)v13 + (unsigned int)((unsigned __int64)(Size + 15) >> 2);
      v47 = v46 + 2;
      if ( (int)v46 + 2 <= (unsigned int)v13 )
        goto LABEL_91;
      JsonInternal::PodVector<unsigned int>::reserve((__int64)v1, v47);
      *((_DWORD *)v1 + 2) = v47;
      v48 = *v1;
      v83 = v48;
      v49 = v15 ^ (*v1)[v13 + 1];
      v48[v13] = 0;
      v48[v13 + 1] ^= v49 & 0xFFFFFF;
      HIBYTE(v48[v13 + 1]) = -1;
      if ( v44 != *v1 && v44 < (int *)L"ext" && L"ext" < (wchar_t *)&v44[v13] )
        v12 = (wchar_t *)((char *)L"ext" + (char *)*v1 - (char *)v44);
      memcpy_0(&v48[v13 + 3], v12, Size);
      *(_QWORD *)v77 = v1;
      v77[2] = v13;
      v50 = *(_OWORD *)v77;
      v83[v13 + 2] = v46;
      j = (unsigned __int64)*v1;
      *(_OWORD *)v75 = v50;
      v51 = **v1;
      *(_DWORD *)(j + 4 * v46 + 4) &= 0xFF000000;
      *(_BYTE *)(j + 4 * v46 + 7) = -3;
      *(_DWORD *)(j + 4 * v46) = v51;
      *(_DWORD *)j = v46;
      v52 = (unsigned int)(*v1)[v45 + 2];
      (*v1)[v45 + 2] = v13;
      v53 = *v1;
      v53[v13] = (*v1)[v52];
      v53[v52] = v13;
      v22 = (unsigned int)v13;
      if ( !(_DWORD)v13 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x45F,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          v50);
    }
    v23 = L"os";
    v24 = 0;
    v26 = std::_WChar_traits<wchar_t>::length(L"os", j, v22);
    if ( *((_DWORD *)v1 + 2) )
    {
      v27 = *v1;
      v28 = (unsigned int)v13;
      if ( HIBYTE((*v1)[(unsigned int)v13 + 1]) >= 0xFEu )
      {
        v29 = v27[(unsigned int)v13 + 2];
        v30 = ((2 * (v27[v28 + 1] & 0xFFFFFFu) + 15) >> 2) + v25;
        if ( (_DWORD)v30 != v29 )
        {
          for ( k = v27[v30]; ; k = *v32 )
          {
            v32 = &v27[k];
            if ( *((_BYTE *)v32 + 7) != 0xFD && (v32[1] & 0xFFFFFFLL) == v26 )
              break;
LABEL_46:
            if ( k == v29 )
              goto LABEL_49;
          }
          v33 = v26;
          v34 = L"os";
          while ( v33 )
          {
            if ( *(const wchar_t *)((char *)v34 + (char *)v32 - (char *)L"os" + 12) != *v34 )
              goto LABEL_46;
            --v33;
            ++v34;
          }
          v24 = k;
        }
      }
    }
LABEL_49:
    *(_QWORD *)v77 = v1;
    v77[2] = v24;
    if ( !v24 )
    {
      if ( *(int ***)v75 != v1 )
        __int2c();
      JsonBuilder::EnsureRootExists(v1);
      v54 = *v1;
      if ( HIBYTE((*v1)[v75[2] + 1]) < 0xFEu )
        __int2c();
      if ( v26 > 0xFFFFFF )
        goto LABEL_89;
      v55 = *((unsigned int *)v1 + 2);
      Sizea = 2LL * (unsigned int)v26;
      v56 = (unsigned int)v55 + (unsigned int)((unsigned __int64)(Sizea + 15) >> 2);
      v57 = v56 + 2;
      if ( (int)v56 + 2 <= (unsigned int)v55 )
        goto LABEL_91;
      JsonInternal::PodVector<unsigned int>::reserve((__int64)v1, v57);
      *((_DWORD *)v1 + 2) = v57;
      v58 = *v1;
      v84 = v58;
      v59 = v26 ^ (*v1)[v55 + 1];
      v58[v55] = 0;
      v58[v55 + 1] ^= v59 & 0xFFFFFF;
      HIBYTE(v58[v55 + 1]) = -1;
      if ( v54 != *v1 && v54 < (int *)L"os" && L"os" < (const wchar_t *)&v54[v55] )
        v23 = (const wchar_t *)((char *)L"os" + (char *)*v1 - (char *)v54);
      memcpy_0(&v58[v55 + 3], v23, Sizea);
      v77[2] = v55;
      v84[v55 + 2] = v56;
      v60 = *v1;
      v61 = **v1;
      v60[v56 + 1] &= 0xFF000000;
      v60[v56] = v61;
      HIBYTE(v60[v56 + 1]) = -3;
      *v60 = v56;
      v62 = (unsigned int)(*v1)[v75[2] + 2];
      (*v1)[v75[2] + 2] = v55;
      v63 = *v1;
      v63[v55] = (*v1)[v62];
      v63[v62] = v55;
      if ( !(_DWORD)v55 )
        wil::details::in1diag3::Throw_Win32(
          retaddr,
          (void *)0x45F,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0xD,
          v75[0]);
    }
    v35 = L"app";
    v36 = std::_WChar_traits<wchar_t>::length(L"app");
    if ( *(int ***)v75 != v1 )
      __int2c();
    v10 = 0;
    if ( *((_DWORD *)v1 + 2) )
    {
      v11 = v75[2];
      v37 = *v1;
      if ( HIBYTE((*v1)[v75[2] + 1]) < 0xFEu
        || (v38 = v37[v75[2] + 2], v39 = v75[2] + ((2 * (v37[v75[2] + 1] & 0xFFFFFFu) + 15) >> 2), (_DWORD)v39 == v38) )
      {
LABEL_17:
        *(_QWORD *)&v76 = v1;
        *((_QWORD *)&v76 + 1) = __PAIR64__(v77[3], v10);
        if ( v10 )
        {
LABEL_18:
          Microsoft::Diagnostics::IAsimovEvent::AddProcessKeyBasedPartAFields((__int64)this, (__int128 *)v77, &v76);
          return;
        }
        if ( *(int ***)v75 != v1 )
          __int2c();
        JsonBuilder::EnsureRootExists(v1);
        v64 = v11;
        v65 = *v1;
        if ( HIBYTE((*v1)[v64 + 1]) < 0xFEu )
          __int2c();
        if ( v36 <= 0xFFFFFF )
        {
          v66 = *((unsigned int *)v1 + 2);
          Sizeb = 2LL * (unsigned int)v36;
          v67 = (unsigned int)v66 + (unsigned int)((unsigned __int64)(Sizeb + 15) >> 2);
          v68 = v67 + 2;
          if ( (int)v67 + 2 > (unsigned int)v66 )
          {
            JsonInternal::PodVector<unsigned int>::reserve((__int64)v1, v68);
            *((_DWORD *)v1 + 2) = v68;
            v69 = *v1;
            v85 = v69;
            v70 = ((*v1)[v66 + 1] ^ v36) & 0xFFFFFF;
            v69[v66] = 0;
            v69[v66 + 1] ^= v70;
            HIBYTE(v69[v66 + 1]) = -1;
            if ( v65 != *v1 && v65 < (int *)L"app" && L"app" < (wchar_t *)&v65[v66] )
              v35 = (const wchar_t *)((char *)*v1 + (char *)L"app" - (char *)v65);
            memcpy_0(&v69[v66 + 3], v35, Sizeb);
            DWORD2(v76) = v66;
            v85[v66 + 2] = v67;
            v71 = *v1;
            v72 = **v1;
            v71[v67 + 1] &= 0xFF000000;
            v71[v67] = v72;
            HIBYTE(v71[v67 + 1]) = -3;
            *v71 = v67;
            v73 = (unsigned int)(*v1)[v64 + 2];
            (*v1)[v64 + 2] = v66;
            v74 = *v1;
            v74[v66] = (*v1)[v73];
            HIDWORD(v76) = v77[3];
            v74[v73] = v66;
            if ( !(_DWORD)v66 )
              wil::details::in1diag3::Throw_Win32(
                retaddr,
                (void *)0x45F,
                (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
                (const char *)0xD,
                v75[0]);
            goto LABEL_18;
          }
LABEL_91:
          std::_Xlength_error("JsonBuilder - too much data");
        }
LABEL_89:
        std::_Xlength_error("JsonBuilder - cchName too large");
      }
      for ( m = v37[v39]; ; m = *v41 )
      {
        v41 = &v37[m];
        if ( *((_BYTE *)v41 + 7) != 0xFD && (v41[1] & 0xFFFFFF) == v36 )
          break;
LABEL_62:
        if ( m == v38 )
          goto LABEL_16;
      }
      v42 = v36;
      v43 = L"app";
      while ( v42 )
      {
        if ( *(const wchar_t *)((char *)v43 + (char *)v41 - (char *)L"app" + 12) != *v43 )
          goto LABEL_62;
        --v42;
        ++v43;
      }
      v10 = m;
    }
LABEL_16:
    v11 = v75[2];
    goto LABEL_17;
  }
}
