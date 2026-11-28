/*
 * XREFs of RtlpGetDynamicTimeZoneInformation @ 0x1800A0AA8
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x18009DEC0 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     GetTimeZoneInformationForYear @ 0x1800A0D60 (GetTimeZoneInformationForYear.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x18018D5D0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     GetDynamicTimeZoneInformationRaw @ 0x1800A0000 (GetDynamicTimeZoneInformationRaw.c)
 *     DTZItoRTL_DTZI @ 0x1800A0144 (DTZItoRTL_DTZI.c)
 *     StoreTimeZoneCache @ 0x1800A05EC (StoreTimeZoneCache.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800A12C0 (GetSpecificDynamicTimeZoneInformation.c)
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     memcpy_0 @ 0x1801993D7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall RtlpGetDynamicTimeZoneInformation(__int64 a1, __int64 a2)
{
  _OWORD *v4; // rdx
  __int64 v5; // r14
  _OWORD *v6; // rax
  __int64 v7; // rcx
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _RTL_SRWLOCK *v15; // rdi
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  unsigned int i; // ecx
  int v19; // ebp
  __int64 v20; // r9
  _WORD *v21; // rax
  _BYTE *v22; // r8
  unsigned __int16 v23; // dx
  int v24; // ebx
  _OWORD *v25; // rcx
  _OWORD *v26; // rdx
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm1
  __int128 v35; // xmm0
  ULONG SpecificDynamicTimeZoneInformation; // eax
  _BYTE v38[172]; // [rsp+20h] [rbp-1F8h] BYREF
  _BYTE v39[276]; // [rsp+CCh] [rbp-14Ch] BYREF

  memset_0(v38, 0, 0x1B8uLL);
  if ( a1 )
  {
    DTZItoRTL_DTZI(a1, a2);
    v5 = 3LL;
    v6 = v38;
    v7 = 3LL;
    do
    {
      v8 = v4[1];
      *v6 = *v4;
      v9 = v4[2];
      v6[1] = v8;
      v10 = v4[3];
      v6[2] = v9;
      v11 = v4[4];
      v6[3] = v10;
      v12 = v4[5];
      v6[4] = v11;
      v13 = v4[6];
      v6[5] = v12;
      v14 = v4[7];
      v4 += 8;
      v6[6] = v13;
      v6 += 8;
      *(v6 - 1) = v14;
      --v7;
    }
    while ( v7 );
    v15 = qword_1803AD4D8;
    v16 = v4[1];
    *v6 = *v4;
    v17 = v4[2];
    v6[1] = v16;
    v6[2] = v17;
    if ( v15 )
    {
      RtlAcquireSRWLockExclusive(v15);
      for ( i = 0; ; ++i )
      {
        v19 = 0;
        if ( i >= dword_1803AD4E4 )
          break;
        v20 = 56LL * i;
        if ( HIDWORD(v15[v20 + 2].Ptr) )
        {
          v21 = (_WORD *)&v15[v20 + 24].Ptr + 2;
          v22 = (_BYTE *)(v39 - (_BYTE *)v21);
          while ( 1 )
          {
            v23 = *v21;
            if ( *v21 != *(_WORD *)&v22[(_QWORD)v21] )
              break;
            ++v21;
            if ( !v23 )
            {
              v24 = 0;
              goto LABEL_12;
            }
          }
          v24 = v23 < *(_WORD *)&v22[(_QWORD)v21] ? -1 : 1;
LABEL_12:
          if ( !v24 )
          {
            memcpy_0(v38, &v15[v20 + 3], (unsigned int)dword_1803AD4E8);
            LOBYTE(v19) = 1;
            break;
          }
        }
      }
      RtlReleaseSRWLockExclusive(v15);
      if ( v19 )
        goto LABEL_15;
    }
    SpecificDynamicTimeZoneInformation = GetSpecificDynamicTimeZoneInformation(0, (PCWSTR)(a2 + 172), v38);
    if ( !SpecificDynamicTimeZoneInformation )
    {
      StoreTimeZoneCache(3, v38);
LABEL_15:
      v25 = (_OWORD *)a2;
      v26 = v38;
      do
      {
        v27 = v26[1];
        *v25 = *v26;
        v28 = v26[2];
        v25[1] = v27;
        v29 = v26[3];
        v25[2] = v28;
        v30 = v26[4];
        v25[3] = v29;
        v31 = v26[5];
        v25[4] = v30;
        v32 = v26[6];
        v25[5] = v31;
        v33 = v26[7];
        v26 += 8;
        v25[6] = v32;
        v25 += 8;
        *(v25 - 1) = v33;
        --v5;
      }
      while ( v5 );
      v34 = v26[1];
      *v25 = *v26;
      v35 = v26[2];
      v25[1] = v34;
      v25[2] = v35;
      *(_BYTE *)(a2 + 428) = *(_BYTE *)(a1 + 428);
      return 1LL;
    }
    RtlSetLastWin32Error(SpecificDynamicTimeZoneInformation);
  }
  else if ( (unsigned int)GetDynamicTimeZoneInformationRaw((PVOID)a2) != -1 )
  {
    return 1LL;
  }
  return 0LL;
}
