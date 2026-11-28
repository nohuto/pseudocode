/*
 * XREFs of ?GetCompatibility@DesktopMatcher@@SAJPEBVWorkspaceData@@0PEAW4IconLayoutCompatibility@@PEBVDesktopMatchInformation@@@Z @ 0x1800DCE24
 * Callers:
 *     ?CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z @ 0x1805A4D74 (-CopyLayout@DesktopCopier@@SAJPEAVDesktopMatchInformation@@PEBUMatchingWorkspaceMapping@@@Z.c)
 * Callees:
 *     ?IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z @ 0x18004BD54 (-IsGridSizeLargerOrEqualThan@GridWorkspaceWorker@@QEBA_NMM@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180057E3C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180236768 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180236774 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180236C70 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18023700C (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _invalid_parameter_noinfo @ 0x180237716 (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024936C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     memcpy_0 @ 0x1805E6FB4 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall DesktopMatcher::GetCompatibility(
        const struct WorkspaceData *a1,
        const struct WorkspaceData *a2,
        enum IconLayoutCompatibility *a3,
        const struct DesktopMatchInformation *a4)
{
  unsigned __int64 v7; // r13
  float v8; // xmm6_4
  float v9; // xmm7_4
  float v10; // xmm3_4
  float v11; // xmm2_4
  unsigned __int64 j; // rdx
  __int64 v13; // rcx
  float v14; // xmm4_4
  float v15; // xmm5_4
  float v16; // xmm0_4
  float v17; // xmm1_4
  unsigned int v19; // edi
  __int64 v20; // rax
  bool v21; // cf
  unsigned __int64 v22; // rax
  unsigned __int64 *v23; // rax
  const char *v24; // r9
  char *v25; // r15
  unsigned __int64 v26; // rcx
  char *k; // r8
  __int64 v28; // rdx
  char *v29; // r12
  void *v30; // rcx
  __int64 v31; // rdx
  char *v32; // rax
  size_t v33; // rdi
  char *v34; // rbx
  float v35; // xmm8_4
  float v36; // xmm7_4
  float v37; // xmm2_4
  float v38; // xmm1_4
  unsigned __int64 m; // rcx
  float v40; // xmm4_4
  float v41; // xmm5_4
  float v42; // xmm0_4
  float v43; // xmm3_4
  float v44; // xmm2_4
  float v45; // xmm7_4
  float v46; // xmm4_4
  float v47; // xmm3_4
  unsigned __int64 i; // rdx
  __int64 v49; // rcx
  float v50; // xmm5_4
  float v51; // xmm6_4
  float v52; // xmm0_4
  float v53; // xmm1_4
  char *v54; // r12
  DWORD LastError; // edi
  __int64 v56; // rcx
  bool IsGridSizeLargerOrEqualThan; // al
  _DWORD *v58; // r8
  void *Src; // [rsp+30h] [rbp-88h]
  void *Srca; // [rsp+30h] [rbp-88h]
  unsigned __int64 v61; // [rsp+38h] [rbp-80h]
  char *v62; // [rsp+40h] [rbp-78h]
  char v63; // [rsp+48h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  if ( a1 == a2 )
  {
    *(_DWORD *)a3 = 0;
    return 0LL;
  }
  if ( !a4 || !*((_BYTE *)a4 + 56) )
  {
    v44 = 0.0;
    v45 = 0.0;
    v46 = 0.0;
    v47 = 0.0;
    for ( i = 0LL; i < *((_QWORD *)a1 + 9); ++i )
    {
      v49 = *(_QWORD *)(*((_QWORD *)a1 + 8) + 8 * i);
      v50 = *(float *)(v49 + 8);
      v51 = *(float *)(v49 + 12);
      v52 = v50 + 1.0;
      v53 = v51 + 1.0;
      if ( i )
      {
        v50 = fminf(v50, v44);
        v51 = fminf(v51, v45);
        v52 = fmaxf(v52, v46);
        v53 = fmaxf(v53, v47);
      }
      v47 = v53;
      v46 = v52;
      v45 = v51;
      v44 = v50;
    }
    if ( (float)*((int *)a2 + 6) >= (float)(v46 - v44) && (float)*((int *)a2 + 7) >= (float)(v47 - v45) )
    {
      if ( *((_DWORD *)a2 + 6) == *((_DWORD *)a1 + 6) && *((_DWORD *)a2 + 7) == *((_DWORD *)a1 + 7) )
      {
        *(_DWORD *)a3 = 4;
      }
      else
      {
        IsGridSizeLargerOrEqualThan = GridWorkspaceWorker::IsGridSizeLargerOrEqualThan(
                                        (const struct WorkspaceData *)((char *)a2 + 16),
                                        v46,
                                        v47);
        *v58 = IsGridSizeLargerOrEqualThan + 2;
      }
    }
    else
    {
      *(_DWORD *)a3 = 1;
    }
    return 0LL;
  }
  *(_DWORD *)a3 = 100;
  v7 = *((_QWORD *)a1 + 9);
  v8 = 0.0;
  if ( !v7 || *((_DWORD *)a1 + 6) <= *((_DWORD *)a2 + 6) && *((_DWORD *)a1 + 7) <= *((_DWORD *)a2 + 7) )
  {
LABEL_7:
    if ( *(_DWORD *)a3 == 100 )
    {
      v9 = 0.0;
      v10 = 0.0;
      v11 = 0.0;
      for ( j = 0LL; j < *((_QWORD *)a2 + 9); ++j )
      {
        v13 = *(_QWORD *)(*((_QWORD *)a2 + 8) + 8 * j);
        v14 = *(float *)(v13 + 8);
        v15 = *(float *)(v13 + 12);
        v16 = v14 + 1.0;
        v17 = v15 + 1.0;
        if ( j )
        {
          v14 = fminf(v14, v8);
          v15 = fminf(v15, v9);
          v16 = fmaxf(v16, v10);
          v17 = fmaxf(v17, v11);
        }
        v11 = v17;
        v10 = v16;
        v9 = v15;
        v8 = v14;
      }
      if ( (float)*((int *)a1 + 6) >= (float)(v10 - v8) && (float)*((int *)a1 + 7) >= (float)(v11 - v9) )
      {
        if ( *((_DWORD *)a1 + 6) == *((_DWORD *)a2 + 6) && *((_DWORD *)a1 + 7) == *((_DWORD *)a2 + 7) )
          *(_DWORD *)a3 = 4;
        else
          *(_DWORD *)a3 = GridWorkspaceWorker::IsGridSizeLargerOrEqualThan(
                            (const struct WorkspaceData *)((char *)a1 + 16),
                            v10,
                            v11)
                        + 2;
      }
      else
      {
        *(_DWORD *)a3 = 1;
      }
    }
    return 0LL;
  }
  v20 = 48 * v7;
  if ( !is_mul_ok(v7, 0x30uLL) )
    v20 = -1LL;
  v21 = __CFADD__(v20, 8LL);
  v22 = v20 + 8;
  if ( v21 )
    v22 = -1LL;
  v23 = (unsigned __int64 *)operator new[](v22, (const struct std::nothrow_t *)&std::nothrow);
  if ( v23 )
  {
    *v23 = v7;
    v25 = (char *)(v23 + 1);
    `eh vector constructor iterator'(
      v23 + 1,
      0x30uLL,
      v7,
      (void (*)(void *))IconGridItemWorker::IconGridItemWorker,
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
  }
  else
  {
    v25 = 0LL;
  }
  if ( v25 )
  {
    v26 = 0LL;
    for ( k = v25; ; k = v62 + 48 )
    {
      v62 = k;
      v61 = v26;
      if ( v26 >= v7 )
        break;
      if ( v26 >= *((_QWORD *)a1 + 9) )
      {
        v19 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA1,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)0x80070057LL);
        goto LABEL_16;
      }
      v28 = *(_QWORD *)(*((_QWORD *)a1 + 8) + 8 * v26);
      v29 = k + 8;
      if ( !k )
        v29 = 0LL;
      *(_QWORD *)v29 = *(_QWORD *)(v28 + 8);
      *((_DWORD *)v29 + 2) = *(_DWORD *)(v28 + 16);
      *((_DWORD *)v29 + 6) = *(_DWORD *)(v28 + 32);
      v30 = *(void **)(v28 + 24);
      Src = v30;
      if ( !v30 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0xDBF,
          (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
          v24);
      v31 = 0x7FFFFFFFLL;
      v32 = (char *)v30;
      do
      {
        if ( !*(_WORD *)v32 )
          break;
        v32 += 2;
        --v31;
      }
      while ( v31 );
      v33 = 2 * ((v32 - (_BYTE *)v30) >> 1);
      v34 = (char *)CoTaskMemAlloc(v33 + 2);
      if ( v34 )
      {
        if ( v33 )
        {
          if ( v33 + 2 < v33 )
          {
            memset_0(v34, 0, v33 + 2);
            *(_DWORD *)_o__errno(v56) = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v34, Src, v33);
          }
        }
        *(_WORD *)&v34[v33] = 0;
      }
      v54 = v29 + 16;
      if ( v54 == &v63 )
      {
        if ( v34 )
          CoTaskMemFree(v34);
      }
      else
      {
        Srca = *(void **)v54;
        if ( *(_QWORD *)v54 )
        {
          LastError = GetLastError();
          CoTaskMemFree(Srca);
          SetLastError(LastError);
        }
        *(_QWORD *)v54 = v34;
      }
      if ( !*(_QWORD *)v54 )
      {
        v19 = -2147024882;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x21,
          (int)"shell\\shell32\\iconlayoutengine\\Common\\IconGridItem.h",
          (const char *)0x8007000ELL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4F,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\icongriddataworker.cpp",
          (const char *)0x8007000ELL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA2,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\workspacedata.cpp",
          (const char *)0x8007000ELL);
LABEL_16:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC1,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
          (const char *)v19);
        `eh vector destructor iterator'(
          v25,
          0x30uLL,
          *((_QWORD *)v25 - 1),
          (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
        operator delete(v25 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v25 - 1) + 8));
        goto LABEL_17;
      }
      v26 = v61 + 1;
    }
    v35 = 0.0;
    v36 = 0.0;
    v37 = 0.0;
    v38 = 0.0;
    for ( m = 0LL; m < v7; ++m )
    {
      v40 = *(float *)&v25[48 * m + 12];
      v41 = *(float *)&v25[48 * m + 8];
      v42 = v41 + 1.0;
      v43 = v40 + 1.0;
      if ( m )
      {
        v41 = fminf(v41, v35);
        v40 = fminf(v40, v36);
        v42 = fmaxf(v42, v37);
        v43 = fmaxf(v43, v38);
      }
      v38 = v43;
      v37 = v42;
      v36 = v40;
      v35 = v41;
    }
    if ( (float)((float)*((int *)a2 + 6) + *((float *)a2 + 8)) <= (float)(v42 - v41)
      || (float)((float)*((int *)a2 + 7) + *((float *)a2 + 9)) <= (float)(v43 - v40) )
    {
      *(_DWORD *)a3 = 0;
    }
    `eh vector destructor iterator'(
      v25,
      0x30uLL,
      *((_QWORD *)v25 - 1),
      (void (*)(void *))IconGridItemWorker::~IconGridItemWorker);
    operator delete(v25 - 8, (const struct std::nothrow_t *)(48LL * *((_QWORD *)v25 - 1) + 8));
    goto LABEL_7;
  }
  v19 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xC0,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)0x8007000ELL);
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x67,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopmatcher.cpp",
    (const char *)v19);
  return v19;
}
