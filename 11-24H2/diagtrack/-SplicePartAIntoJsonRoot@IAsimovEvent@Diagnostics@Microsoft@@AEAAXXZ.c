/*
 * XREFs of ?SplicePartAIntoJsonRoot@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x180054EC4
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x180162520 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 *     ?PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z @ 0x1801DD108 (-PrepareForExport@IAsimovEvent@Diagnostics@Microsoft@@QEAAXAEAVAsimovSharedPartAState@23@@Z.c)
 * Callees:
 *     ?EnsureRootExists@JsonBuilder@@AEAAXXZ @ 0x1800543E0 (-EnsureRootExists@JsonBuilder@@AEAAXXZ.c)
 *     ?GrowTo@?$PodVector@I@JsonInternal@@AEAAXI@Z @ 0x180055C78 (-GrowTo@-$PodVector@I@JsonInternal@@AEAAXI@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18018C170 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::SplicePartAIntoJsonRoot(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  int v1; // r12d
  int **v2; // rbx
  int v3; // esi
  int *v4; // rcx
  __int64 v5; // rax
  int i; // edx
  __int64 v7; // r10
  const char *v8; // r9
  int v9; // edi
  int *v10; // rcx
  const wchar_t *v11; // r14
  int v12; // esi
  __int64 v13; // rax
  int j; // edx
  __int64 v15; // r10
  const wchar_t *v16; // r9
  int *v17; // r15
  __int64 v18; // rsi
  __int64 v19; // r13
  unsigned int v20; // ebp
  int *v21; // rdx
  int v22; // eax
  int *v23; // rdx
  int v24; // eax
  __int64 v25; // rax
  int *v26; // rdx
  int *v27; // r9
  int v28; // r13d
  __int64 v29; // rdx
  int *v30; // r11
  int *v31; // r15
  __int64 v32; // r8
  __int64 v33; // r10
  unsigned int v34; // ecx
  __int64 v35; // rdx
  int *v36; // rcx
  int *v37; // r8
  int v38; // ebp
  __int64 v39; // rdx
  int *v40; // r11
  int *v41; // rsi
  __int64 v42; // r9
  __int64 v43; // r10
  unsigned int v44; // ecx
  __int64 v45; // rdx
  int *v46; // rcx
  unsigned int v47; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v49; // [rsp+60h] [rbp+8h] BYREF

  v1 = 0;
  v2 = (int **)((char *)this + 16);
  v3 = *((_DWORD *)this + 6);
  if ( v3 )
  {
    v4 = *v2;
    if ( *((_BYTE *)*v2 + 7) >= 0xFEu )
    {
      v5 = (2 * (v4[1] & 0xFFFFFFu) + 15) >> 2;
      if ( (_DWORD)v5 != v4[2] )
      {
        for ( i = v4[v5]; HIBYTE(v4[i + 1]) == 0xFD || (v4[i + 1] & 0xFFFFFF) != 1; i = v4[i] )
        {
LABEL_10:
          if ( i == v4[2] )
            goto LABEL_14;
        }
        v7 = 1LL;
        v8 = L"a";
        while ( v7 )
        {
          if ( *(_WORD *)&v8[(char *)&v4[i + 3] - L"a"] != *(_WORD *)v8 )
            goto LABEL_10;
          --v7;
          v8 += 2;
        }
        v1 = i;
      }
    }
  }
LABEL_14:
  if ( !v1 )
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x47E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v47);
  v9 = 0;
  if ( !v3 )
    goto LABEL_69;
  v10 = *v2;
  v11 = L"ext";
  if ( HIBYTE((*v2)[v1 + 1]) >= 0xFEu )
  {
    v12 = v10[v1 + 2];
    v13 = v1 + ((2 * (v10[v1 + 1] & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v13 != v12 )
    {
      for ( j = v10[v13]; HIBYTE(v10[j + 1]) == 0xFD || (v10[j + 1] & 0xFFFFFF) != 3; j = v10[j] )
      {
LABEL_24:
        if ( j == v12 )
          goto LABEL_29;
      }
      v15 = 3LL;
      v16 = L"ext";
      while ( v15 )
      {
        if ( *(const wchar_t *)((char *)v16 + (char *)&v10[j + 3] - (char *)L"ext") != *v16 )
          goto LABEL_24;
        --v15;
        ++v16;
      }
      v9 = j;
    }
  }
LABEL_29:
  if ( !v9 )
LABEL_69:
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x484,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0xD,
      v47);
  JsonBuilder::EnsureRootExists(v2);
  v17 = *v2;
  if ( *((_BYTE *)*v2 + 7) < 0xFEu )
    __int2c();
  v18 = *((unsigned int *)v2 + 2);
  v19 = (unsigned int)(v18 + 5);
  v20 = v18 + 7;
  if ( (int)v18 + 7 < (unsigned int)v18 )
    std::_Xlength_error("JsonBuilder - too much data");
  if ( *((_DWORD *)v2 + 3) < v20 )
    JsonInternal::PodVector<unsigned int>::GrowTo(v2, v20);
  *((_DWORD *)v2 + 2) = v20;
  v21 = *v2;
  v22 = (*v2)[v18 + 1];
  v21[v18] = 0;
  v21[v18 + 1] = v22 & 0xFF000000 ^ 3;
  HIBYTE(v21[v18 + 1]) = -1;
  if ( v17 != *v2 && v17 < (int *)L"ext" && L"ext" < (wchar_t *)&v17[v18] )
    v11 = (wchar_t *)((char *)L"ext" + (char *)*v2 - (char *)v17);
  v21[v18 + 3] = *(_DWORD *)v11;
  LOWORD(v21[v18 + 4]) = v11[2];
  v21[v18 + 2] = v19;
  v23 = *v2;
  v24 = **v2;
  v23[v19 + 1] &= 0xFF000000;
  v23[v19] = v24;
  HIBYTE(v23[v19 + 1]) = -3;
  *v23 = v19;
  v25 = (2 * ((*v2)[1] & 0xFFFFFFu) + 15) >> 2;
  if ( (_DWORD)v25 == (*v2)[2] )
    (*v2)[2] = v18;
  v26 = *v2;
  v26[v18] = (*v2)[v25];
  v26[(unsigned int)v25] = v18;
  if ( *((_DWORD *)v2 + 2) )
  {
    v27 = *v2;
    if ( HIBYTE((*v2)[v9 + 1]) >= 0xFEu )
    {
      if ( HIBYTE(v27[v18 + 1]) < 0xFEu )
        __int2c();
      v28 = v27[v9 + 2];
      v29 = v9 + ((2 * (v27[v9 + 1] & 0xFFFFFFu) + 15) >> 2);
      if ( (_DWORD)v29 != v28 )
      {
        v49 = 0;
        v30 = &v49;
        v31 = &v27[v29];
        do
        {
          while ( 1 )
          {
            v32 = (unsigned int)*v31;
            v33 = (__int64)&(*v2)[v32];
            if ( *(_BYTE *)(v33 + 7) != 0xFD )
              break;
            if ( (_DWORD)v32 == v28 )
              goto LABEL_47;
            LODWORD(v29) = *v31;
            v31 = &(*v2)[v32];
          }
          *v31 = *(_DWORD *)v33;
          *v30 = v32;
          v30 = (int *)v33;
          *(_DWORD *)v33 = v32;
        }
        while ( (_DWORD)v32 != v28 );
        v27[v9 + 2] = v29;
LABEL_47:
        if ( v49 )
        {
          v34 = v18 + ((2 * ((*v2)[v18 + 1] & 0xFFFFFFu) + 15) >> 2);
          if ( v34 == (*v2)[v18 + 2] )
            (*v2)[v18 + 2] = *v30;
          v35 = v34;
          v36 = *v2;
          *v30 = (*v2)[v35];
          v36[v35] = v49;
        }
      }
    }
  }
  HIBYTE((*v2)[v9 + 1]) = -3;
  if ( *((_DWORD *)v2 + 2) )
  {
    v37 = *v2;
    if ( HIBYTE((*v2)[v1 + 1]) >= 0xFEu )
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
            v43 = (__int64)&(*v2)[v42];
            if ( *(_BYTE *)(v43 + 7) != 0xFD )
              break;
            if ( (_DWORD)v42 == v38 )
              goto LABEL_60;
            LODWORD(v39) = *v41;
            v41 = &(*v2)[v42];
          }
          *v41 = *(_DWORD *)v43;
          *v40 = v42;
          v40 = (int *)v43;
          *(_DWORD *)v43 = v42;
        }
        while ( (_DWORD)v42 != v38 );
        v37[v1 + 2] = v39;
LABEL_60:
        if ( v49 )
        {
          v44 = (2 * ((*v2)[1] & 0xFFFFFFu) + 15) >> 2;
          if ( v44 == (*v2)[2] )
            (*v2)[2] = *v40;
          v45 = v44;
          v46 = *v2;
          *v40 = (*v2)[v45];
          v46[v45] = v49;
        }
      }
    }
  }
  HIBYTE((*v2)[v1 + 1]) = -3;
}
