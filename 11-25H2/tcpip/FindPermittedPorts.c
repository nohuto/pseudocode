/*
 * XREFs of FindPermittedPorts @ 0x1400DF238
 * Callers:
 *     WfpAleValidateWildcardPortRange @ 0x140079E50 (WfpAleValidateWildcardPortRange.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x14005C5A0 (WfpPoolAllocNonPaged.c)
 *     WPP_SF_Dd @ 0x14005EDB8 (WPP_SF_Dd.c)
 *     WfpPoolFree @ 0x14008A5F0 (WfpPoolFree.c)
 *     WfpAleMarshalFqbnValue @ 0x14008ABF4 (WfpAleMarshalFqbnValue.c)
 *     BuildEnumConditions @ 0x1400E0360 (BuildEnumConditions.c)
 *     IsPortRangeBlockedByAnyFilter @ 0x1400E0BA0 (IsPortRangeBlockedByAnyFilter.c)
 *     FindClosestMatchingPermitFilter @ 0x1400E9D0C (FindClosestMatchingPermitFilter.c)
 *     IsBlockedByDifferentSublayer @ 0x1400E9F48 (IsBlockedByDifferentSublayer.c)
 *     IsBlockedByHigherWeightFilter @ 0x1400EA060 (IsBlockedByHigherWeightFilter.c)
 *     GetFilterPortRange @ 0x1400EA130 (GetFilterPortRange.c)
 *     WPP_SF_ @ 0x140145914 (WPP_SF_.c)
 *     IsPermittedByAdjacentFilterOrByNoBlockingFilter @ 0x14016B7BC (IsPermittedByAdjacentFilterOrByNoBlockingFilter.c)
 *     IsRangeFullyContained @ 0x14016B904 (IsRangeFullyContained.c)
 *     __security_check_cookie @ 0x1401B6F90 (__security_check_cookie.c)
 *     memset @ 0x1401B7600 (memset.c)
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
  _BYTE *v14; // r14
  unsigned __int16 *v15; // r15
  unsigned int v19; // esi
  unsigned int v20; // r13d
  unsigned __int16 v21; // bx
  __int64 v22; // rcx
  __int128 v23; // xmm6
  __int128 v24; // xmm5
  __int64 v25; // rbx
  __int64 v27; // rax
  unsigned int ClosestMatchingPermitFilter; // eax
  __int64 v29; // rbx
  __int64 v30; // rax
  __int128 *FilterPortRange; // rax
  __int128 v32; // xmm5
  __int128 v33; // xmm7
  int v34; // ecx
  unsigned __int16 v35; // si
  __int128 v36; // xmm5
  __int128 v37; // xmm4
  __int128 v38; // xmm5
  __int128 v39; // xmm5
  char v40; // al
  __int16 v41; // ax
  unsigned __int16 v42; // ax
  _WORD *v43; // rax
  unsigned int v44; // r8d
  unsigned __int16 v45; // dx
  __int64 v46; // [rsp+28h] [rbp-E0h]
  _WORD v47[2]; // [rsp+88h] [rbp-80h] BYREF
  char v48; // [rsp+8Ch] [rbp-7Ch] BYREF
  char v49; // [rsp+8Dh] [rbp-7Bh]
  unsigned __int16 v50; // [rsp+8Eh] [rbp-7Ah]
  int NextFilter; // [rsp+90h] [rbp-78h]
  unsigned int v52; // [rsp+94h] [rbp-74h] BYREF
  _BYTE *v53; // [rsp+98h] [rbp-70h] BYREF
  __int64 v54; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v55; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v56; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v57; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v58; // [rsp+C8h] [rbp-40h]
  unsigned __int16 *v59; // [rsp+E0h] [rbp-28h]
  __int128 v60; // [rsp+E8h] [rbp-20h] BYREF
  char *v61; // [rsp+F8h] [rbp-10h]
  int v62; // [rsp+100h] [rbp-8h]
  __int16 v63; // [rsp+104h] [rbp-4h]
  __int128 v64; // [rsp+108h] [rbp+0h] BYREF
  __int128 v65; // [rsp+118h] [rbp+10h]
  _DWORD v66[2]; // [rsp+128h] [rbp+20h] BYREF
  __int64 v67; // [rsp+130h] [rbp+28h]
  _DWORD v68[2]; // [rsp+138h] [rbp+30h] BYREF
  __int64 v69; // [rsp+140h] [rbp+38h]
  __int128 v70; // [rsp+148h] [rbp+40h] BYREF
  __int128 v71; // [rsp+158h] [rbp+50h] BYREF
  __int128 v72; // [rsp+168h] [rbp+60h]
  _WORD *v73; // [rsp+178h] [rbp+70h]
  _OWORD v74[2]; // [rsp+188h] [rbp+80h] BYREF
  char v75; // [rsp+1A8h] [rbp+A0h] BYREF
  _BYTE v76[2080]; // [rsp+2B8h] [rbp+1B0h] BYREF
  unsigned __int16 v77; // [rsp+B90h] [rbp+A88h]

  v14 = v76;
  v15 = a14;
  v56 = a8;
  v73 = a13;
  v54 = a9;
  v55 = 0LL;
  v19 = 0;
  v68[1] = 0;
  v66[1] = 0;
  v20 = 0;
  LOBYTE(v47[0]) = 0;
  v49 = 0;
  v52 = 0;
  v48 = 0;
  NextFilter = 0;
  v50 = a2;
  v61 = 0LL;
  v62 = 0;
  v63 = 0;
  *(_QWORD *)&v58 = 0LL;
  v59 = a14;
  v60 = 0LL;
  v53 = v76;
  v70 = 0LL;
  v57 = 0LL;
  memset(v76, 0, sizeof(v76));
  v77 = __ROR2__(a10, 8);
  WORD4(v57) = v77;
  DWORD2(v58) = v77;
  *a14 = __ROR2__(*a1, 8);
  v67 = a5;
  v66[0] = a6;
  v68[0] = a4;
  v69 = a3;
  if ( v56 && WfpAleMarshalFqbnValue(v56, (unsigned int *)&v70) )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_dd31e6855d0d381d8ecb0d8f01453c55_Traceguids);
    }
    v19 = 3;
    goto LABEL_20;
  }
  v21 = v50;
  BuildEnumConditions(v50, (unsigned int)v68, (unsigned int)v66, a7, (__int64)&v70, v54, a12, 0, 0, 0, 0, 0);
  v62 = -1;
  v61 = &v75;
  HIDWORD(v60) = NextFilter;
  *(_QWORD *)((char *)&v60 + 4) = 0x200000000LL;
  LOWORD(v60) = v50;
  NextFilter = KfdEnumLayer(v50, &v60, &v55, &v52);
  if ( v52 > 0x14 )
  {
    v27 = WfpPoolAllocNonPaged(8LL * v52, 0x57656C41u, (__int64 *)&v53);
    if ( v27 )
    {
      NextFilter = v27;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_dd31e6855d0d381d8ecb0d8f01453c55_Traceguids);
      }
    }
    else
    {
      v49 = 1;
    }
    v14 = v53;
  }
  if ( NextFilter >= 0 )
  {
    while ( v55 )
    {
      v56 = 0LL;
      v54 = 0LL;
      LOBYTE(v47[0]) = 1;
      NextFilter = KfdGetNextFilter(&v55, &v54, &v56);
      if ( NextFilter < 0 )
        break;
      if ( v20 < v52 )
      {
        v22 = v20++;
        *(_QWORD *)&v14[8 * v22] = v56;
      }
    }
    v19 = 0;
    v15 = v59;
  }
  if ( LOBYTE(v47[0]) )
  {
    v23 = v58;
    v47[0] = 0;
    v71 = v57;
    v72 = v58;
    if ( !(unsigned __int8)IsPortRangeBlockedByAnyFilter((_DWORD)a1, v21, (_DWORD)v14, v52, (__int64)&v71) )
    {
LABEL_11:
      v19 = 0;
      goto LABEL_12;
    }
    v71 = v24;
    v72 = v23;
    ClosestMatchingPermitFilter = FindClosestMatchingPermitFilter(
                                    (_DWORD)a1,
                                    v21,
                                    (_DWORD)v14,
                                    v20,
                                    (__int64)&v71,
                                    (__int64)&v48,
                                    (__int64)v15);
    v29 = ClosestMatchingPermitFilter;
    if ( ClosestMatchingPermitFilter == -1 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
      {
        LODWORD(v46) = a1[1];
        WPP_SF_Dd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_dd31e6855d0d381d8ecb0d8f01453c55_Traceguids,
          *a1,
          v46);
      }
      goto LABEL_58;
    }
    v30 = *(_QWORD *)(*(_QWORD *)&v14[8 * ClosestMatchingPermitFilter] + 24LL);
    v54 = *(_QWORD *)(*(_QWORD *)&v14[8 * v29] + 24LL);
    if ( v48 )
    {
      FilterPortRange = (__int128 *)GetFilterPortRange(&v64, a1, v50, v30);
      v33 = *FilterPortRange;
      v72 = FilterPortRange[1];
      v34 = *(_DWORD *)(v54 + 40);
      if ( v34 == 4097 )
      {
LABEL_51:
        v41 = WORD4(v72);
LABEL_56:
        v42 = v41 + 1;
        goto LABEL_57;
      }
      if ( v34 != 4098 )
        goto LABEL_12;
      v35 = v50;
      v57 = v32;
      v58 = v23;
      if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                               (_DWORD)a1,
                               v50,
                               (_DWORD)v14,
                               (unsigned int)&v57,
                               v29,
                               (__int64)v47) )
      {
        v74[0] = v36;
        v74[1] = v23;
        if ( !(unsigned __int8)IsBlockedByDifferentSublayer(
                                 (_DWORD)a1,
                                 v35,
                                 (_DWORD)v14,
                                 (unsigned int)v74,
                                 v29,
                                 v20,
                                 (__int64)v47) )
        {
          v57 = v33;
          v58 = v37;
          v64 = v38;
          v65 = v23;
          if ( (unsigned __int8)IsRangeFullyContained(&v64, &v57) )
            goto LABEL_11;
          v64 = v39;
          v65 = v23;
          v40 = IsPermittedByAdjacentFilterOrByNoBlockingFilter((_DWORD)a1, v35, (_DWORD)v14, v20, (__int64)&v64);
          v19 = 0;
          if ( v40 )
            goto LABEL_12;
          goto LABEL_51;
        }
      }
    }
    else
    {
      if ( *(_DWORD *)(v30 + 40) != 4098 )
        goto LABEL_12;
      WORD4(v57) = _mm_extract_epi16(*(__m128i *)GetFilterPortRange(&v64, a1, v50, v30), 4);
      WORD4(v58) = WORD4(v57);
      v64 = v57;
      v65 = v58;
      if ( !(unsigned __int8)IsBlockedByHigherWeightFilter(
                               (_DWORD)a1,
                               v50,
                               (_DWORD)v14,
                               (unsigned int)&v64,
                               v29,
                               (__int64)v47) )
      {
        v42 = WORD4(v57);
LABEL_57:
        *v15 = v42;
LABEL_58:
        v19 = 3;
        if ( *v15 < v77 )
        {
          v43 = v73;
          ++*v73;
          if ( *v43 > 2u )
          {
            v19 = 1;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) != 0 )
            {
              LODWORD(v46) = a1[1];
              WPP_SF_Dd(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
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
          *v15 = v45;
        goto LABEL_12;
      }
    }
    v41 = v47[0];
    goto LABEL_56;
  }
LABEL_12:
  if ( v20 )
  {
    v25 = v20;
    do
    {
      KfdDerefFilterContext(*(_QWORD *)v14);
      v14 += 8;
      --v25;
    }
    while ( v25 );
    v15 = v59;
  }
  if ( v49 )
    WfpPoolFree((void **)&v53);
  if ( NextFilter != -2147483622 && v55 )
    KfdFreeEnumHandle();
  *v15 = __ROR2__(*v15, 8);
LABEL_20:
  if ( *((_QWORD *)&v70 + 1) )
    WfpPoolFree((void **)&v70 + 1);
  return v19;
}
