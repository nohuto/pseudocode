/*
 * XREFs of RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 * Callers:
 *     ?bMerge@RGNOBJ@@QEAAHAEAV1@0E@Z
 *     ?iCombine@RGNOBJ@@QEAAJAEAV1@0J@Z
 *     RGNCOREOBJ::iCombine_RGNOBJ__RGNOBJ::iCombine_::_2_::_lambda_1___
 * Callees:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?get_pscnTail@REGION_CORE@@IEAAPEAVSCAN@@XZ
 *     ?get_sizeScanAlloc@REGION_CORE@@IEBAKXZ
 *     ?RegionCore_bExpand@Win32kRS@@YAHPEAVREGION_CORE@@K@Z
 *     ?RegionCore_get_pScan_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RegionCore_get_pscnTail_mut@Win32kRS@@YAPEAVSCAN@@PEAVREGION_CORE@@@Z
 *     ?RegionCore_set_sizeScan@Win32kRS@@YAXPEAVREGION_CORE@@K@Z
 *     ?RustOnZeroSizedScanCallback@@YAXXZ
 *     ?vCopy@RGNOBJ@@QEAAXAEAV1@@Z
 *     ?vInitialize@RGNMEMOBJ@@QEAAXK@Z
 *     ?vPushThreadGuardedObject@RGNMEMOBJ@@QEAAXXZ
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     memcmp
 */

char __fastcall RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___(
        Win32kRS **a1,
        Win32kRS **a2,
        Win32kRS **a3,
        unsigned __int8 a4,
        __int64 a5)
{
  Win32kRS **v7; // r15
  struct SCAN *pScan_mut; // r14
  struct SCAN *v9; // r12
  Win32kRS *v10; // rcx
  struct SCAN *v11; // r13
  struct SCAN *pscnTail_mut; // rax
  __int64 v13; // rbx
  Win32kRS *v14; // rcx
  struct SCAN *v15; // rax
  __int64 v16; // rdx
  Win32kRS *v17; // rax
  struct SCAN *v18; // rdi
  unsigned __int64 *v19; // rsi
  Win32kRS *v20; // rbp
  unsigned int v21; // ebx
  int v22; // ebp
  unsigned __int64 *v23; // rsi
  Win32kRS *v24; // rax
  int v25; // eax
  unsigned __int64 *v26; // rcx
  int v27; // esi
  int *v28; // rbp
  int v29; // ecx
  _DWORD *v30; // r11
  int v31; // ebx
  int *v32; // r9
  int v33; // edx
  unsigned __int8 v34; // r10
  int v35; // esi
  unsigned __int8 v36; // dl
  int v37; // eax
  int v38; // ecx
  unsigned __int8 *v39; // r8
  int v40; // ebx
  unsigned __int64 *v41; // rsi
  Win32kRS *v42; // rbp
  int v43; // eax
  unsigned __int64 *v44; // rcx
  int v45; // esi
  unsigned int v46; // ecx
  unsigned __int64 v47; // rax
  unsigned __int64 v48; // rcx
  __int32 v49; // r9d
  int v50; // ecx
  Win32kRS *v51; // r8
  int v52; // eax
  __int32 v53; // ecx
  __int32 v54; // eax
  __int32 v55; // eax
  __int32 v56; // eax
  Win32kRS *v57; // rcx
  struct SCAN *v58; // rax
  Win32kRS *v59; // rcx
  struct SCAN *v60; // rax
  int v62; // r8d
  unsigned int v63; // eax
  unsigned __int64 v64; // rax
  __int64 v65; // r8
  __int64 v66; // r9
  unsigned int v67; // ecx
  __int64 v68; // rdx
  struct RGNOBJ *v69; // rbx
  Win32kRS *v70; // rcx
  const struct REGION_CORE *v71; // r8
  __int64 v72; // rcx
  struct SCAN *pscnTail; // rax
  ULONG_PTR v74; // [rsp+20h] [rbp-68h] BYREF
  struct SCAN *v75; // [rsp+28h] [rbp-60h]
  __m128i v76; // [rsp+30h] [rbp-58h]

  v7 = a1;
  if ( qword_1402AEA78 )
  {
    pScan_mut = Win32kRS::RegionCore_get_pScan_mut(*a2, (struct REGION_CORE *)a2);
  }
  else
  {
    pScan_mut = *(struct SCAN **)*a2;
  }
  if ( qword_1402AEA78 )
  {
    v9 = Win32kRS::RegionCore_get_pScan_mut(*a3, (struct REGION_CORE *)a2);
  }
  else
  {
    v9 = *(struct SCAN **)*a3;
  }
  v10 = *a2;
  v11 = 0LL;
  v75 = v9;
  if ( qword_1402AEA78 )
  {
    pscnTail_mut = Win32kRS::RegionCore_get_pscnTail_mut(v10, (struct REGION_CORE *)a2);
  }
  else
  {
    pscnTail_mut = (struct SCAN *)(*(_QWORD *)v10 + *((_QWORD *)v10 + 2));
  }
  v13 = (__int64)pscnTail_mut - (unsigned int)(4 * *((_DWORD *)pscnTail_mut - 1) + 16) - 4;
  v14 = *a3;
  if ( qword_1402AEA78 )
  {
    v15 = Win32kRS::RegionCore_get_pscnTail_mut(v14, (struct REGION_CORE *)a2);
  }
  else
  {
    v15 = (struct SCAN *)(*(_QWORD *)v14 + *((_QWORD *)v14 + 2));
  }
  if ( *(_DWORD *)(v13 + 12) != 0x7FFFFFFF )
  {
    return 0;
  }
  v16 = (__int64)v15 - (unsigned int)(4 * *((_DWORD *)v15 - 1) + 16) - 4;
  if ( *(_DWORD *)(v16 + 12) != 0x7FFFFFFF )
  {
    return 0;
  }
  if ( qword_1402AEA78 )
  {
    Win32kRS::RegionCore_set_sizeScan(*v7, 0LL);
  }
  else
  {
    *((_QWORD *)*v7 + 2) = 0LL;
  }
  *((_DWORD *)*v7 + 6) = 0;
  v17 = *v7;
  *((_DWORD *)v17 + 7) = 0x7FFFFFFF;
  *((_DWORD *)v17 + 8) = 0x7FFFFFFF;
  *((_DWORD *)v17 + 9) = 0x80000000;
  *((_DWORD *)v17 + 10) = 0x80000000;
  while ( 2 )
  {
    if ( qword_1402AEA78 )
    {
      v18 = Win32kRS::RegionCore_get_pscnTail_mut(*v7, (struct REGION_CORE *)v16);
    }
    else
    {
      v18 = (struct SCAN *)(*(_QWORD *)*v7 + *((_QWORD *)*v7 + 2));
    }
    v19 = qword_1402AEA78;
    v20 = *v7;
    v21 = 4 * (*(_DWORD *)v9 + *(_DWORD *)pScan_mut) + 16;
    LODWORD(v74) = v21;
    if ( qword_1402AEA78 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v19 + 1, 2u);
      v22 = (*(__int64 (__fastcall **)(Win32kRS *))(*v19 + 224))(v20);
      ExReleasePushLockSharedEx(v19 + 1, 2u);
      KeLeaveCriticalRegion();
    }
    else
    {
      v22 = *((_DWORD *)v20 + 2);
    }
    v23 = qword_1402AEA78;
    v24 = *v7;
    v76.m128i_i64[0] = (__int64)*v7;
    if ( qword_1402AEA78 )
    {
      KeEnterCriticalRegion();
      ExAcquirePushLockSharedEx(v23 + 1, 2u);
      v25 = (*(__int64 (__fastcall **)(__int64))(*v23 + 216))(v76.m128i_i64[0]);
      v26 = v23 + 1;
      v27 = v25;
      ExReleasePushLockSharedEx(v26, 2u);
      KeLeaveCriticalRegion();
      v21 = v74;
    }
    else
    {
      v27 = *((_DWORD *)v24 + 4);
    }
    if ( v21 > v22 - v27 )
    {
      v64 = 2LL * (unsigned int)REGION_CORE::get_sizeScanAlloc(*v7);
      if ( v64 > 0xFFFFFFFF )
      {
        return 0;
      }
      v67 = v64 + v21;
      if ( (unsigned int)v64 + v21 < (unsigned int)v64 )
      {
        return 0;
      }
      v68 = v67 + 1120;
      if ( (unsigned int)v68 < v67 )
      {
        return 0;
      }
      v69 = *(struct RGNOBJ **)(a5 + 8);
      if ( qword_1402AEA78 )
      {
        v70 = (Win32kRS *)(*(_QWORD *)v69 + 24LL);
        if ( !*(_QWORD *)v69 )
        {
          v70 = 0LL;
        }
        if ( !(unsigned int)Win32kRS::RegionCore_bExpand(v70, (struct REGION_CORE *)v68) )
        {
          return 0;
        }
      }
      else
      {
        v74 = 0LL;
        RGNMEMOBJ::vInitialize((RGNMEMOBJ *)&v74, v68, v65, v66);
        RGNMEMOBJ::vPushThreadGuardedObject((RGNMEMOBJ *)&v74);
        if ( !v74 )
        {
          EngSetLastError(8u);
          RGNMEMOBJTMP::~RGNMEMOBJTMP(&v74);
          return 0;
        }
        RGNOBJ::vCopy((RGNOBJ *)&v74, v69, v71);
        RGNOBJ::vSwap(v69, (struct RGNOBJ *)&v74);
        RGNMEMOBJTMP::~RGNMEMOBJTMP(&v74);
      }
      v72 = *(_QWORD *)v69 + 24LL;
      if ( !*(_QWORD *)v69 )
      {
        v72 = 0LL;
      }
      **(_QWORD **)a5 = v72;
      pscnTail = REGION_CORE::get_pscnTail(*v7);
      v18 = pscnTail;
      if ( v11 )
      {
        v11 = (struct SCAN *)((char *)pscnTail - (unsigned int)(4 * *((_DWORD *)pscnTail - 1) + 16));
      }
    }
    v28 = (int *)((char *)v9 + 12);
    v29 = *((_DWORD *)v9 + 1);
    v30 = (_DWORD *)((char *)v18 + 12);
    v31 = *((_DWORD *)pScan_mut + 2);
    v32 = (int *)((char *)pScan_mut + 12);
    v33 = *((_DWORD *)pScan_mut + 1);
    v34 = a4;
    if ( v31 >= *((_DWORD *)v9 + 2) )
    {
      v31 = *((_DWORD *)v9 + 2);
    }
    *((_DWORD *)v18 + 2) = v31;
    if ( v33 <= v29 )
    {
      v33 = v29;
    }
    LODWORD(v74) = v31;
    *((_DWORD *)v18 + 1) = v33;
    v35 = *(_DWORD *)v9;
    v36 = 1;
    v37 = *(_DWORD *)pScan_mut;
    *(_DWORD *)v18 = 0;
    while ( v37 )
    {
      v38 = *v32;
      if ( v35 && (v62 = *v28, v38 >= *v28) )
      {
        ++v28;
        --v35;
        if ( v38 <= v62 )
        {
          ++v32;
          --v37;
          v39 = (unsigned __int8 *)&afjAB + v36;
        }
        else
        {
          v38 = v62;
          v39 = (unsigned __int8 *)&afjB + v36;
        }
      }
      else
      {
        ++v32;
        --v37;
        v39 = (unsigned __int8 *)&afjA + v36;
      }
LABEL_29:
      v36 = *v39;
      if ( (*v39 & v34) != 0 )
      {
        ++*(_DWORD *)v18;
        *v30++ = v38;
        v34 ^= 0xFu;
      }
    }
    if ( v35 )
    {
      v38 = *v28;
      --v35;
      ++v28;
      v39 = (unsigned __int8 *)&afjB + v36;
      goto LABEL_29;
    }
    v7 = a1;
    v9 = v75;
    v40 = v74;
    *((_DWORD *)v18 + *(unsigned int *)v18 + 3) = *(_DWORD *)v18;
    if ( v11
      && *(_DWORD *)v11 == *(_DWORD *)v18
      && !memcmp((char *)v11 + 12, (char *)v18 + 12, 4LL * *(unsigned int *)v11) )
    {
      v63 = *((_DWORD *)v18 + 2);
      v18 = v11;
      *((_DWORD *)v11 + 2) = v63;
    }
    else if ( v11 != v18 )
    {
      v41 = qword_1402AEA78;
      v42 = *a1;
      if ( qword_1402AEA78 )
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx(v41 + 1, 2u);
        v43 = (*(__int64 (__fastcall **)(Win32kRS *))(*v41 + 216))(v42);
        v44 = v41 + 1;
        v45 = v43;
        ExReleasePushLockSharedEx(v44, 2u);
        KeLeaveCriticalRegion();
        v40 = v74;
      }
      else
      {
        v45 = *((_DWORD *)v42 + 4);
      }
      v46 = v45 + 4 * (*(_DWORD *)v18 + 4);
      if ( qword_1402AEA78 )
      {
        Win32kRS::RegionCore_set_sizeScan(v42, (struct REGION_CORE *)v46);
      }
      else
      {
        v47 = v46;
        v48 = *((_QWORD *)v42 + 1);
        *((_QWORD *)v42 + 2) = v47;
        if ( v48 < v47 )
        {
          *((_QWORD *)v42 + 2) = v48;
          RustOnZeroSizedScanCallback();
        }
      }
      ++*((_DWORD *)*a1 + 6);
    }
    v49 = *((_DWORD *)v18 + 2);
    if ( v49 == 0x7FFFFFFF )
    {
      return 1;
    }
    v16 = *(unsigned int *)v18;
    if ( (_DWORD)v16 )
    {
      v50 = *((_DWORD *)v18 + 3);
      v51 = *a1;
      v76 = *(__m128i *)((char *)*a1 + 28);
      v52 = _mm_cvtsi128_si32(v76);
      if ( v50 < v52 )
      {
        v52 = v50;
      }
      v53 = *((_DWORD *)v18 + 1);
      v76.m128i_i32[0] = v52;
      v54 = v76.m128i_i32[1];
      if ( v53 < v76.m128i_i32[1] )
      {
        v54 = v53;
      }
      v76.m128i_i32[1] = v54;
      v16 = *((unsigned int *)v18 + (unsigned int)(v16 - 1) + 3);
      v55 = v76.m128i_i32[2];
      if ( (int)v16 > v76.m128i_i32[2] )
      {
        v55 = v16;
      }
      v76.m128i_i32[2] = v55;
      v56 = v76.m128i_i32[3];
      if ( v49 > v76.m128i_i32[3] )
      {
        v56 = v49;
      }
      v76.m128i_i32[3] = v56;
      *(__m128i *)((char *)v51 + 28) = v76;
    }
    if ( v40 == *((_DWORD *)pScan_mut + 2) )
    {
      pScan_mut = (struct SCAN *)((char *)pScan_mut + (unsigned int)(4 * *(_DWORD *)pScan_mut + 16));
    }
    if ( v40 == *((_DWORD *)v9 + 2) )
    {
      v9 = (struct SCAN *)((char *)v9 + (unsigned int)(4 * *(_DWORD *)v9 + 16));
      v75 = v9;
    }
    v57 = *a2;
    if ( qword_1402AEA78 )
    {
      v58 = Win32kRS::RegionCore_get_pscnTail_mut(v57, (struct REGION_CORE *)v16);
    }
    else
    {
      v58 = (struct SCAN *)(*(_QWORD *)v57 + *((_QWORD *)v57 + 2));
    }
    if ( pScan_mut < v58 )
    {
      v59 = *a3;
      v60 = qword_1402AEA78
          ? Win32kRS::RegionCore_get_pscnTail_mut(v59, (struct REGION_CORE *)v16)
          : (struct SCAN *)(*(_QWORD *)v59 + *((_QWORD *)v59 + 2));
      if ( v9 < v60 )
      {
        v11 = v18;
        continue;
      }
    }
    return 0;
  }
}
