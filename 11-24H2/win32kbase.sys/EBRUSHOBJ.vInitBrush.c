/*
 * XREFs of ?vInitBrush@EBRUSHOBJ@@QEAAXPEAVDC@@PEAVBRUSH@@VXEPALOBJ@@2PEAVSURFACE@@H@Z
 * Callers:
 *     ?DrvCreateCloneHDEV@@YAPEAUHDEV__@@PEAU1@K@Z
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     bDynamicModeChange
 * Callees:
 *     ?hFindIcmDIB@BRUSH@@QEAAPEAUHBITMAP__@@PEAX@Z
 *     ?vFreeOrCacheRBrush@RBRUSH@@QEAAXW4RBTYPE@@@Z
 *     __security_check_cookie
 *     EngFreeUserMem
 *     Feature_3265679674__private_IsEnabledDeviceUsageNoInline
 *     GreDeleteFastMutex
 *     rgbFromColorref
 *     ulGetMatchingIndexFromColorref
 *     ulGetNearestIndexFromColorref
 */

__int64 __fastcall EBRUSHOBJ::vInitBrush(
        unsigned int *a1,
        __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        ULONG_PTR a5,
        __int64 a6,
        unsigned int a7)
{
  __int64 v11; // rax
  int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // r15d
  void *v16; // r12
  __int64 v17; // rcx
  unsigned int v18; // edx
  __int64 v19; // r8
  unsigned int v20; // r9d
  __int64 v21; // rcx
  __int64 v22; // rax
  unsigned int v23; // edx
  unsigned int v24; // eax
  __int64 result; // rax
  int v26; // ecx
  int v27; // ebx
  bool v28; // zf
  __int64 v29; // rbx
  char *v30; // r15
  __int64 v31; // rcx
  __int64 v32; // rcx
  void *v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rdx
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // ecx
  _DWORD *v40; // rcx
  int v41; // edx
  bool v42; // cf
  unsigned int v43; // eax
  unsigned int v44; // ecx
  int v45; // eax
  __int64 v46; // rcx
  __int64 v47; // rbx
  int v48; // r12d
  unsigned int v49; // ecx
  unsigned int v50; // eax
  unsigned int MatchingIndexFromColorref; // eax
  unsigned int v52; // r8d
  unsigned int NearestIndexFromColorref; // eax
  unsigned int v54; // ebx
  __int64 v55; // rcx
  unsigned int v56; // eax
  unsigned int v57; // r8d
  unsigned int v58; // eax
  __int64 v59; // [rsp+20h] [rbp-68h]
  unsigned int v60; // [rsp+28h] [rbp-60h]
  unsigned int v61; // [rsp+2Ch] [rbp-5Ch]
  int v62; // [rsp+30h] [rbp-58h]
  int v63; // [rsp+38h] [rbp-50h] BYREF
  __int64 v64; // [rsp+3Ch] [rbp-4Ch]

  if ( !a5 || (*(_DWORD *)(a5 + 24) & 0x800) != 0 )
  {
    v12 = 1;
  }
  else
  {
    v11 = *(_QWORD *)(a5 + 120);
    if ( v11 == a5 )
    {
      v12 = *(_DWORD *)(a5 + 32);
    }
    else
    {
      v12 = *(_DWORD *)(v11 + 32);
    }
  }
  v13 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  *((_QWORD *)a1 + 10) = a6;
  v14 = *(_QWORD *)(a2 + 976);
  v15 = *(_DWORD *)(a2 + 120);
  v59 = v13;
  v16 = *(void **)(v14 + 248);
  v61 = *(_DWORD *)(v14 + 184);
  v60 = *(_DWORD *)(v14 + 176);
  if ( (unsigned int)Feature_3265679674__private_IsEnabledDeviceUsageNoInline(v60) )
  {
    v17 = *((_QWORD *)a1 + 4);
    if ( v17 )
    {
      if ( *(_DWORD *)(v17 + 72) != *(_DWORD *)(a6 + 96) )
      {
        v63 = 63502265;
        v64 = 2LL;
        RtlLogUnexpectedCodepath((__int64)&v63);
LABEL_11:
        v18 = v60;
LABEL_12:
        v19 = v59;
LABEL_13:
        v20 = a7;
        goto LABEL_14;
      }
    }
  }
  if ( *(_DWORD *)(a3 + 44) != a1[31] )
  {
    goto LABEL_11;
  }
  v24 = a1[30];
  if ( (v24 & 1) != 0 && a1[12] != v61 )
  {
    goto LABEL_11;
  }
  v18 = v60;
  if ( (v24 & 2) != 0 && a1[13] != v60 )
  {
    goto LABEL_12;
  }
  result = *(_QWORD *)(a4 + 120);
  if ( result == a4 )
  {
    v26 = *(_DWORD *)(a4 + 32);
  }
  else
  {
    v26 = *(_DWORD *)(result + 32);
  }
  v19 = v59;
  if ( v26 != a1[11] || v12 != a1[10] || a3 == *(_QWORD *)(v59 + 104) )
  {
    goto LABEL_13;
  }
  v20 = a7;
  if ( a3 != *(_QWORD *)(v59 + 120) && a1[18] == v15 && *((void **)a1 + 8) == v16 && a7 == a1[32] )
  {
    return result;
  }
LABEL_14:
  v21 = *(unsigned int *)(a3 + 40);
  a1[30] = v21;
  *((_QWORD *)a1 + 14) = a3;
  a1[31] = *(_DWORD *)(a3 + 44);
  a1[12] = v61;
  a1[13] = v18;
  v22 = *(_QWORD *)(a4 + 120);
  if ( v22 == a4 )
  {
    v23 = *(_DWORD *)(a4 + 32);
  }
  else
  {
    v23 = *(_DWORD *)(v22 + 32);
  }
  a1[11] = v23;
  a1[10] = v12;
  a1[32] = v20;
  v62 = 0;
  a1[4] = 0;
  if ( (v15 & 7) == 0 )
  {
    goto LABEL_62;
  }
  v27 = 0;
  if ( (v21 & 0x20030) != 0 )
  {
    if ( (v15 & 1) == 0 )
    {
      goto LABEL_50;
    }
    if ( (v21 & 0x20010) != 0 && ((v21 & 3) != 0 || a3 == *(_QWORD *)(v19 + 104) || a3 == *(_QWORD *)(v19 + 120)) )
    {
      goto LABEL_52;
    }
    if ( (*(_DWORD *)(a3 + 40) & 0x400) != 0 )
    {
      if ( v16 )
      {
        v28 = (*(_DWORD *)(*(_QWORD *)(a2 + 976) + 152LL) & 0x80000) == 0;
        goto LABEL_49;
      }
LABEL_50:
      v27 = 1;
LABEL_51:
      if ( v27 )
      {
        goto LABEL_52;
      }
LABEL_62:
      *((_QWORD *)a1 + 8) = 0LL;
      a1[18] = 0;
      goto LABEL_63;
    }
    if ( !v16 )
    {
      goto LABEL_50;
    }
    v28 = (*(_DWORD *)(*(_QWORD *)(a2 + 976) + 152LL) & 0x40000) == 0;
LABEL_49:
    if ( v28 )
    {
      goto LABEL_51;
    }
    goto LABEL_50;
  }
  if ( (v21 & 0x80u) == 0LL )
  {
    goto LABEL_51;
  }
  if ( (v15 & 1) != 0 )
  {
    if ( !v16 )
    {
      goto LABEL_50;
    }
    v28 = BRUSH::hFindIcmDIB((BRUSH *)a3, v16) == 0LL;
    goto LABEL_49;
  }
LABEL_52:
  a1[18] = v15;
  *((_QWORD *)a1 + 8) = v16;
  if ( (v15 & 5) != 0 )
  {
    a1[4] |= 2u;
  }
  else if ( (v15 & 2) != 0 )
  {
    a1[4] |= 1u;
  }
  if ( (v15 & 1) != 0 && v16 && (v15 & 0x10000000) != 0 && (a1[30] & 0x10) != 0 )
  {
    a1[4] |= 4u;
    v62 = 1;
  }
  else
  {
    v62 = 0;
  }
LABEL_63:
  v29 = *(_QWORD *)(a6 + 48);
  if ( !v29 )
  {
    v29 = *(_QWORD *)(a2 + 48);
  }
  *((_QWORD *)a1 + 12) = a4;
  *((_QWORD *)a1 + 11) = a5;
  *((_QWORD *)a1 + 13) = *(_QWORD *)(v29 + 1792);
  v30 = (char *)*((_QWORD *)a1 + 4);
  a1[19] = *(_DWORD *)(v29 + 2092);
  if ( v30 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v30, 0xFFFFFFFF) == 1 )
    {
      if ( v30 >= MmSystemRangeStart )
      {
        v31 = *(_QWORD *)(W32GetSessionState(v21) + 88);
        if ( *(_QWORD *)(v31 + 32)
          || (v30 = (char *)_InterlockedExchange64((volatile __int64 *)(v31 + 32), (__int64)v30)) != 0LL )
        {
          GreDeleteFastMutex(v30);
        }
      }
      else
      {
        EngFreeUserMem(v30);
      }
    }
    *((_QWORD *)a1 + 4) = 0LL;
  }
  v32 = *((_QWORD *)a1 + 1);
  if ( v32 )
  {
    v33 = (void *)(v32 - 16);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v33, 0xFFFFFFFF) == 1 )
    {
      RBRUSH::vFreeOrCacheRBrush(v33, 0);
    }
    *((_QWORD *)a1 + 1) = 0LL;
  }
  v34 = a1[30];
  if ( (v34 & 0x10) != 0 )
  {
    v35 = v59;
    if ( (v34 & 1) != 0 )
    {
      a1[6] = a1[12];
      if ( (a1[18] & 1) != 0 )
      {
        a1[33] = *(_DWORD *)(*(_QWORD *)(a2 + 976) + 188LL);
      }
      goto LABEL_102;
    }
    if ( (v34 & 2) != 0 )
    {
      a1[6] = a1[13];
      if ( (a1[18] & 1) != 0 )
      {
        a1[33] = *(_DWORD *)(*(_QWORD *)(a2 + 976) + 180LL);
      }
      goto LABEL_102;
    }
    if ( a3 == *(_QWORD *)(v59 + 104) )
    {
      v36 = a1[18];
      a1[6] = *(_DWORD *)(*(_QWORD *)(a2 + 976) + 192LL);
      if ( (v36 & 1) != 0 )
      {
        a1[33] = *(_DWORD *)(*(_QWORD *)(a2 + 976) + 196LL);
      }
      goto LABEL_102;
    }
    if ( a3 == *(_QWORD *)(v59 + 120) )
    {
      v37 = a1[18];
      a1[6] = *(_DWORD *)(*(_QWORD *)(a2 + 976) + 200LL);
      if ( (v37 & 1) != 0 )
      {
        a1[33] = *(_DWORD *)(*(_QWORD *)(a2 + 976) + 204LL);
      }
      goto LABEL_102;
    }
    v38 = a1[18];
    v39 = *(_DWORD *)(a3 + 76);
    a1[6] = v39;
    if ( (v38 & 1) == 0 )
    {
      goto LABEL_102;
    }
    a1[33] = v39;
    v40 = *(_DWORD **)(a2 + 976);
    v41 = v40[38];
    if ( (*(_DWORD *)(a3 + 40) & 0x400) == 0 )
    {
      v42 = (v41 & 0x40000) != 0;
      v35 = v59;
      if ( v42 )
      {
        a1[6] = v40[64];
      }
      goto LABEL_102;
    }
    goto LABEL_97;
  }
  if ( (v34 & 0x20) == 0 || (v43 = a1[18], v44 = *(_DWORD *)(a3 + 76), a1[6] = v44, (v43 & 1) == 0) )
  {
    v35 = v59;
    goto LABEL_102;
  }
  a1[33] = v44;
  v40 = *(_DWORD **)(a2 + 976);
  v41 = v40[38];
  if ( (*(_DWORD *)(a3 + 40) & 0x400) != 0 )
  {
LABEL_97:
    v42 = (v41 & 0x80000) != 0;
    v35 = v59;
    if ( v42 )
    {
      a1[6] = v40[65];
    }
    goto LABEL_102;
  }
  v42 = (v41 & 0x40000) != 0;
  v35 = v59;
  if ( v42 )
  {
    a1[6] = v40[64];
  }
LABEL_102:
  v45 = *(_DWORD *)(a3 + 100);
  if ( v45 == -1
    || (v46 = *(unsigned int *)(a3 + 40), (v46 & 1) != 0) && v45 != v61
    || (v46 & 2) != 0 && *(_DWORD *)(a3 + 104) != v60
    || *(_DWORD *)(a3 + 108) != a1[11]
    || *(_DWORD *)(a3 + 112) != a1[10]
    || *(_QWORD *)(a3 + 128) != v29
    || a3 == *(_QWORD *)(v35 + 104)
    || a3 == *(_QWORD *)(v35 + 120) )
  {
    result = a1[30];
    if ( (result & 0x10) == 0 )
    {
      a1[7] = -1;
      *a1 = -1;
      return result;
    }
    if ( v62 )
    {
      result = a1[6];
      v48 = result;
      *a1 = result;
    }
    else
    {
      if ( (*(_DWORD *)(v29 + 1808) & 0x800000) != 0 )
      {
        v49 = a7;
        if ( a7 )
        {
          v50 = a1[6];
          *a1 = -1;
          a1[7] = v50;
          goto LABEL_132;
        }
      }
      MatchingIndexFromColorref = ulGetMatchingIndexFromColorref(a5, a4, (tagPALETTEENTRY)a1[6]);
      v52 = a1[6];
      *a1 = MatchingIndexFromColorref;
      v48 = MatchingIndexFromColorref;
      result = rgbFromColorref(a5, a4, v52);
    }
    a1[7] = result;
    if ( v48 != -1 || v62 )
    {
      goto LABEL_146;
    }
    v49 = a7;
LABEL_132:
    if ( ((a1[30] & 4) != 0 || (*(_DWORD *)(v29 + 1808) & 0x800000) != 0) && v49 )
    {
      if ( a5 && a5 != *(_QWORD *)(v29 + 1792) )
      {
        goto LABEL_140;
      }
      if ( (*(_DWORD *)(v29 + 1808) & 0x20) != 0 )
      {
LABEL_141:
        result = a1[6];
        a1[7] = result;
        return result;
      }
      if ( a5 )
      {
LABEL_140:
        if ( (*(_DWORD *)(a5 + 24) & 0x2000) != 0 && (*(_DWORD *)(v29 + 1808) & 0x400) != 0 )
        {
          goto LABEL_141;
        }
      }
    }
    if ( *(_DWORD *)(a6 + 96) == 1 )
    {
      NearestIndexFromColorref = ulGetNearestIndexFromColorref(a5, a4, (struct tagPALETTEENTRY)v60, 0);
      *a1 = NearestIndexFromColorref;
      v54 = NearestIndexFromColorref;
      result = rgbFromColorref(a5, a4, v60);
      a1[7] = result;
      if ( v60 != a1[6] )
      {
        v55 = 1 - v54;
        *a1 = v55;
        result = *(_QWORD *)(a5 + 112);
        a1[7] = *(_DWORD *)(result + 4 * v55);
      }
    }
    else
    {
      v56 = ulGetNearestIndexFromColorref(a5, a4, (struct tagPALETTEENTRY)a1[6], 0);
      v57 = a1[6];
      *a1 = v56;
      result = rgbFromColorref(a5, a4, v57);
      a1[7] = result;
    }
LABEL_146:
    if ( !*(_DWORD *)(a3 + 96) && !_InterlockedExchange((volatile __int32 *)(a3 + 96), 1) )
    {
      *(_DWORD *)(a3 + 104) = a1[13];
      *(_DWORD *)(a3 + 108) = a1[11];
      *(_DWORD *)(a3 + 112) = a1[10];
      *(_QWORD *)(a3 + 120) = *a1;
      v58 = a1[7];
      *(_DWORD *)(a3 + 40) |= 0x80000000;
      *(_DWORD *)(a3 + 116) = v58;
      return (unsigned int)_InterlockedExchange((volatile __int32 *)(a3 + 100), a1[12]);
    }
    return result;
  }
  if ( (int)v46 < 0 )
  {
    *a1 = *(_DWORD *)(a3 + 120);
    result = *(unsigned int *)(a3 + 116);
    a1[7] = result;
    return result;
  }
  v47 = *(_QWORD *)(a3 + 120);
  if ( (v46 & 0x40000000) != 0 )
  {
    if ( (unsigned int)Feature_3265679674__private_IsEnabledDeviceUsageNoInline(v46)
      && *(_DWORD *)(v47 + 72) != *(_DWORD *)(a6 + 96) )
    {
      v63 = 63502265;
      v64 = 3LL;
      return RtlLogUnexpectedCodepath((__int64)&v63);
    }
    *((_QWORD *)a1 + 4) = v47;
  }
  else
  {
    *((_QWORD *)a1 + 1) = v47 + 16;
  }
  _InterlockedIncrement((volatile signed __int32 *)v47);
  *a1 = -1;
  result = *(unsigned int *)(a3 + 116);
  a1[7] = result;
  return result;
}
