/*
 * XREFs of NtfsPostWriteProcessing @ 0x1400154E0
 * Callers:
 *     NtfsCommonWrite @ 0x140020060 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x140198790 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsSetBothCacheSizes @ 0x140198998 (NtfsSetBothCacheSizes.c)
 *     NtfsUpdateScbFromFileObject @ 0x1401A4030 (NtfsUpdateScbFromFileObject.c)
 */

__int64 __fastcall NtfsPostWriteProcessing(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        char a8)
{
  __int64 v11; // rdi
  __int64 result; // rax
  char v13; // al
  __int64 v14; // r13
  __int64 v15; // r12
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  signed __int64 v20; // r8
  signed __int64 v21; // r9
  signed __int64 v22; // r10
  signed __int64 v23; // r8
  signed __int64 v24; // rdx
  signed __int64 v25; // r10
  __int64 v26; // rcx
  int v27; // r9d
  __int64 v28; // rax
  __int128 v29; // [rsp+38h] [rbp-60h] BYREF
  __int64 v30; // [rsp+48h] [rbp-50h]

  v11 = *(_QWORD *)(a3 + 184);
  result = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  if ( *(int *)(a3 + 48) >= 0 )
  {
    if ( (a7[1] & 1) == 0 )
      result = NtfsUpdateFileTimestampsForModification(
                 *(_QWORD *)(v11 + 48),
                 *(_QWORD *)(a4 + 184),
                 *(_QWORD *)(*(_QWORD *)(v11 + 48) + 32LL));
    if ( a8 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x800) != 0 )
      {
LABEL_10:
        v14 = a5;
        v15 = a6;
        goto LABEL_11;
      }
      v13 = a7[1];
      if ( v13 >= 0 )
      {
LABEL_8:
        if ( (*(_DWORD *)(a4 + 200) & 4) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a4 + 200), 4u);
        goto LABEL_10;
      }
      if ( (v13 & 8) != 0 )
      {
        if ( (*(_DWORD *)(a4 + 200) & 0x2000) != 0 )
          goto LABEL_8;
      }
      else
      {
        NtfsAcquireExclusiveScbEx(a1, a4, 0LL);
        a7[1] |= 8u;
        if ( (*(_DWORD *)(a4 + 200) & 0x2000) != 0 )
          goto LABEL_8;
      }
      NtfsUpdateScbFromFileObject(*(_QWORD *)(v11 + 48), a4, 0LL);
      v29 = *(_OWORD *)(a4 + 24);
      v30 = *(_QWORD *)(a4 + 40);
      v15 = a6;
      if ( (*a2 & 2) == 0 )
      {
        v28 = *((_QWORD *)&v29 + 1);
        if ( a6 > *(_QWORD *)(a4 + 32) )
          v28 = a6;
        *((_QWORD *)&v29 + 1) = v28;
      }
      v14 = a5;
      v30 = a5;
      LOBYTE(v27) = 1;
      NtfsWriteFileSizes(a1, a4, (unsigned int)&v29, v27, 1, 1);
      if ( (*(_DWORD *)(a4 + 200) & 4) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFFB);
LABEL_11:
      FsRtlAcquireHeaderMutex(a4 + 120, a4 + 160);
      if ( (*a2 & 2) != 0 || v15 <= *(_QWORD *)(a4 + 32) )
      {
LABEL_18:
        v17 = *(_QWORD *)(a4 + 32);
        if ( v14 <= v17 )
        {
          if ( v14 <= *(_QWORD *)(a4 + 40) )
            goto LABEL_22;
          if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 )
            goto LABEL_21;
          v23 = *(_QWORD *)(a4 + 464);
          if ( v23 >= v14 )
          {
            if ( *(_QWORD *)(a4 + 40) <= v14 )
            {
LABEL_21:
              *(_QWORD *)(a4 + 40) = v14;
              goto LABEL_22;
            }
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v14 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v24 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v24 < v23 )
                *(_QWORD *)(a4 + 464) = v24;
              goto LABEL_21;
            }
          }
          *(_QWORD *)(a4 + 464) = v14;
          goto LABEL_21;
        }
        v20 = *(_QWORD *)(a4 + 32);
        if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
        {
          v17 = *(_QWORD *)(a4 + 32);
          v20 = v17;
        }
        if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 )
          goto LABEL_29;
        v22 = *(_QWORD *)(a4 + 464);
        if ( v22 < v20 )
          goto LABEL_49;
        v17 = v20;
        if ( *(_QWORD *)(a4 + 40) > v20 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) || v20 == 0x7FFFFFFFFFFFFFFFLL )
          {
LABEL_49:
            v17 = *(_QWORD *)(a4 + 32);
            *(_QWORD *)(a4 + 464) = v17;
            goto LABEL_29;
          }
          if ( (__int64)((v20 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v22 )
          {
            v26 = *(_QWORD *)(a4 + 32);
            *(_QWORD *)(a4 + 464) = (v26 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            *(_QWORD *)(a4 + 40) = v26;
LABEL_22:
            v29 = *(_OWORD *)(a4 + 24);
            v30 = *(_QWORD *)(a4 + 40);
            v18 = *(_QWORD *)(v11 + 48);
            v19 = *(_QWORD *)(v18 + 40);
            if ( v19 && *(_QWORD *)(v19 + 8) && (*a7 & 2) != 0 )
              NtfsSetBothCacheSizes(a1, v18, &v29, a4);
            return FsRtlReleaseHeaderMutex(a4 + 120, a4 + 160);
          }
        }
LABEL_29:
        *(_QWORD *)(a4 + 40) = v17;
        goto LABEL_22;
      }
      if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 )
        goto LABEL_17;
      v16 = *(_QWORD *)(a4 + 464);
      if ( v15 < v16 )
        v16 = v15;
      if ( v16 <= *(_QWORD *)(a4 + 40) )
      {
LABEL_17:
        *(_QWORD *)(a4 + 32) = v15;
        goto LABEL_18;
      }
      if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 )
      {
        v21 = *(_QWORD *)(a4 + 464);
        if ( v21 < v16 )
          goto LABEL_47;
        if ( *(_QWORD *)(a4 + 40) <= v16 )
          goto LABEL_48;
        if ( !*(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
        {
LABEL_47:
          *(_QWORD *)(a4 + 464) = v16;
          goto LABEL_48;
        }
        if ( v16 == 0x7FFFFFFFFFFFFFFFLL )
        {
          *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          *(_QWORD *)(a4 + 40) = 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_17;
        }
        v25 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v25 < v21 )
        {
          *(_QWORD *)(a4 + 464) = v25;
          *(_QWORD *)(a4 + 40) = v16;
          goto LABEL_17;
        }
      }
LABEL_48:
      *(_QWORD *)(a4 + 40) = v16;
      goto LABEL_17;
    }
  }
  return result;
}
