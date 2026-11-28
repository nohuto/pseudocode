/*
 * XREFs of RetrieveTimeZoneInformation @ 0x180098D60
 * Callers:
 *     GetTzSpecificTimeBias @ 0x180097350 (GetTzSpecificTimeBias.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x180097480 (TzSpecificLocalTimeToSystemTime.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     GetDynamicTimeZoneInformationCacheForYear @ 0x1800987C0 (GetDynamicTimeZoneInformationCacheForYear.c)
 *     GetClientDynamicTimeZoneInformation @ 0x180099358 (GetClientDynamicTimeZoneInformation.c)
 *     GetDynamicTimeZoneInformation @ 0x180099420 (GetDynamicTimeZoneInformation.c)
 *     DTZItoRTL_DTZI @ 0x180099644 (DTZItoRTL_DTZI.c)
 *     TZItoRTL_TZI @ 0x1800997CC (TZItoRTL_TZI.c)
 *     StoreTimeZoneCache @ 0x1800998E0 (StoreTimeZoneCache.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall RetrieveTimeZoneInformation(unsigned __int16 a1, __int64 a2, __int64 a3)
{
  int v6; // eax
  int ClientDynamicTimeZoneInformation; // eax
  __int64 v8; // r15
  __int64 v9; // rdx
  __int128 *v10; // rcx
  __int128 *v11; // rax
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  _RTL_SRWLOCK *v20; // rbx
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  unsigned int i; // r9d
  __int64 v24; // rcx
  _RTL_SRWLOCK *v25; // r10
  unsigned __int16 *v26; // rax
  _BYTE *v27; // r8
  int v28; // ecx
  int v29; // edx
  __int128 *v30; // rax
  __int128 *v31; // rcx
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm1
  __int128 v41; // xmm0
  __int128 v42; // xmm1
  __int128 v43; // xmm0
  __int128 v44; // xmm1
  __int128 v45; // xmm0
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  __int128 v50; // xmm1
  __int128 v51; // xmm0
  __int64 v53; // rax
  __int64 v54; // rax
  unsigned __int16 *v55; // rax
  int v56; // ecx
  int v57; // edx
  unsigned __int16 *v58; // rax
  int v59; // ecx
  int v60; // r8d
  __int128 *v61; // rcx
  __int128 *v62; // rax
  __int128 v63; // xmm0
  __int128 v64; // xmm1
  __int128 v65; // xmm0
  __int128 v66; // xmm1
  __int128 v67; // xmm0
  __int128 v68; // xmm1
  __int128 v69; // xmm0
  __int128 v70; // xmm1
  __int128 v71; // xmm1
  __int128 v72; // xmm0
  int Buffer[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int128 SystemInformation[4]; // [rsp+30h] [rbp-D0h] BYREF
  __m256i v75; // [rsp+70h] [rbp-90h] BYREF
  __int128 v76; // [rsp+90h] [rbp-70h]
  __int128 v77; // [rsp+A0h] [rbp-60h]
  __int128 v78; // [rsp+B0h] [rbp-50h]
  _BYTE v79[28]; // [rsp+C0h] [rbp-40h]
  __int16 v80; // [rsp+DCh] [rbp-24h]
  char v81; // [rsp+1DCh] [rbp+DCh]
  _DWORD v82[2]; // [rsp+1E0h] [rbp+E0h] BYREF
  _BYTE v83[172]; // [rsp+1E8h] [rbp+E8h] BYREF
  _BYTE v84[268]; // [rsp+294h] [rbp+194h] BYREF
  _TIME_DYNAMIC_ZONE_INFORMATION pTimeZoneInformation; // [rsp+3A0h] [rbp+2A0h] BYREF

  memset_0(SystemInformation, 0, 0x1B0uLL);
  if ( a2 )
  {
    TZItoRTL_TZI(a2, a3);
    memset_0(&pTimeZoneInformation, 0, sizeof(pTimeZoneInformation));
    if ( GetDynamicTimeZoneInformation(&pTimeZoneInformation) == -1 )
      return 1LL;
    DTZItoRTL_DTZI(&pTimeZoneInformation, SystemInformation);
    if ( *(_DWORD *)a3 != LODWORD(SystemInformation[0]) )
      return 1LL;
    v53 = *(_QWORD *)(a3 + 68) - *(__int64 *)((char *)v75.m256i_i64 + 4);
    if ( !v53 )
      v53 = *(_QWORD *)(a3 + 76) - *(__int64 *)((char *)&v75.m256i_i64[1] + 4);
    if ( v53 )
      return 1LL;
    v54 = *(_QWORD *)(a3 + 152) - *(_QWORD *)&v79[8];
    if ( !v54 )
      v54 = *(_QWORD *)(a3 + 160) - *(_QWORD *)&v79[16];
    if ( v54 || *(_DWORD *)(a3 + 84) != v75.m256i_i32[5] || *(_DWORD *)(a3 + 168) != *(_DWORD *)&v79[24] )
      return 1LL;
    v55 = (unsigned __int16 *)(a3 + 4);
    do
    {
      v56 = *(unsigned __int16 *)((char *)SystemInformation + (_QWORD)v55 - a3);
      v57 = *v55 - v56;
      if ( v57 )
        break;
      ++v55;
    }
    while ( v56 );
    if ( v57 )
      return 1LL;
    v58 = (unsigned __int16 *)(a3 + 88);
    do
    {
      v59 = *(unsigned __int16 *)((char *)&v75.m256i_u16[-32] + (_QWORD)v58 - a3);
      v60 = *v58 - v59;
      if ( v60 )
        break;
      ++v58;
    }
    while ( v59 );
    if ( v60 )
      return 1LL;
    GetDynamicTimeZoneInformationCacheForYear(SystemInformation, a1);
LABEL_24:
    v42 = SystemInformation[1];
    *(_OWORD *)a3 = SystemInformation[0];
    v43 = SystemInformation[2];
    *(_OWORD *)(a3 + 16) = v42;
    v44 = SystemInformation[3];
    *(_OWORD *)(a3 + 32) = v43;
    v45 = *(_OWORD *)v75.m256i_i8;
    *(_OWORD *)(a3 + 48) = v44;
    v46 = *(_OWORD *)&v75.m256i_u64[2];
    *(_OWORD *)(a3 + 64) = v45;
    v47 = v76;
    *(_OWORD *)(a3 + 80) = v46;
    v48 = v77;
    *(_OWORD *)(a3 + 96) = v47;
    v49 = v78;
    *(_OWORD *)(a3 + 112) = v48;
    v50 = *(_OWORD *)v79;
    *(_OWORD *)(a3 + 128) = v49;
    v51 = *(_OWORD *)&v79[12];
    *(_OWORD *)(a3 + 144) = v50;
    *(_OWORD *)(a3 + 156) = v51;
    return 1LL;
  }
  Buffer[0] = 0;
  if ( *(_DWORD *)(BaseStaticServerData + 2504) == -1 )
  {
    v6 = NtQuerySystemInformation(SystemDynamicTimeZoneInformation, SystemInformation, 0x1B0u, 0LL);
    if ( v6 < 0 )
    {
      BaseSetLastNTError(v6);
      return 0LL;
    }
    RtlGetSystemGlobalData(GlobalDataIdTimeZoneId, Buffer, 4u);
    ClientDynamicTimeZoneInformation = Buffer[0];
  }
  else
  {
    ClientDynamicTimeZoneInformation = GetClientDynamicTimeZoneInformation(SystemInformation);
    Buffer[0] = ClientDynamicTimeZoneInformation;
  }
  if ( ClientDynamicTimeZoneInformation != -1 )
  {
    memset((char *)v82 + 2, 0, 6);
    if ( !v81 && v80 )
    {
      v8 = 3LL;
      LOWORD(v82[0]) = a1;
      v9 = 3LL;
      v10 = SystemInformation;
      v82[1] = *(_DWORD *)(BaseStaticServerData + 2504) != -1;
      v11 = (__int128 *)v83;
      do
      {
        v11 += 8;
        v12 = *v10;
        v13 = v10[1];
        v10 += 8;
        *(v11 - 8) = v12;
        v14 = *(v10 - 6);
        *(v11 - 7) = v13;
        v15 = *(v10 - 5);
        *(v11 - 6) = v14;
        v16 = *(v10 - 4);
        *(v11 - 5) = v15;
        v17 = *(v10 - 3);
        *(v11 - 4) = v16;
        v18 = *(v10 - 2);
        *(v11 - 3) = v17;
        v19 = *(v10 - 1);
        *(v11 - 2) = v18;
        *(v11 - 1) = v19;
        --v9;
      }
      while ( v9 );
      v20 = qword_1803AE470;
      v21 = v10[1];
      *v11 = *v10;
      v22 = v10[2];
      v11[1] = v21;
      v11[2] = v22;
      if ( v20 )
      {
        RtlAcquireSRWLockExclusive(v20);
        for ( i = 0; ; ++i )
        {
          if ( i >= (unsigned int)qword_1803AE47C )
          {
            RtlReleaseSRWLockExclusive(v20);
            goto LABEL_48;
          }
          v24 = 56LL * i;
          if ( HIDWORD(v20[v24 + 2].Ptr) )
          {
            v25 = &v20[v24];
            if ( LOWORD(v20[v24 + 3].Ptr) == a1 && HIDWORD(v20[v24 + 3].Ptr) == v82[1] )
            {
              v26 = (unsigned __int16 *)&v20[v24 + 25].Ptr + 2;
              v27 = (_BYTE *)(v84 - (_BYTE *)v26);
              do
              {
                v28 = *(unsigned __int16 *)&v27[(_QWORD)v26];
                v29 = *v26 - v28;
                if ( v29 )
                  break;
                ++v26;
              }
              while ( v28 );
              if ( !v29 )
                break;
            }
          }
        }
        memcpy_0(v82, &v25[3], HIDWORD(qword_1803AE47C));
        RtlReleaseSRWLockExclusive(v20);
        v30 = SystemInformation;
        v31 = (__int128 *)v83;
        do
        {
          v30 += 8;
          v32 = *v31;
          v33 = v31[1];
          v31 += 8;
          *(v30 - 8) = v32;
          v34 = *(v31 - 6);
          *(v30 - 7) = v33;
          v35 = *(v31 - 5);
          *(v30 - 6) = v34;
          v36 = *(v31 - 4);
          *(v30 - 5) = v35;
          v37 = *(v31 - 3);
          *(v30 - 4) = v36;
          v38 = *(v31 - 2);
          *(v30 - 3) = v37;
          v39 = *(v31 - 1);
          *(v30 - 2) = v38;
          *(v30 - 1) = v39;
          --v8;
        }
        while ( v8 );
        v40 = v31[1];
        *v30 = *v31;
        v41 = v31[2];
        v30[1] = v40;
        v30[2] = v41;
      }
      else
      {
LABEL_48:
        RtlpCheckDynamicTimeZoneInformation(SystemInformation, a1);
        LOWORD(v82[0]) = a1;
        v61 = SystemInformation;
        v82[1] = *(_DWORD *)(BaseStaticServerData + 2504) != -1;
        v62 = (__int128 *)v83;
        do
        {
          v62 += 8;
          v63 = *v61;
          v64 = v61[1];
          v61 += 8;
          *(v62 - 8) = v63;
          v65 = *(v61 - 6);
          *(v62 - 7) = v64;
          v66 = *(v61 - 5);
          *(v62 - 6) = v65;
          v67 = *(v61 - 4);
          *(v62 - 5) = v66;
          v68 = *(v61 - 3);
          *(v62 - 4) = v67;
          v69 = *(v61 - 2);
          *(v62 - 3) = v68;
          v70 = *(v61 - 1);
          *(v62 - 2) = v69;
          *(v62 - 1) = v70;
          --v8;
        }
        while ( v8 );
        v71 = v61[1];
        *v62 = *v61;
        v72 = v61[2];
        v62[1] = v71;
        v62[2] = v72;
        StoreTimeZoneCache(2LL, v82);
      }
    }
    goto LABEL_24;
  }
  return 0LL;
}
