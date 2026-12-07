/*
 * XREFs of FindPermittedPorts
 * Callers:
 *     WfpAleValidateWildcardPortRange
 * Callees:
 *     __security_check_cookie
 *     BuildEnumConditions
 *     FindClosestMatchingPermitFilter
 *     GetFilterPortRange
 *     IsBlockedByDifferentSublayer
 *     IsBlockedByHigherWeightFilter
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter
 *     IsPortRangeBlockedByAnyFilter
 *     IsRangeFullyContained
 *     memset
 *     WfpAleMarshalFqbnValue
 *     WfpPoolAllocNonPaged
 *     WfpPoolFree
 *     WPP_SF_
 *     WPP_SF_Dd
 */

__int64 __fastcall FindPermittedPorts(
        unsigned __int16 *a1,
        unsigned __int16 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int16 a10,
        int a11,
        char a12,
        _WORD *a13,
        unsigned __int16 *a14)
{
  __int64 *v14; // r14
  unsigned __int16 *v15; // r15
  unsigned int v19; // esi
  unsigned int v20; // r13d
  __int16 v21; // bx
  __int64 v22; // rcx
  __m128i v23; // xmm6
  __m128i v24; // xmm5
  __int64 v25; // rbx
  __int64 v27; // rax
  unsigned int ClosestMatchingPermitFilter; // eax
  __int64 v29; // rbx
  __int64 v30; // rax
  __m128i *FilterPortRange; // rax
  __m128i v32; // xmm5
  __m128i v33; // xmm7
  int v34; // ecx
  __int16 v35; // si
  __m128i v36; // xmm5
  __m128i v37; // xmm4
  __m128i v38; // xmm5
  __m128i v39; // xmm5
  char v40; // al
  __int16 v41; // ax
  __int16 v42; // ax
  _WORD *v43; // rax
  unsigned int v44; // r8d
  unsigned __int16 v45; // dx
  __int64 v46; // [rsp+28h] [rbp-E0h]
  int v47; // [rsp+68h] [rbp-A0h]
  _WORD v48[2]; // [rsp+88h] [rbp-80h] BYREF
  char v49; // [rsp+8Ch] [rbp-7Ch] BYREF
  char v50; // [rsp+8Dh] [rbp-7Bh]
  unsigned __int16 v51; // [rsp+8Eh] [rbp-7Ah]
  int NextFilter; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v53; // [rsp+94h] [rbp-74h] BYREF
  __int64 *v54; // [rsp+98h] [rbp-70h] BYREF
  __int64 v55; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v57; // [rsp+B0h] [rbp-58h] BYREF
  __m128i v58; // [rsp+B8h] [rbp-50h] BYREF
  __m128i v59; // [rsp+C8h] [rbp-40h]
  unsigned __int16 *v60; // [rsp+E0h] [rbp-28h]
  __int128 v61; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE *v62; // [rsp+F8h] [rbp-10h]
  int v63; // [rsp+100h] [rbp-8h]
  __int16 v64; // [rsp+104h] [rbp-4h]
  __m128i v65; // [rsp+108h] [rbp+0h] BYREF
  __m128i v66; // [rsp+118h] [rbp+10h]
  _DWORD v67[2]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v68; // [rsp+130h] [rbp+28h]
  _DWORD v69[2]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v70; // [rsp+140h] [rbp+38h]
  __int128 v71; // [rsp+148h] [rbp+40h] BYREF
  __m128i v72; // [rsp+158h] [rbp+50h] BYREF
  __m128i v73; // [rsp+168h] [rbp+60h]
  _WORD *v74; // [rsp+178h] [rbp+70h]
  __m128i v75[2]; // [rsp+188h] [rbp+80h] BYREF
  _BYTE v76[272]; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v77[2080]; // [rsp+2B8h] [rbp+1B0h] BYREF
  unsigned __int16 v78; // [rsp+B90h] [rbp+A88h]

  v14 = (__int64 *)v77;
  v15 = a14;
  v57 = a8;
  v74 = a13;
  v55 = a9;
  v56 = 0LL;
  v19 = 0;
  v69[1] = 0;
  v67[1] = 0;
  v20 = 0;
  LOBYTE(v48[0]) = 0;
  v50 = 0;
  v53 = 0;
  v49 = 0;
  NextFilter = 0;
  v51 = a2;
  v62 = 0LL;
  v63 = 0;
  v64 = 0;
  v59.m128i_i64[0] = 0LL;
  v60 = a14;
  v61 = 0LL;
  v54 = (__int64 *)v77;
  v71 = 0LL;
  v58 = 0LL;
  memset(v77, 0, sizeof(v77));
  v78 = __ROR2__(a10, 8);
  v58.m128i_i16[4] = v78;
  v59.m128i_i32[2] = v78;
  *a14 = __ROR2__(*a1, 8);
  v68 = a5;
  v67[0] = a6;
  v69[0] = a4;
  v70 = a3;
  if ( v57 && WfpAleMarshalFqbnValue(v57, (unsigned int *)&v71) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 2u
      && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xAu, (__int64)&WPP_dd31e6855d0d381d8ecb0d8f01453c55_Traceguids);
    }
    v19 = 3;
    goto LABEL_20;
  }
  v21 = v51;
  BuildEnumConditions(
    v51,
    (__int64)v69,
    (__int64)v67,
    a7,
    (__int64)&v71,
    v55,
    a12,
    0,
    0,
    0,
    0,
    0,
    v47,
    (__int64)v76,
    &NextFilter);
  v63 = -1;
  v62 = v76;
  HIDWORD(v61) = NextFilter;
  *(_QWORD *)((char *)&v61 + 4) = 0x200000000LL;
  LOWORD(v61) = v51;
  NextFilter = KfdEnumLayer(v51, (__int64)&v61, (__int64)&v56, (__int64)&v53);
  if ( v53 > 0x14 )
  {
    v27 = WfpPoolAllocNonPaged(8LL * v53, 'WelA', &v54);
    if ( v27 )
    {
      NextFilter = v27;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_dd31e6855d0d381d8ecb0d8f01453c55_Traceguids);
      }
    }
    else
    {
      v50 = 1;
    }
    v14 = v54;
  }
  if ( NextFilter >= 0 )
  {
    while ( v56 )
    {
      v57 = 0LL;
      v55 = 0LL;
      LOBYTE(v48[0]) = 1;
      NextFilter = KfdGetNextFilter((__int64)&v56, (__int64)&v55, (__int64)&v57);
      if ( NextFilter < 0 )
      {
        break;
      }
      if ( v20 < v53 )
      {
        v22 = v20++;
        v14[v22] = v57;
      }
    }
    v19 = 0;
    v15 = v60;
  }
  if ( LOBYTE(v48[0]) )
  {
    v23 = v59;
    v48[0] = 0;
    v72 = v58;
    v73 = v59;
    if ( !IsPortRangeBlockedByAnyFilter(a1, v21, (__int64)v14, v53, &v72) )
    {
LABEL_11:
      v19 = 0;
      goto LABEL_12;
    }
    v72 = v24;
    v73 = v23;
    ClosestMatchingPermitFilter = FindClosestMatchingPermitFilter(a1, v21, (__int64)v14, v20, &v72, &v49, v15);
    v29 = ClosestMatchingPermitFilter;
    if ( ClosestMatchingPermitFilter == -1 )
    {
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 5u
        && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
      {
        LODWORD(v46) = a1[1];
        WPP_SF_Dd(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_dd31e6855d0d381d8ecb0d8f01453c55_Traceguids, *a1, v46);
      }
      goto LABEL_58;
    }
    v30 = *(_QWORD *)(v14[ClosestMatchingPermitFilter] + 24);
    v55 = *(_QWORD *)(v14[v29] + 24);
    if ( v49 )
    {
      FilterPortRange = (__m128i *)GetFilterPortRange((__int64)&v65, a1, v51, v30);
      v33 = *FilterPortRange;
      v73 = FilterPortRange[1];
      v34 = *(_DWORD *)(v55 + 40);
      if ( v34 == 4097 )
      {
LABEL_51:
        v41 = v73.m128i_i16[4];
LABEL_56:
        v42 = v41 + 1;
        goto LABEL_57;
      }
      if ( v34 != 4098 )
      {
        goto LABEL_12;
      }
      v35 = v51;
      v58 = v32;
      v59 = v23;
      if ( !IsBlockedByHigherWeightFilter(a1, v51, (__int64)v14, &v58, v29, v48) )
      {
        v75[0] = v36;
        v75[1] = v23;
        if ( !IsBlockedByDifferentSublayer(a1, v35, (__int64)v14, v75, v29, v20, v48) )
        {
          v58 = v33;
          v59 = v37;
          v65 = v38;
          v66 = v23;
          if ( IsRangeFullyContained((__int64)&v65, &v58) )
          {
            goto LABEL_11;
          }
          v65 = v39;
          v66 = v23;
          v40 = IsPermittedByAdjacentFilterOrByNoBlockingFilter(a1, v35, (__int64)v14, v20, &v65);
          v19 = 0;
          if ( v40 )
          {
            goto LABEL_12;
          }
          goto LABEL_51;
        }
      }
    }
    else
    {
      if ( *(_DWORD *)(v30 + 40) != 4098 )
      {
        goto LABEL_12;
      }
      v58.m128i_i16[4] = _mm_extract_epi16(*(__m128i *)GetFilterPortRange((__int64)&v65, a1, v51, v30), 4);
      v59.m128i_i16[4] = v58.m128i_i16[4];
      v65 = v58;
      v66 = v59;
      if ( !IsBlockedByHigherWeightFilter(a1, v51, (__int64)v14, &v65, v29, v48) )
      {
        v42 = v58.m128i_i16[4];
LABEL_57:
        *v15 = v42;
LABEL_58:
        v19 = 3;
        if ( *v15 < v78 )
        {
          v43 = v74;
          ++*v74;
          if ( *v43 > 2u )
          {
            v19 = 1;
            if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
              && WPP_GLOBAL_Control->Level >= 4u
              && (WPP_GLOBAL_Control->Flags[0] & 0x10000) != 0 )
            {
              LODWORD(v46) = a1[1];
              WPP_SF_Dd(
                WPP_GLOBAL_Control->Logger,
                0xDu,
                (__int64)&WPP_dd31e6855d0d381d8ecb0d8f01453c55_Traceguids,
                *a1,
                v46);
            }
          }
        }
        v44 = *v15;
        v45 = __ROR2__(*a1, 8);
        if ( (unsigned __int16)v44 < v45 || v44 >= v45 + (unsigned int)a1[1] )
        {
          *v15 = v45;
        }
        goto LABEL_12;
      }
    }
    v41 = v48[0];
    goto LABEL_56;
  }
LABEL_12:
  if ( v20 )
  {
    v25 = v20;
    do
    {
      KfdDerefFilterContext(*v14++);
      --v25;
    }
    while ( v25 );
    v15 = v60;
  }
  if ( v50 )
  {
    WfpPoolFree((void **)&v54);
  }
  if ( NextFilter != -2147483622 && v56 )
  {
    KfdFreeEnumHandle();
  }
  *v15 = __ROR2__(*v15, 8);
LABEL_20:
  if ( *((_QWORD *)&v71 + 1) )
  {
    WfpPoolFree((void **)&v71 + 1);
  }
  return v19;
}
