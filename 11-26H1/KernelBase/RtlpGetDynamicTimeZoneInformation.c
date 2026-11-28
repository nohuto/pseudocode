/*
 * XREFs of RtlpGetDynamicTimeZoneInformation @ 0x180099A44
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180096E20 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     GetTimeZoneInformationForYear @ 0x18009A070 (GetTimeZoneInformationForYear.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x18018C6B0 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     GetDynamicTimeZoneInformationRaw @ 0x1800992D0 (GetDynamicTimeZoneInformationRaw.c)
 *     DTZItoRTL_DTZI @ 0x180099644 (DTZItoRTL_DTZI.c)
 *     StoreTimeZoneCache @ 0x1800998E0 (StoreTimeZoneCache.c)
 *     GetSpecificDynamicTimeZoneInformation @ 0x1800DF430 (GetSpecificDynamicTimeZoneInformation.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     memcpy_0 @ 0x1801981D9 (memcpy_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

_BOOL8 __fastcall RtlpGetDynamicTimeZoneInformation(__int64 a1, __int64 a2)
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
  int v19; // esi
  __int64 v20; // rdx
  unsigned __int16 *v21; // rax
  _BYTE *v22; // r9
  int v23; // r8d
  int v24; // ebp
  _OWORD *v25; // rcx
  _OWORD *v26; // rdx
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  _BOOL8 result; // rax
  __int128 v35; // xmm1
  __int128 v36; // xmm0
  ULONG SpecificDynamicTimeZoneInformation; // eax
  _BYTE v38[172]; // [rsp+20h] [rbp-1F8h] BYREF
  _BYTE v39[276]; // [rsp+CCh] [rbp-14Ch] BYREF

  memset_0(v38, 0, 0x1B8uLL);
  if ( !a1 )
    return (unsigned int)GetDynamicTimeZoneInformationRaw((PVOID)a2) != -1;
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
    v6[7] = v14;
    v6 += 8;
    --v7;
  }
  while ( v7 );
  v15 = qword_1803AE488;
  v16 = v4[1];
  *v6 = *v4;
  v17 = v4[2];
  v6[1] = v16;
  v6[2] = v17;
  if ( !v15 )
    goto LABEL_18;
  RtlAcquireSRWLockExclusive(v15);
  for ( i = 0; ; ++i )
  {
    v19 = 0;
    if ( i >= dword_1803AE494 )
      break;
    v20 = 56LL * i;
    if ( HIDWORD(v15[v20 + 2].Ptr) )
    {
      v21 = (unsigned __int16 *)&v15[v20 + 24].Ptr + 2;
      v22 = (_BYTE *)(v39 - (_BYTE *)v21);
      do
      {
        v23 = *(unsigned __int16 *)&v22[(_QWORD)v21];
        v24 = *v21 - v23;
        if ( v24 )
          break;
        ++v21;
      }
      while ( v23 );
      if ( !v24 )
      {
        memcpy_0(v38, (char *)v15 + ((v20 * 8) | 0x18), (unsigned int)Size);
        LOBYTE(v19) = 1;
        break;
      }
    }
  }
  RtlReleaseSRWLockExclusive(v15);
  if ( !v19 )
  {
LABEL_18:
    SpecificDynamicTimeZoneInformation = GetSpecificDynamicTimeZoneInformation(0, (PCWSTR)(a2 + 172), v38);
    if ( SpecificDynamicTimeZoneInformation )
    {
      RtlSetLastWin32Error(SpecificDynamicTimeZoneInformation);
      return 0LL;
    }
    StoreTimeZoneCache(3u, v38);
  }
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
    v25[7] = v33;
    v25 += 8;
    --v5;
  }
  while ( v5 );
  result = 1LL;
  v35 = v26[1];
  *v25 = *v26;
  v36 = v26[2];
  v25[1] = v35;
  v25[2] = v36;
  *(_BYTE *)(a2 + 428) = *(_BYTE *)(a1 + 428);
  return result;
}
