/*
 * XREFs of ?UploadForFloodFill@RGNCOREOBJ@@QEAAJPEBJKPEAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?bExpand@RGNCOREOBJ@@QEAA_NK@Z
 *     ?get_pScan@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_pscnTail@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?RegionCore_upload_for_floodfill@Win32kRS@@YAJPEAVREGION_CORE@@PEBJKPEAJK@Z
 *     ?set_sizeScan@REGION_CORE@@IEAAXK@Z
 *     ?vMerge@RGNCOREOBJ@@CAXPEBU_INDEX_LONG@@KPEBU_SPAN@@KPEAJJ@Z
 *     memmove
 */

__int64 __fastcall RGNCOREOBJ::UploadForFloodFill(Win32kRS **this, int *a2, unsigned int a3, int *a4, unsigned int a5)
{
  __int64 v10; // r14
  int sizeScan; // ebx
  struct REGION_CORE *v12; // rdx
  struct SCAN *v13; // rdi
  struct REGION_CORE *v14; // rdx
  struct SCAN *v15; // rax
  int v16; // r8d
  unsigned int *v17; // rsi
  REGION_CORE *v18; // rcx
  struct SCAN *v19; // rax
  REGION_CORE *v20; // rbx
  int v21; // eax
  unsigned int v22; // eax
  unsigned int v23; // eax
  int v24; // edx
  __int64 v25; // r13
  __int64 v26; // rbp
  struct SCAN *pscnTail; // rdi
  struct REGION_CORE *v28; // rdx
  struct SCAN *v29; // rax
  int v30; // r8d
  unsigned int *v31; // rsi
  struct REGION_CORE *v32; // rdx
  struct SCAN *pScan; // rax
  _DWORD *v34; // rsi
  int v35; // ecx
  int v36; // ebp
  int v37; // r14d
  int v38; // edi
  int v39; // ebx
  _DWORD *v40; // rsi
  Win32kRS *v41; // rax
  int v42; // ebx
  struct REGION_CORE *v43; // rdx
  struct SCAN *v44; // rdi
  struct REGION_CORE *v45; // rdx
  unsigned int *v46; // rsi
  unsigned int *v47; // rbx
  struct SCAN *v48; // rax
  REGION_CORE *v49; // rbx
  int v50; // eax
  int v51; // eax
  unsigned int v52; // eax
  int *v53; // [rsp+20h] [rbp-58h]
  unsigned int v54; // [rsp+30h] [rbp-48h]
  unsigned int v55; // [rsp+30h] [rbp-48h]
  __int128 v56; // [rsp+38h] [rbp-40h]
  __int128 v57; // [rsp+38h] [rbp-40h]

  if ( qword_1402ADA58 )
  {
    LODWORD(v53) = a5;
    return Win32kRS::RegionCore_upload_for_floodfill(*this, (struct REGION_CORE *)a2, (const int *)a3, (__int64)a4, v53);
  }
  if ( 4 * (unsigned __int64)a3 < 0xC )
  {
    return 3221225485LL;
  }
  if ( a2[1] + 1 != a2[2] )
  {
    return 3221225485LL;
  }
  v24 = *a2;
  v25 = (unsigned int)(2 * v24);
  v26 = 4 * v25;
  if ( 4LL * a3 != 4 * v25 + 12 )
  {
    return 3221225485LL;
  }
  if ( !v24 )
  {
    return 0LL;
  }
  if ( (unsigned int)REGION_CORE::get_sizeScan(*this) == 16 )
  {
    v54 = 4 * a3 + 36;
    if ( !RGNCOREOBJ::bExpand(this, v54) )
    {
      return 3221225495LL;
    }
    pScan = REGION_CORE::get_pScan(*this, v32);
    *(_DWORD *)pScan = 0;
    v34 = (_DWORD *)((char *)pScan + 16);
    *((_DWORD *)pScan + 1) = 0x80000000;
    v35 = a2[1];
    *((_DWORD *)pScan + 3) = 0;
    *((_DWORD *)pScan + 2) = v35;
    v36 = a2[1];
    v37 = a2[2];
    *((_DWORD *)pScan + 4) = v25;
    *((_DWORD *)pScan + 5) = a2[1];
    *((_DWORD *)pScan + 6) = a2[2];
    memmove((char *)pScan + 28, a2 + 3, 4 * v25);
    v34[v25 + 3] = v25;
    v38 = v34[3];
    v39 = v34[(unsigned int)(v25 - 1) + 3];
    v40 = (_DWORD *)((char *)v34 + (unsigned int)(4 * *v34 + 16));
    *v40 = 0;
    v40[1] = a2[2];
    v40[2] = 0x7FFFFFFF;
    v40[3] = 0;
    REGION_CORE::set_sizeScan(*this, (struct REGION_CORE *)v54);
    *((_DWORD *)*this + 6) = 3;
    v41 = *this;
    *((_DWORD *)v41 + 7) = v38;
    *((_DWORD *)v41 + 8) = v36;
    *((_DWORD *)v41 + 9) = v39;
    *((_DWORD *)v41 + 10) = v37;
    return 0LL;
  }
  pscnTail = REGION_CORE::get_pscnTail(*this);
  v29 = REGION_CORE::get_pScan(*this, v28);
  v30 = a2[1];
  v31 = (unsigned int *)v29;
  while ( v30 > (int)v31[1] )
  {
    v31 += *v31 + 4;
    if ( v31 == (unsigned int *)pscnTail )
    {
      return 0LL;
    }
  }
  if ( v30 != v31[1] || v31[2] != a2[2] )
  {
    v10 = a3 + 1;
    sizeScan = REGION_CORE::get_sizeScan(*this);
    v13 = REGION_CORE::get_pScan(*this, v12);
    if ( RGNCOREOBJ::bExpand(this, sizeScan + 4 * v10) )
    {
      v15 = REGION_CORE::get_pScan(*this, v14);
      v16 = a2[1];
      v17 = (unsigned int *)((char *)v31 + v15 - v13);
      if ( v17[1] == v16 )
      {
        v17[1] = a2[2];
        v18 = *this;
        v56 = *(_OWORD *)((char *)*this + 28);
        HIDWORD(v56) = a2[2];
      }
      else
      {
        v17[-*(v17 - 1) - 2] = v16;
        v18 = *this;
        v56 = *(_OWORD *)((char *)*this + 28);
        if ( (int)HIDWORD(*(_QWORD *)((char *)*this + 28)) >= a2[1] )
        {
          DWORD1(v56) = a2[1];
        }
      }
      v19 = REGION_CORE::get_pscnTail(v18);
      memmove(&v17[v10], v17, v19 - (struct SCAN *)v17);
      *v17 = v25;
      v17[1] = a2[1];
      v17[2] = a2[2];
      memmove(v17 + 3, a2 + 3, 4LL * (unsigned int)v25);
      v17[*v17 + 3] = *v17;
      v20 = *this;
      v21 = REGION_CORE::get_sizeScan(*this);
      REGION_CORE::set_sizeScan(v20, (struct REGION_CORE *)(unsigned int)(v21 + 4 * v10));
      ++*((_DWORD *)*this + 6);
      v22 = v56;
      if ( (int)v56 >= (int)v17[3] )
      {
        v22 = v17[3];
      }
      LODWORD(v56) = v22;
      v23 = DWORD2(v56);
      if ( SDWORD2(v56) <= (int)v17[*v17 + 2] )
      {
        v23 = v17[*v17 + 2];
      }
      DWORD2(v56) = v23;
      *(_OWORD *)((char *)*this + 28) = v56;
      return 0LL;
    }
    return 3221225495LL;
  }
  v55 = *v31;
  v42 = REGION_CORE::get_sizeScan(*this);
  v44 = REGION_CORE::get_pScan(*this, v43);
  if ( !RGNCOREOBJ::bExpand(this, v42 + v26) )
  {
    return 3221225495LL;
  }
  v46 = (unsigned int *)((char *)v31 + REGION_CORE::get_pScan(*this, v45) - v44);
  if ( a5 >= *v46 + (unsigned int)v25 )
  {
    RGNCOREOBJ::vMerge((const struct _INDEX_LONG *)(v46 + 3), *v46, (const struct _SPAN *)(a2 + 3), *a2, a4, a5);
    v47 = &v46[*v46 + 4];
    v48 = REGION_CORE::get_pscnTail(*this);
    memmove(&v47[(unsigned __int64)v26 / 4], v47, v48 - (struct SCAN *)v47);
    *v46 = v25 + v55;
    memmove(v46 + 3, a4, 4LL * ((unsigned int)v25 + v55));
    v46[*v46 + 3] = *v46;
    v49 = *this;
    v50 = REGION_CORE::get_sizeScan(*this);
    REGION_CORE::set_sizeScan(v49, (struct REGION_CORE *)(unsigned int)(v50 + v26));
    v51 = _mm_cvtsi128_si32(*(__m128i *)((char *)*this + 28));
    v57 = *(_OWORD *)((char *)*this + 28);
    if ( v51 >= (int)v46[3] )
    {
      v51 = v46[3];
    }
    LODWORD(v57) = v51;
    v52 = *(_QWORD *)((char *)*this + 36);
    if ( SDWORD2(v57) <= (int)v46[*v46 + 2] )
    {
      v52 = v46[*v46 + 2];
    }
    DWORD2(v57) = v52;
    *(_OWORD *)((char *)*this + 28) = v57;
    return 0LL;
  }
  return 3221225507LL;
}
