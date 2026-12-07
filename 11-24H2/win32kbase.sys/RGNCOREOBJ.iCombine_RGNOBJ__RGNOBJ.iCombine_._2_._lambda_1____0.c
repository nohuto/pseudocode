/*
 * XREFs of RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1____0
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?iCombine@RGNOBJ@@QEAAJAEBVRustAutoHotpatchLockSH@@AEAV1@1J@Z
 * Callees:
 *     ?bContain@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bMerge@RGNOBJ@@QEAAHAEAV1@0E@Z
 *     ?bRectl@RGNOBJ@@QEBAHXZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?RgnCaptureLiveMemoryDumpOnZeroSizedScan@@YAXAEBVBaseRustExports@@PEBVREGION_CORE@@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1____0(
        __int64 a1,
        const struct REGION_CORE *a2,
        RGNOBJ *a3,
        const struct REGION_CORE *a4,
        unsigned int a5,
        RGNOBJ *a6)
{
  RGNOBJ *v6; // rbx
  struct RGNOBJ *v7; // rdi
  __int64 v9; // rdi
  const struct REGION_CORE *v10; // rsi
  unsigned int v11; // ebx
  const struct REGION_CORE *v13; // rdx
  struct RGNOBJ *v14; // rdx
  int v15; // eax
  __int64 v16; // rax
  __m128i v17; // xmm1
  unsigned __int64 v18; // rax
  unsigned __int64 v19; // xmm1_8
  unsigned __int64 v20; // r9
  unsigned __int64 v21; // xmm0_8
  LONG v22; // r8d
  LONG v23; // edx
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // r9
  unsigned __int64 v26; // r10
  struct _RECTL v27; // [rsp+30h] [rbp-38h] BYREF

  v6 = a3;
  v7 = a4;
  if ( qword_1402ADA58 )
  {
    v9 = *qword_1402ADA58;
    v10 = (const struct REGION_CORE *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL));
    v11 = (*(__int64 (__fastcall **)(const struct REGION_CORE *, __int64, __int64, _QWORD))(*qword_1402ADA58 + 192LL))(
            v10,
            (*(_QWORD *)a3 + 24LL) & -(__int64)(*(_QWORD *)a3 != 0LL),
            (*(_QWORD *)a4 + 24LL) & -(__int64)(*(_QWORD *)a4 != 0LL),
            a5);
    RgnCaptureLiveMemoryDumpOnZeroSizedScan((unsigned int (__fastcall **)(const struct REGION_CORE *))(v9 + 48), v10);
    return v11;
  }
  if ( a5 - 1 > 1 )
  {
    goto LABEL_33;
  }
  if ( (unsigned int)RGNOBJ::bRectl(a3, a2) && (unsigned int)RGNOBJ::bContain(v6, v7) )
  {
    if ( a5 != 1 )
    {
      v7 = v6;
    }
    v14 = v7;
LABEL_9:
    v15 = RGNOBJ::bCopy(a6, v14);
    goto LABEL_10;
  }
  if ( (unsigned int)RGNOBJ::bRectl(v7, v13) && (unsigned int)RGNOBJ::bContain(v7, v6) )
  {
    if ( a5 != 1 )
    {
      v6 = v7;
    }
    v14 = v6;
    goto LABEL_9;
  }
  if ( a5 != 1
    || (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)(*(_QWORD *)v6 + 24LL)) != 56
    || (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)(*(_QWORD *)v7 + 24LL)) != 56 )
  {
LABEL_33:
    LOBYTE(a4) = byte_140269C6C[a5];
    v15 = RGNOBJ::bMerge(a2, v6, v7, a4);
LABEL_10:
    if ( v15 )
    {
      return RGNOBJ::iComplexity(a2);
    }
    RGNOBJ::vSet(a2);
    return 0LL;
  }
  v16 = *(_QWORD *)v6;
  v27 = 0LL;
  v17 = *(__m128i *)(v16 + 52);
  v18 = *(_QWORD *)(v16 + 52);
  v19 = _mm_srli_si128(v17, 8).m128i_u64[0];
  v20 = *(_QWORD *)(*(_QWORD *)v7 + 52LL);
  v21 = _mm_srli_si128(*(__m128i *)(*(_QWORD *)v7 + 52LL), 8).m128i_u64[0];
  v22 = *(_OWORD *)(*(_QWORD *)v7 + 52LL);
  if ( (int)v18 > (int)v20 )
  {
    v22 = v18;
  }
  v23 = v21;
  v27.left = v22;
  if ( (int)v19 < (int)v21 )
  {
    v23 = v19;
  }
  v24 = HIDWORD(v18);
  v25 = HIDWORD(v20);
  v27.right = v23;
  if ( (int)v24 > (int)v25 )
  {
    LODWORD(v25) = v24;
  }
  v26 = HIDWORD(v21);
  v27.top = v25;
  if ( SHIDWORD(v19) < SHIDWORD(v21) )
  {
    LODWORD(v26) = HIDWORD(v19);
  }
  v27.bottom = v26;
  if ( v22 >= v23 || (int)v25 >= (int)v26 )
  {
    RGNOBJ::vSet(a2);
  }
  else
  {
    RGNOBJ::vSet(a2, &v27);
  }
  return 2LL;
}
