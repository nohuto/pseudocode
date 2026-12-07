/*
 * XREFs of RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___
 * Callers:
 *     ?iCombine@RGNCOREOBJ@@QEAAJAEAV1@0J@Z
 * Callees:
 *     ?bContain@RGNCOREOBJ@@QEBA_NAEAV1@@Z
 *     ?bCopy@RGNCOREOBJ@@QEAA_NAEBV1@@Z
 *     ?bMerge@RGNCOREOBJ@@QEAA_NAEAV1@0E@Z
 *     ?bRectl@RGNCOREOBJ@@QEBA_NXZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iComplexity@RGNCOREOBJ@@QEBAJXZ
 *     ?RegionCore_iCombine@Win32kRS@@YAJPEAVREGION_CORE@@00J@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNCOREOBJ@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall RGNCOREOBJ::iCombine_RGNCOREOBJ__RGNCOREOBJ::iCombine_::_2_::_lambda_1___(
        Win32kRS **this,
        struct REGION_CORE **a2,
        struct REGION_CORE **a3,
        unsigned int a4,
        REGION_CORE **a5)
{
  struct RGNCOREOBJ *v5; // rdi
  __int64 v6; // rbp
  RGNCOREOBJ *v7; // rbx
  const struct REGION_CORE *v10; // rdx
  const struct REGION_CORE *v11; // r8
  REGION_CORE **v12; // rdx
  char v13; // al
  const struct REGION_CORE *v14; // rdx
  REGION_CORE *v15; // rax
  __m128i v16; // xmm1
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // xmm1_8
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // xmm0_8
  LONG v21; // r8d
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r9
  unsigned __int64 v25; // r10
  struct _RECTL v26; // [rsp+20h] [rbp-48h] BYREF

  v5 = (struct RGNCOREOBJ *)a3;
  v6 = (int)a4;
  v7 = (RGNCOREOBJ *)a2;
  if ( qword_1402ADA58 )
  {
    return Win32kRS::RegionCore_iCombine(*this, *a2, *a3, (struct REGION_CORE *)a4);
  }
  if ( a4 - 1 > 1 )
  {
    goto LABEL_33;
  }
  if ( RGNCOREOBJ::bRectl(a2, (const struct REGION_CORE *)a2) && RGNCOREOBJ::bContain(v7, v5) )
  {
    if ( (_DWORD)v6 != 1 )
    {
      v5 = v7;
    }
    v12 = (REGION_CORE **)v5;
LABEL_9:
    v13 = RGNCOREOBJ::bCopy(a5, v12, v11);
    goto LABEL_10;
  }
  if ( RGNCOREOBJ::bRectl((Win32kRS **)v5, v10) && RGNCOREOBJ::bContain(v5, v7) )
  {
    if ( (_DWORD)v6 != 1 )
    {
      v7 = v5;
    }
    v12 = (REGION_CORE **)v7;
    goto LABEL_9;
  }
  if ( (_DWORD)v6 != 1
    || (unsigned int)REGION_CORE::get_sizeScan(*(REGION_CORE **)v7) != 56
    || (unsigned int)REGION_CORE::get_sizeScan(*(REGION_CORE **)v5) != 56 )
  {
LABEL_33:
    v13 = RGNCOREOBJ::bMerge(this, (Win32kRS **)v7, (Win32kRS **)v5, byte_140269C6C[v6]);
LABEL_10:
    if ( v13 )
    {
      return RGNCOREOBJ::iComplexity(this, v14);
    }
    RGNCOREOBJ::vSet(this, v14);
    return 0LL;
  }
  v15 = *(REGION_CORE **)v7;
  v26 = 0LL;
  v16 = *(__m128i *)((char *)v15 + 28);
  v17 = *(_QWORD *)((char *)v15 + 28);
  v18 = _mm_srli_si128(v16, 8).m128i_u64[0];
  v19 = *(_QWORD *)(*(_QWORD *)v5 + 28LL);
  v20 = _mm_srli_si128(*(__m128i *)(*(_QWORD *)v5 + 28LL), 8).m128i_u64[0];
  v21 = *(_OWORD *)(*(_QWORD *)v5 + 28LL);
  if ( (int)v17 > (int)v19 )
  {
    v21 = v17;
  }
  v22 = (unsigned int)v20;
  v26.left = v21;
  if ( (int)v18 < (int)v20 )
  {
    v22 = (unsigned int)v18;
  }
  v23 = HIDWORD(v17);
  v24 = HIDWORD(v19);
  v26.right = v22;
  if ( (int)v23 > (int)v24 )
  {
    LODWORD(v24) = v23;
  }
  v25 = HIDWORD(v20);
  v26.top = v24;
  if ( SHIDWORD(v18) < SHIDWORD(v20) )
  {
    LODWORD(v25) = HIDWORD(v18);
  }
  v26.bottom = v25;
  if ( v21 >= (int)v22 || (int)v24 >= (int)v25 )
  {
    RGNCOREOBJ::vSet(this, (struct REGION_CORE *)v22);
  }
  else
  {
    RGNCOREOBJ::vSet(this, &v26);
  }
  return 2LL;
}
