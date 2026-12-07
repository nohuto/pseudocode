/*
 * XREFs of RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 * Callers:
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 * Callees:
 *     ??0RGNMEMOBJTMP@@QEAA@K@Z
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bIsResizeRequiredBeforeCopyingRegion@RGNCOREOBJ@@QEBA_NAEBV1@PEAK@Z
 *     ?bRectl@RGNOBJ@@QEBAHXZ
 *     ?get_sizeScan@REGION_CORE@@IEBAKXZ
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?RegionCore_bContain_region@Win32kRS@@YAHPEBVREGION_CORE@@0@Z
 *     ?RegionCore_bCopy@Win32kRS@@YA_NPEAVREGION_CORE@@PEBV2@@Z
 *     ?RegionCore_bMerge@Win32kRS@@YAHPEAVREGION_CORE@@PEBV2@1E@Z
 *     ?RegionCore_is_rect@Win32kRS@@YAHPEBVREGION_CORE@@@Z
 *     ?vCopy@RGNCOREOBJ@@QEBAXAEBV1@@Z
 *     ?vSet@RGNOBJ@@QEAAXQEBU_RECTL@@@Z
 *     ?vSet@RGNOBJ@@QEAAXXZ
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _RGNOBJ::iCombine_::_2_::_lambda_1_::operator()
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 */

__int64 __fastcall RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___(
        RGNOBJ *this,
        const struct REGION_CORE *a2,
        const struct REGION_CORE *a3,
        unsigned int a4,
        RGNOBJ *a5)
{
  unsigned __int64 *v5; // r15
  RGNOBJ *v7; // r14
  __int64 *v8; // r13
  __int64 v10; // rdi
  __int64 v11; // r14
  __int64 v12; // r13
  unsigned __int64 v13; // rsi
  unsigned int v14; // edi
  __int64 v16; // rcx
  int is_rect; // eax
  bool v18; // al
  __int64 v19; // rdi
  __int64 v20; // rcx
  __int64 v21; // rsi
  const struct REGION_CORE *v22; // r8
  __int64 v23; // rdx
  const struct REGION_CORE *v24; // r9
  int v25; // eax
  int v26; // edi
  __int64 v27; // rdx
  bool v28; // al
  __int64 v29; // rax
  __int64 v30; // rax
  __m128i v31; // xmm1
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // xmm1_8
  unsigned __int64 v34; // r9
  unsigned __int64 v35; // xmm0_8
  LONG v36; // r8d
  LONG v37; // edx
  unsigned __int64 v38; // rax
  unsigned __int64 v39; // r9
  unsigned __int64 v40; // r10
  RGNOBJ *v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // r8
  __int64 v45; // r9
  __int64 v46; // [rsp+40h] [rbp-41h]
  unsigned int v47[2]; // [rsp+50h] [rbp-31h] BYREF
  REGION_CORE *v48; // [rsp+58h] [rbp-29h] BYREF
  _QWORD v49[2]; // [rsp+60h] [rbp-21h] BYREF
  struct _RECTL v50; // [rsp+70h] [rbp-11h] BYREF

  v5 = qword_1402AEA78;
  v7 = a3;
  v8 = (__int64 *)a2;
  if ( qword_1402AEA78 )
  {
    v10 = *(_QWORD *)a3;
    v11 = *(_QWORD *)a2;
    v12 = (*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v5 + 1, 2u);
    v13 = *v5;
    v14 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _QWORD))(*v5 + 192))(
            v12,
            (v11 + 24) & -(__int64)(v11 != 0),
            (v10 + 24) & -(__int64)(v10 != 0),
            a4);
    if ( !(*(unsigned int (__fastcall **)(__int64))(v13 + 216))(v12) )
    {
      LODWORD(v46) = 0;
      DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 64LL, v12, 0LL, 0LL, 0LL, 0LL, v46);
    }
    ExReleasePushLockSharedEx(v5 + 1, 2u);
    KeLeaveCriticalRegion();
    return v14;
  }
  if ( a4 - 1 > 1 )
  {
LABEL_19:
    v24 = (const struct REGION_CORE *)byte_14026ACBC;
    LOBYTE(v24) = byte_14026ACBC[a4];
    if ( v5 )
    {
      v25 = Win32kRS::RegionCore_bMerge(
              (Win32kRS *)((*(_QWORD *)this + 24LL) & -(__int64)(*(_QWORD *)this != 0LL)),
              (struct REGION_CORE *)((*v8 + 24) & -(__int64)(*v8 != 0)),
              (const struct REGION_CORE *)((*(_QWORD *)v7 + 24LL) & -(__int64)(*(_QWORD *)v7 != 0LL)),
              v24);
    }
    else
    {
      v29 = *(_QWORD *)this;
      v49[1] = this;
      v48 = (REGION_CORE *)((v29 + 24) & -(__int64)(v29 != 0));
      *(_QWORD *)v47 = (*v8 + 24) & -(__int64)(*v8 != 0);
      *(_QWORD *)&v50.left = (*(_QWORD *)v7 + 24LL) & -(__int64)(*(_QWORD *)v7 != 0LL);
      v49[0] = &v48;
      v25 = (unsigned __int8)RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___(
                               &v48,
                               (Win32kRS **)v47,
                               (Win32kRS **)&v50,
                               (unsigned __int8)v24,
                               (__int64)v49);
    }
    if ( v25 )
    {
      return RGNOBJ::iComplexity(this);
    }
LABEL_33:
    RGNOBJ::vSet(this);
    return 0LL;
  }
  v16 = *(_QWORD *)a2 + 24LL;
  if ( qword_1402AEA78 )
  {
    is_rect = Win32kRS::RegionCore_is_rect((Win32kRS *)(v16 & -(__int64)(*(_QWORD *)a2 != 0LL)), a2);
    v5 = qword_1402AEA78;
    v18 = is_rect != 0;
  }
  else
  {
    v18 = *(_DWORD *)((v16 & -(__int64)(*(_QWORD *)a2 != 0LL)) + 0x10) == 56;
  }
  if ( v18 )
  {
    v19 = (*v8 + 24) & -(__int64)(*v8 != 0);
    v20 = *(_QWORD *)v7 + 24LL;
    v21 = v20 & -(__int64)(*(_QWORD *)v7 != 0LL);
    if ( v5 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v5 + 1, 2u);
      v26 = (*(__int64 (__fastcall **)(__int64, __int64))(*v5 + 56))(v19, v21);
      ExReleasePushLockSharedEx(v5 + 1, 2u);
      KeLeaveCriticalRegion();
      if ( !v26 )
      {
        goto LABEL_14;
      }
      v5 = qword_1402AEA78;
    }
    else if ( *(_DWORD *)(((*v8 + 24) & -(__int64)(*v8 != 0)) + 0x1C) > *(_DWORD *)((v20 & -(__int64)(*(_QWORD *)v7 != 0LL))
                                                                                  + 0x1C)
           || *(_DWORD *)(((*v8 + 24) & -(__int64)(*v8 != 0)) + 0x24) < *(_DWORD *)((v20 & -(__int64)(*(_QWORD *)v7 != 0LL))
                                                                                  + 0x24)
           || *(_DWORD *)(((*v8 + 24) & -(__int64)(*v8 != 0)) + 0x20) > *(_DWORD *)((v20 & -(__int64)(*(_QWORD *)v7 != 0LL))
                                                                                  + 0x20)
           || *(_DWORD *)(((*v8 + 24) & -(__int64)(*v8 != 0)) + 0x28) < *(_DWORD *)((v20 & -(__int64)(*(_QWORD *)v7 != 0LL))
                                                                                  + 0x28) )
    {
      goto LABEL_14;
    }
    if ( a4 != 1 )
    {
      v7 = (RGNOBJ *)v8;
    }
    v27 = *(_QWORD *)v7;
    if ( !v5 )
    {
      v41 = a5;
      v48 = (REGION_CORE *)((v27 + 24) & -(__int64)(v27 != 0));
      v42 = *(_QWORD *)a5 + 24LL;
      v43 = -(__int64)(*(_QWORD *)a5 != 0LL);
      v47[0] = 0;
      *(_QWORD *)&v50.left = v42 & v43;
      if ( RGNCOREOBJ::bIsResizeRequiredBeforeCopyingRegion((REGION_CORE **)&v50, &v48, v47) )
      {
        if ( **(_QWORD **)v41 )
        {
          goto LABEL_33;
        }
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)v47, v47[0], v44, v45);
        if ( !*(_QWORD *)v47 )
        {
          RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)v47);
          goto LABEL_33;
        }
        RGNOBJ::vSwap(v41, (struct RGNOBJ *)v47);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((ULONG_PTR *)v47);
      }
      *(_QWORD *)&v50.left = (*(_QWORD *)v41 + 24LL) & -(__int64)(*(_QWORD *)v41 != 0LL);
      RGNCOREOBJ::vCopy((Win32kRS **)&v50, &v48);
      return RGNOBJ::iComplexity(this);
    }
    v28 = Win32kRS::RegionCore_bCopy(
            (Win32kRS *)((*(_QWORD *)a5 + 24LL) & -(__int64)(*(_QWORD *)a5 != 0LL)),
            (struct REGION_CORE *)((v27 + 24) & -(__int64)(v27 != 0)),
            a3);
LABEL_32:
    if ( !v28 )
    {
      goto LABEL_33;
    }
    return RGNOBJ::iComplexity(this);
  }
LABEL_14:
  if ( !(unsigned int)RGNOBJ::bRectl(v7, a2) )
  {
LABEL_17:
    v5 = qword_1402AEA78;
    goto LABEL_18;
  }
  v5 = qword_1402AEA78;
  v23 = *v8 + 24;
  if ( qword_1402AEA78 )
  {
    if ( !(unsigned int)Win32kRS::RegionCore_bContain_region(
                          (Win32kRS *)((*(_QWORD *)v7 + 24LL) & -(__int64)(*(_QWORD *)v7 != 0LL)),
                          (const struct REGION_CORE *)(v23 & -(__int64)(*v8 != 0)),
                          v22) )
    {
      goto LABEL_17;
    }
    goto LABEL_29;
  }
  if ( *(_DWORD *)(((*(_QWORD *)v7 + 24LL) & -(__int64)(*(_QWORD *)v7 != 0LL)) + 0x1C) <= *(_DWORD *)((v23 & -(__int64)(*v8 != 0)) + 0x1C)
    && *(_DWORD *)(((*(_QWORD *)v7 + 24LL) & -(__int64)(*(_QWORD *)v7 != 0LL)) + 0x24) >= *(_DWORD *)((v23 & -(__int64)(*v8 != 0)) + 0x24)
    && *(_DWORD *)(((*(_QWORD *)v7 + 24LL) & -(__int64)(*(_QWORD *)v7 != 0LL)) + 0x20) <= *(_DWORD *)((v23 & -(__int64)(*v8 != 0)) + 0x20)
    && *(_DWORD *)(((*(_QWORD *)v7 + 24LL) & -(__int64)(*(_QWORD *)v7 != 0LL)) + 0x28) >= *(_DWORD *)((v23 & -(__int64)(*v8 != 0)) + 0x28) )
  {
LABEL_29:
    if ( a4 != 1 )
    {
      v8 = (__int64 *)v7;
    }
    v28 = RGNOBJ::iCombine_::_2_::_lambda_1_::operator()(&a5, v8);
    goto LABEL_32;
  }
LABEL_18:
  if ( a4 != 1 )
  {
    goto LABEL_19;
  }
  if ( (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)(*v8 + 24)) != 56
    || (unsigned int)REGION_CORE::get_sizeScan((REGION_CORE *)(*(_QWORD *)v7 + 24LL)) != 56 )
  {
    v5 = qword_1402AEA78;
    goto LABEL_19;
  }
  v30 = *v8;
  v50 = 0LL;
  v31 = *(__m128i *)(v30 + 52);
  v32 = *(_QWORD *)(v30 + 52);
  v33 = _mm_srli_si128(v31, 8).m128i_u64[0];
  v34 = *(_QWORD *)(*(_QWORD *)v7 + 52LL);
  v35 = _mm_srli_si128(*(__m128i *)(*(_QWORD *)v7 + 52LL), 8).m128i_u64[0];
  v36 = *(_OWORD *)(*(_QWORD *)v7 + 52LL);
  if ( (int)v32 > (int)v34 )
  {
    v36 = v32;
  }
  v37 = v35;
  v50.left = v36;
  if ( (int)v33 < (int)v35 )
  {
    v37 = v33;
  }
  v38 = HIDWORD(v32);
  v39 = HIDWORD(v34);
  v50.right = v37;
  if ( (int)v38 > (int)v39 )
  {
    LODWORD(v39) = v38;
  }
  v40 = HIDWORD(v35);
  v50.top = v39;
  if ( SHIDWORD(v33) < SHIDWORD(v35) )
  {
    LODWORD(v40) = HIDWORD(v33);
  }
  v50.bottom = v40;
  if ( v36 >= v37 || (int)v39 >= (int)v40 )
  {
    RGNOBJ::vSet(this);
  }
  else
  {
    RGNOBJ::vSet(this, &v50);
  }
  return 2LL;
}
