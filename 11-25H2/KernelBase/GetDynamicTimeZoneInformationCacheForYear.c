/*
 * XREFs of GetDynamicTimeZoneInformationCacheForYear @ 0x1800A0770
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x18009DEC0 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x18009E810 (SystemTimeToTzSpecificLocalTime.c)
 *     RetrieveTimeZoneInformation @ 0x18009F170 (RetrieveTimeZoneInformation.c)
 *     GetLocalTime @ 0x18009F6E0 (GetLocalTime.c)
 *     GetTimeZoneInformationForYear @ 0x1800A0D60 (GetTimeZoneInformationForYear.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x18018D5D0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     StoreTimeZoneCache @ 0x1800A05EC (StoreTimeZoneCache.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int128 *__fastcall GetDynamicTimeZoneInformationCacheForYear(__int128 *a1, unsigned __int16 a2)
{
  __int128 *result; // rax
  __int64 v5; // r12
  __int64 v6; // rdx
  int v7; // r14d
  bool v8; // zf
  __int128 *v9; // rcx
  __int128 *v10; // rax
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  _RTL_SRWLOCK *v19; // rsi
  int v20; // r15d
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  unsigned int i; // r8d
  __int64 v24; // rcx
  _RTL_SRWLOCK *v25; // r9
  unsigned __int16 *v26; // rax
  int v27; // ecx
  int v28; // ebx
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  __int128 v36; // xmm1
  __int128 v37; // xmm1
  __int128 v38; // xmm0
  _OWORD *v39; // rax
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm0
  __int128 v47; // xmm1
  __int128 v48; // xmm1
  __int128 v49; // xmm0
  unsigned __int16 v50; // [rsp+20h] [rbp-1F8h] BYREF
  char v51[2]; // [rsp+22h] [rbp-1F6h] BYREF
  int v52; // [rsp+24h] [rbp-1F4h]
  _BYTE v53[172]; // [rsp+28h] [rbp-1F0h] BYREF
  _BYTE v54[268]; // [rsp+D4h] [rbp-144h] BYREF

  result = (__int128 *)memset_0(v51, 0, 0x1B6uLL);
  if ( !*((_BYTE *)a1 + 428) && *((_WORD *)a1 + 86) )
  {
    v5 = 3LL;
    v6 = 3LL;
    v7 = 0;
    v8 = *(_DWORD *)(BaseStaticServerData + 2504) == -1;
    v50 = a2;
    v9 = (__int128 *)v53;
    v52 = !v8;
    v10 = a1;
    do
    {
      v9 += 8;
      v11 = *v10;
      v12 = v10[1];
      v10 += 8;
      *(v9 - 8) = v11;
      v13 = *(v10 - 6);
      *(v9 - 7) = v12;
      v14 = *(v10 - 5);
      *(v9 - 6) = v13;
      v15 = *(v10 - 4);
      *(v9 - 5) = v14;
      v16 = *(v10 - 3);
      *(v9 - 4) = v15;
      v17 = *(v10 - 2);
      *(v9 - 3) = v16;
      v18 = *(v10 - 1);
      *(v9 - 2) = v17;
      *(v9 - 1) = v18;
      --v6;
    }
    while ( v6 );
    v19 = qword_1803AD4C0;
    v20 = 0;
    v21 = v10[1];
    *v9 = *v10;
    v22 = v10[2];
    v9[1] = v21;
    v9[2] = v22;
    if ( !v19 )
      goto LABEL_22;
    RtlAcquireSRWLockExclusive(v19);
    for ( i = 0; i < dword_1803AD4CC; ++i )
    {
      v24 = 56LL * i;
      if ( HIDWORD(v19[v24 + 2].Ptr) )
      {
        v25 = &v19[v24];
        if ( LOWORD(v19[v24 + 3].Ptr) == a2 && HIDWORD(v25[3].Ptr) == v52 )
        {
          v26 = (unsigned __int16 *)&v25[25].Ptr + 2;
          do
          {
            v27 = *(unsigned __int16 *)((char *)v26 + v54 - ((char *)&v25[25].Ptr + 4));
            v28 = *v26 - v27;
            if ( v28 )
              break;
            ++v26;
          }
          while ( v27 );
          if ( !v28 )
          {
            memcpy_0(&v50, &v25[3], (unsigned int)dword_1803AD4D0);
            LOBYTE(v20) = 1;
            break;
          }
        }
      }
    }
    RtlReleaseSRWLockExclusive(v19);
    if ( v20 )
    {
      result = (__int128 *)v53;
      do
      {
        a1 += 8;
        v29 = *result;
        v30 = result[1];
        result += 8;
        *(a1 - 8) = v29;
        v31 = *(result - 6);
        *(a1 - 7) = v30;
        v32 = *(result - 5);
        *(a1 - 6) = v31;
        v33 = *(result - 4);
        *(a1 - 5) = v32;
        v34 = *(result - 3);
        *(a1 - 4) = v33;
        v35 = *(result - 2);
        *(a1 - 3) = v34;
        v36 = *(result - 1);
        *(a1 - 2) = v35;
        *(a1 - 1) = v36;
        --v5;
      }
      while ( v5 );
      v37 = result[1];
      *a1 = *result;
      v38 = result[2];
      a1[1] = v37;
      a1[2] = v38;
    }
    else
    {
LABEL_22:
      RtlpCheckDynamicTimeZoneInformation(a1, a2);
      v50 = a2;
      v39 = v53;
      LOBYTE(v7) = *(_DWORD *)(BaseStaticServerData + 2504) != -1;
      v52 = v7;
      do
      {
        v39 += 8;
        v40 = *a1;
        v41 = a1[1];
        a1 += 8;
        *(v39 - 8) = v40;
        v42 = *(a1 - 6);
        *(v39 - 7) = v41;
        v43 = *(a1 - 5);
        *(v39 - 6) = v42;
        v44 = *(a1 - 4);
        *(v39 - 5) = v43;
        v45 = *(a1 - 3);
        *(v39 - 4) = v44;
        v46 = *(a1 - 2);
        *(v39 - 3) = v45;
        v47 = *(a1 - 1);
        *(v39 - 2) = v46;
        *(v39 - 1) = v47;
        --v5;
      }
      while ( v5 );
      v48 = a1[1];
      *v39 = *a1;
      v49 = a1[2];
      v39[1] = v48;
      v39[2] = v49;
      return (__int128 *)StoreTimeZoneCache(2, &v50);
    }
  }
  return result;
}
