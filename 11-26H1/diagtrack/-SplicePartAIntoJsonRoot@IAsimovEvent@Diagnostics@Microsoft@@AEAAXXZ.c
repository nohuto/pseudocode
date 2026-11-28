/*
 * XREFs of ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800636C4
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1801B0818 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z @ 0x1801F59E4 (-PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z.c)
 * Callees:
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180063EEC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180067700 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x18006A010 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  unsigned int v1; // r12d
  unsigned int *v2; // rbx
  int v3; // esi
  int *v4; // rcx
  __int64 v5; // rax
  unsigned int i; // edx
  unsigned int *v7; // r8
  __int64 v8; // r10
  const char *v9; // r9
  unsigned int v10; // r15d
  const wchar_t *v11; // rdi
  int *v12; // rdx
  int v13; // esi
  __int64 v14; // r8
  unsigned int j; // ecx
  unsigned int *v16; // r8
  __int64 v17; // r10
  const wchar_t *v18; // r9
  unsigned __int64 v19; // rsi
  __int64 v20; // rbp
  __int64 v21; // r13
  unsigned int v22; // r14d
  int *v23; // rcx
  _DWORD *v24; // rdx
  int v25; // eax
  __int64 v26; // rax
  int *v27; // rdx
  int *v28; // rdx
  int v29; // r14d
  __int64 v30; // rcx
  int *v31; // r11
  int *v32; // rsi
  __int64 v33; // r8
  __int64 v34; // r9
  __int64 v35; // rdx
  int *v36; // rcx
  int *v37; // rdx
  int v38; // esi
  __int64 v39; // rcx
  int *v40; // r11
  int *v41; // rdi
  __int64 v42; // r8
  __int64 v43; // r9
  unsigned int v44; // ecx
  __int64 v45; // rdx
  int *v46; // rcx
  unsigned int v47; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v49; // [rsp+50h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (unsigned int *)((char *)this + 16);
  v3 = *((_DWORD *)this + 6);
  if ( v3 )
  {
    v4 = *(int **)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 7LL) >= 0xFEu )
    {
      v5 = (2 * (v4[1] & 0xFFFFFFu) + 15) >> 2;
      if ( (_DWORD)v5 != v4[2] )
      {
        for ( i = v4[v5]; ; i = *v7 )
        {
          v7 = (unsigned int *)&v4[i];
          if ( *((_BYTE *)v7 + 7) != 0xFD && (v7[1] & 0xFFFFFF) == 1 )
            break;
LABEL_11:
          if ( i == v4[2] )
            goto LABEL_14;
        }
        v8 = 1LL;
        v9 = L"a";
        while ( v8 )
        {
          if ( *(_WORD *)&v9[(char *)v7 - L"a" + 12] != *(_WORD *)v9 )
            goto LABEL_11;
          --v8;
          v9 += 2;
        }
        v1 = i;
      }
    }
  }
LABEL_14:
  if ( !v1 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x48B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v47);
  v10 = 0;
  v11 = L"ext";
  if ( v3 )
  {
    v12 = *(int **)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * v1 + 7) >= 0xFEu )
    {
      v13 = v12[v1 + 2];
      v14 = v1 + ((2 * (v12[v1 + 1] & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v14 != v13 )
      {
        for ( j = v12[v14]; ; j = *v16 )
        {
          v16 = (unsigned int *)&v12[j];
          if ( *((_BYTE *)v16 + 7) != 0xFD && (v16[1] & 0xFFFFFF) == 3 )
            break;
LABEL_25:
          if ( j == v13 )
            goto LABEL_28;
        }
        v17 = 3LL;
        v18 = L"ext";
        while ( v17 )
        {
          if ( *(const wchar_t *)((char *)v18 + (char *)v16 - (char *)L"ext" + 12) != *v18 )
            goto LABEL_25;
          --v17;
          ++v18;
        }
        v10 = j;
      }
    }
  }
LABEL_28:
  if ( !v10 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x491,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v47);
  JsonBuilder::EnsureRootExists((JsonBuilder *)v2);
  v19 = *(_QWORD *)v2;
  if ( *(_BYTE *)(*(_QWORD *)v2 + 7LL) < 0xFEu )
    __int2c();
  v20 = v2[2];
  v21 = (unsigned int)(v20 + 5);
  v22 = v20 + 7;
  if ( (int)v20 + 7 < (unsigned int)v20 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( v2[3] < v22 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v2, v22);
  v2[2] = v22;
  v23 = *(int **)v2;
  v23[v20 + 1] &= 0xFF000003;
  v23[v20 + 1] |= 3u;
  HIBYTE(v23[v20 + 1]) = -1;
  v23[v20] = 0;
  if ( v19 != *(_QWORD *)v2 && v19 < (unsigned __int64)L"ext" && (unsigned __int64)L"ext" < v19 + 4 * v20 )
    v11 = (wchar_t *)((char *)L"ext" + *(_QWORD *)v2 - v19);
  v23[v20 + 3] = *(_DWORD *)v11;
  LOWORD(v23[v20 + 4]) = v11[2];
  v23[v20 + 2] = v21;
  v24 = *(_DWORD **)v2;
  v25 = **(_DWORD **)v2;
  v24[v21 + 1] &= 0xFF000000;
  v24[v21] = v25;
  HIBYTE(v24[v21 + 1]) = -3;
  *v24 = v21;
  v26 = (2 * (*(_DWORD *)(*(_QWORD *)v2 + 4LL) & 0xFFFFFFu) + 15) >> 2;
  if ( (_DWORD)v26 == *(_DWORD *)(*(_QWORD *)v2 + 8LL) )
    *(_DWORD *)(*(_QWORD *)v2 + 8LL) = v20;
  v27 = *(int **)v2;
  v27[v20] = *(_DWORD *)(*(_QWORD *)v2 + 4 * v26);
  v27[(unsigned int)v26] = v20;
  if ( v2[2] )
  {
    v28 = *(int **)v2;
    if ( *(_BYTE *)(*(_QWORD *)v2 + 4LL * v10 + 7) >= 0xFEu )
    {
      if ( HIBYTE(v28[v20 + 1]) < 0xFEu )
        __int2c();
      v29 = v28[v10 + 2];
      v30 = v10 + ((2 * (v28[v10 + 1] & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v30 != v29 )
      {
        v49 = 0;
        v31 = &v49;
        v32 = &v28[v30];
        do
        {
          while ( 1 )
          {
            v33 = (unsigned int)*v32;
            v34 = *(_QWORD *)v2 + 4 * v33;
            if ( *(_BYTE *)(v34 + 7) != 0xFD )
              break;
            if ( (_DWORD)v33 == v29 )
              goto LABEL_46;
            LODWORD(v30) = *v32;
            v32 = (int *)(*(_QWORD *)v2 + 4 * v33);
          }
          *v32 = *(_DWORD *)v34;
          *v31 = v33;
          v31 = (int *)v34;
          *(_DWORD *)v34 = v33;
        }
        while ( (_DWORD)v33 != v29 );
        v28[v10 + 2] = v30;
LABEL_46:
        if ( v49 )
        {
          v35 = (unsigned int)v20 + ((2 * (*(_DWORD *)(*(_QWORD *)v2 + 4 * v20 + 4) & 0xFFFFFFu) + 15) >> 2);
          if ( (_DWORD)v35 == *(_DWORD *)(*(_QWORD *)v2 + 4 * v20 + 8) )
            *(_DWORD *)(*(_QWORD *)v2 + 4 * v20 + 8) = *v31;
          v36 = *(int **)v2;
          *v31 = *(_DWORD *)(*(_QWORD *)v2 + 4 * v35);
          v36[v35] = v49;
        }
      }
    }
  }
  *(_BYTE *)(*(_QWORD *)v2 + 4LL * v10 + 7) = -3;
  v37 = *(int **)v2;
  if ( v2[2] && HIBYTE(v37[v1 + 1]) >= 0xFEu )
  {
    if ( *((_BYTE *)v37 + 7) < 0xFEu )
      __int2c();
    v38 = v37[v1 + 2];
    v39 = v1 + ((2 * (v37[v1 + 1] & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v39 != v38 )
    {
      v49 = 0;
      v40 = &v49;
      v41 = &v37[v39];
      do
      {
        while ( 1 )
        {
          v42 = (unsigned int)*v41;
          v43 = *(_QWORD *)v2 + 4 * v42;
          if ( *(_BYTE *)(v43 + 7) != 0xFD )
            break;
          if ( (_DWORD)v42 == v38 )
            goto LABEL_59;
          LODWORD(v39) = *v41;
          v41 = (int *)(*(_QWORD *)v2 + 4 * v42);
        }
        *v41 = *(_DWORD *)v43;
        *v40 = v42;
        v40 = (int *)v43;
        *(_DWORD *)v43 = v42;
      }
      while ( (_DWORD)v42 != v38 );
      v37[v1 + 2] = v39;
LABEL_59:
      if ( v49 )
      {
        v44 = (2 * (*(_DWORD *)(*(_QWORD *)v2 + 4LL) & 0xFFFFFFu) + 15) >> 2;
        if ( v44 == *(_DWORD *)(*(_QWORD *)v2 + 8LL) )
          *(_DWORD *)(*(_QWORD *)v2 + 8LL) = *v40;
        v45 = v44;
        v46 = *(int **)v2;
        *v40 = *(_DWORD *)(*(_QWORD *)v2 + 4 * v45);
        v46[v45] = v49;
      }
    }
  }
  *(_BYTE *)(*(_QWORD *)v2 + 4LL * v1 + 7) = -3;
}
