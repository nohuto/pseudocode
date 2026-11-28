/*
 * XREFs of GetDynamicTimeZoneInformationCacheForYear @ 0x1800987C0
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180096E20 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x180097770 (SystemTimeToTzSpecificLocalTime.c)
 *     GetLocalTime @ 0x180098100 (GetLocalTime.c)
 *     RetrieveTimeZoneInformation @ 0x180098D60 (RetrieveTimeZoneInformation.c)
 *     GetTimeZoneInformationForYear @ 0x18009A070 (GetTimeZoneInformationForYear.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x18018C6B0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     StoreTimeZoneCache @ 0x1800998E0 (StoreTimeZoneCache.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int128 *__fastcall GetDynamicTimeZoneInformationCacheForYear(__int128 *a1, unsigned __int16 a2)
{
  __int128 *result; // rax
  __int64 v5; // r14
  __int64 v6; // rdx
  __int128 *v7; // rcx
  __int128 *v8; // rax
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  _RTL_SRWLOCK *v17; // rbx
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  unsigned int i; // r9d
  __int64 v21; // rcx
  _RTL_SRWLOCK *v22; // r10
  unsigned __int16 *v23; // rax
  _BYTE *v24; // r8
  int v25; // ecx
  int v26; // edx
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  __int128 v33; // xmm0
  __int128 v34; // xmm1
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  _OWORD *v37; // rax
  __int128 v38; // xmm0
  __int128 v39; // xmm1
  __int128 v40; // xmm0
  __int128 v41; // xmm1
  __int128 v42; // xmm0
  __int128 v43; // xmm1
  __int128 v44; // xmm0
  __int128 v45; // xmm1
  __int128 v46; // xmm1
  __int128 v47; // xmm0
  unsigned __int16 v48; // [rsp+20h] [rbp-1F8h] BYREF
  char v49[2]; // [rsp+22h] [rbp-1F6h] BYREF
  int v50; // [rsp+24h] [rbp-1F4h]
  _BYTE v51[172]; // [rsp+28h] [rbp-1F0h] BYREF
  _BYTE v52[268]; // [rsp+D4h] [rbp-144h] BYREF

  result = (__int128 *)memset_0(v49, 0, 0x1B6uLL);
  if ( !*((_BYTE *)a1 + 428) && *((_WORD *)a1 + 86) )
  {
    v5 = 3LL;
    v48 = a2;
    v6 = 3LL;
    v7 = (__int128 *)v51;
    v50 = *(_DWORD *)(BaseStaticServerData + 2504) != -1;
    v8 = a1;
    do
    {
      v7 += 8;
      v9 = *v8;
      v10 = v8[1];
      v8 += 8;
      *(v7 - 8) = v9;
      v11 = *(v8 - 6);
      *(v7 - 7) = v10;
      v12 = *(v8 - 5);
      *(v7 - 6) = v11;
      v13 = *(v8 - 4);
      *(v7 - 5) = v12;
      v14 = *(v8 - 3);
      *(v7 - 4) = v13;
      v15 = *(v8 - 2);
      *(v7 - 3) = v14;
      v16 = *(v8 - 1);
      *(v7 - 2) = v15;
      *(v7 - 1) = v16;
      --v6;
    }
    while ( v6 );
    v17 = qword_1803AE470;
    v18 = v8[1];
    *v7 = *v8;
    v19 = v8[2];
    v7[1] = v18;
    v7[2] = v19;
    if ( v17 )
    {
      RtlAcquireSRWLockExclusive(v17);
      for ( i = 0; ; ++i )
      {
        if ( i >= (unsigned int)qword_1803AE47C )
        {
          RtlReleaseSRWLockExclusive(v17);
          goto LABEL_20;
        }
        v21 = 56LL * i;
        if ( HIDWORD(v17[v21 + 2].Ptr) )
        {
          v22 = &v17[v21];
          if ( LOWORD(v17[v21 + 3].Ptr) == a2 && HIDWORD(v17[v21 + 3].Ptr) == v50 )
          {
            v23 = (unsigned __int16 *)&v17[v21 + 25].Ptr + 2;
            v24 = (_BYTE *)(v52 - (_BYTE *)v23);
            do
            {
              v25 = *(unsigned __int16 *)&v24[(_QWORD)v23];
              v26 = *v23 - v25;
              if ( v26 )
                break;
              ++v23;
            }
            while ( v25 );
            if ( !v26 )
              break;
          }
        }
      }
      memcpy_0(&v48, &v22[3], HIDWORD(qword_1803AE47C));
      RtlReleaseSRWLockExclusive(v17);
      result = (__int128 *)v51;
      do
      {
        a1 += 8;
        v27 = *result;
        v28 = result[1];
        result += 8;
        *(a1 - 8) = v27;
        v29 = *(result - 6);
        *(a1 - 7) = v28;
        v30 = *(result - 5);
        *(a1 - 6) = v29;
        v31 = *(result - 4);
        *(a1 - 5) = v30;
        v32 = *(result - 3);
        *(a1 - 4) = v31;
        v33 = *(result - 2);
        *(a1 - 3) = v32;
        v34 = *(result - 1);
        *(a1 - 2) = v33;
        *(a1 - 1) = v34;
        --v5;
      }
      while ( v5 );
      v35 = result[1];
      *a1 = *result;
      v36 = result[2];
      a1[1] = v35;
      a1[2] = v36;
    }
    else
    {
LABEL_20:
      RtlpCheckDynamicTimeZoneInformation(a1, a2);
      v48 = a2;
      v50 = *(_DWORD *)(BaseStaticServerData + 2504) != -1;
      v37 = v51;
      do
      {
        v37 += 8;
        v38 = *a1;
        v39 = a1[1];
        a1 += 8;
        *(v37 - 8) = v38;
        v40 = *(a1 - 6);
        *(v37 - 7) = v39;
        v41 = *(a1 - 5);
        *(v37 - 6) = v40;
        v42 = *(a1 - 4);
        *(v37 - 5) = v41;
        v43 = *(a1 - 3);
        *(v37 - 4) = v42;
        v44 = *(a1 - 2);
        *(v37 - 3) = v43;
        v45 = *(a1 - 1);
        *(v37 - 2) = v44;
        *(v37 - 1) = v45;
        --v5;
      }
      while ( v5 );
      v46 = a1[1];
      *v37 = *a1;
      v47 = a1[2];
      v37[1] = v46;
      v37[2] = v47;
      return (__int128 *)StoreTimeZoneCache(2LL, &v48);
    }
  }
  return result;
}
