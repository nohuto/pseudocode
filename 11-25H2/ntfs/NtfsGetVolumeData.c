/*
 * XREFs of NtfsGetVolumeData @ 0x140248E08
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsPurgeFileRecordCache @ 0x140014260 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsScanEntireBitmap @ 0x140176C00 (NtfsScanEntireBitmap.c)
 *     LfsQueryLogFileInformation @ 0x14024CA84 (LfsQueryLogFileInformation.c)
 */

__int64 __fastcall NtfsGetVolumeData(__int64 a1, _QWORD *a2)
{
  __int64 v4; // r12
  __int64 v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rsi
  int v9; // ecx
  int v10; // eax
  unsigned int v11; // r12d
  __int64 v12; // r14
  BOOLEAN v13; // bl
  int v14; // eax
  signed int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // ebx
  int v19; // edx
  unsigned __int64 v20; // rcx
  int v21; // eax
  unsigned int v22; // eax
  unsigned __int64 v23; // rcx
  int v24; // r8d
  int v25; // eax
  unsigned int v26; // eax
  unsigned __int64 v27; // rcx
  unsigned int v28; // ebx
  unsigned int v30; // r8d
  char v31; // [rsp+30h] [rbp-C8h]
  char v32; // [rsp+31h] [rbp-C7h]
  unsigned int v33; // [rsp+34h] [rbp-C4h]
  signed int v34; // [rsp+38h] [rbp-C0h]
  int v35; // [rsp+3Ch] [rbp-BCh] BYREF
  __int64 v36; // [rsp+40h] [rbp-B8h]
  __int64 v37; // [rsp+48h] [rbp-B0h]
  unsigned __int64 v38; // [rsp+50h] [rbp-A8h]
  unsigned __int64 v39; // [rsp+58h] [rbp-A0h]
  unsigned __int64 v40; // [rsp+60h] [rbp-98h]
  _WORD v41[40]; // [rsp+70h] [rbp-88h] BYREF

  v37 = a1;
  v31 = 0;
  memset(v41, 0, sizeof(v41));
  v4 = a2[23];
  v5 = *(_QWORD *)(v4 + 48);
  v6 = *(_QWORD *)(v5 + 24);
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v8 = *(_QWORD *)(v6 + 192);
    v36 = v8;
    v9 = *(_DWORD *)(v8 + 4);
    if ( (v9 & 1) == 0 && (!v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v7 )
      v10 = *(unsigned __int8 *)(v7 + 88);
    else
      v10 = 5;
  }
  else
  {
    v8 = 0LL;
    v36 = 0LL;
    v10 = 1;
  }
  if ( v10 == 1 )
  {
    v28 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x121F0Eu);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741811, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v30 = 1187599;
LABEL_75:
      NtfsStatusTraceAndDebugInternal(0LL, v28, v30);
    }
  }
  else
  {
    v11 = *(_DWORD *)(v4 + 8);
    v33 = v11;
    v12 = a2[3];
    if ( v11 >= 0x60 )
    {
      v13 = ((*(_DWORD *)(a1 + 12) & 1) != 0 ? 4 : 0) != 0 || (*(_DWORD *)(a1 + 12) & 1) != 0;
      NtfsPurgeFileRecordCache(a1);
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v8 + 2160), v13) )
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901753LL);
      v32 = 1;
      if ( (*(_DWORD *)(v8 + 4) & 1) != 0 )
      {
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 72), 0);
        v31 = 1;
        NtfsReleaseVcb(a1, v8);
        v32 = 0;
        v14 = *(_DWORD *)(v6 + 512);
        if ( (v14 & 0x10000) != 0 )
          v15 = -1073741202;
        else
          v15 = (v14 & 0x1000000) != 0 ? 0xC0000008 : 0;
        v34 = v15;
        if ( v15 < 0 )
        {
          if ( NtfsStatusDebugFlags && (unsigned int)(v15 + 2147483643) > 1 )
            NtfsStatusTraceAndDebugInternal(0LL, v15, 0x121F40u);
        }
        else
        {
          if ( (*(_BYTE *)(v8 + 4) & 0x81) == 0x81 )
            NtfsScanEntireBitmap(a1, v8, 10, 2u);
          *(_QWORD *)v12 = *(_QWORD *)(v8 + 440);
          *(_QWORD *)(v12 + 8) = *(_QWORD *)(v8 + 424);
          *(_QWORD *)(v12 + 16) = *(_QWORD *)(v8 + 296);
          *(_QWORD *)(v12 + 24) = *(_QWORD *)(v8 + 304);
          KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
          ExAcquireFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
          *(_QWORD *)(v12 + 32) = *(_QWORD *)(v8 + 328) + (*(__int64 *)(v8 + 328) >> 8) + *(_QWORD *)(v8 + 6368);
          ExReleaseFastMutexUnsafe((PFAST_MUTEX)(v8 + 6376));
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v8 + 720));
          *(_DWORD *)(v12 + 44) = *(_DWORD *)(v8 + 356);
          *(_DWORD *)(v12 + 48) = *(_DWORD *)(v8 + 360);
          *(_DWORD *)(v12 + 52) = *(_DWORD *)(v8 + 392);
          *(_QWORD *)(v12 + 56) = *(_QWORD *)(*(_QWORD *)(v8 + 48) + 40LL);
          *(_QWORD *)(v12 + 64) = *(_QWORD *)(v8 + 408);
          *(_QWORD *)(v12 + 72) = *(_QWORD *)(v8 + 416);
          *(_QWORD *)(v12 + 80) = *(_QWORD *)(v8 + 1488);
          v16 = *(_QWORD *)(v8 + 1496);
          *(_QWORD *)(v12 + 88) = v16;
          *(_DWORD *)(v12 + 40) = *(_DWORD *)(v8 + 364);
          v17 = *(_QWORD *)(v8 + 296);
          if ( v16 > v17 )
            *(_QWORD *)(v12 + 88) = v17;
          v18 = v11 - 96;
          v33 = 96;
          if ( v11 - 96 >= 0xE )
          {
            v35 = 80;
            LfsQueryLogFileInformation(*(_QWORD *)(v8 + 232), v41, &v35);
          }
          if ( v18 >= 0x20 )
          {
            *(_DWORD *)(v12 + 96) = 32;
            *(_WORD *)(v12 + 100) = *(unsigned __int8 *)(v8 + 778);
            *(_WORD *)(v12 + 102) = *(unsigned __int8 *)(v8 + 779);
            *(_DWORD *)(v12 + 104) = *(_DWORD *)(v8 + 376);
            *(_WORD *)(v12 + 108) = v41[36];
            *(_WORD *)(v12 + 110) = v41[37];
            *(_DWORD *)(v12 + 112) = *(_DWORD *)(v8 + 1520);
            v23 = *(unsigned int *)(v8 + 364) * (unsigned __int64)*(unsigned int *)(v8 + 1524);
            v38 = v23;
            v24 = -1;
            v25 = -1;
            if ( v23 <= 0xFFFFFFFF )
              v25 = v23;
            *(_DWORD *)(v12 + 116) = v25;
            v26 = *(_DWORD *)(v8 + 1528);
            if ( v26 == -1 )
              *(_DWORD *)(v12 + 120) = -1;
            else
              *(_DWORD *)(v12 + 120) = v26 >> 4;
            v27 = *(unsigned int *)(v8 + 356) * (unsigned __int64)*(unsigned int *)(v8 + 1532);
            v39 = v27;
            if ( v27 <= 0xFFFFFFFF )
              v24 = v27;
            *(_DWORD *)(v12 + 124) = v24;
            v33 = 128;
          }
          else if ( v18 >= 4 )
          {
            v19 = v18 >= 6 ? 6 : 0;
            if ( v18 >= 6 )
              *(_WORD *)(v12 + 100) = *(unsigned __int8 *)(v8 + 778);
            if ( v18 >= 8 )
            {
              v19 = 8;
              *(_WORD *)(v12 + 102) = *(unsigned __int8 *)(v8 + 779);
            }
            if ( v18 >= 0xC )
            {
              v19 = 12;
              *(_DWORD *)(v12 + 104) = *(_DWORD *)(v8 + 376);
            }
            if ( v18 >= 0xE )
            {
              v19 = 14;
              *(_WORD *)(v12 + 108) = v41[36];
            }
            if ( v18 >= 0x10 )
            {
              v19 = 16;
              *(_WORD *)(v12 + 110) = v41[37];
            }
            if ( v18 >= 0x14 )
            {
              v19 = 20;
              *(_DWORD *)(v12 + 112) = *(_DWORD *)(v8 + 1520);
            }
            if ( v18 >= 0x18 )
            {
              v19 = 24;
              v20 = *(unsigned int *)(v8 + 364) * (unsigned __int64)*(unsigned int *)(v8 + 1524);
              v40 = v20;
              v21 = -1;
              if ( v20 <= 0xFFFFFFFF )
                v21 = v20;
              *(_DWORD *)(v12 + 116) = v21;
            }
            if ( v18 >= 0x1C )
            {
              v19 = 28;
              v22 = *(_DWORD *)(v8 + 1528);
              if ( v22 == -1 )
                *(_DWORD *)(v12 + 120) = -1;
              else
                *(_DWORD *)(v12 + 120) = v22 >> 4;
            }
            *(_DWORD *)(v12 + 96) = v19;
            v33 = v19 + 96;
          }
        }
      }
      else
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x121F2Eu);
        v34 = -1073741202;
      }
      if ( v31 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 72) + 184LL), 0);
      if ( v32 )
        NtfsReleaseVcb(a1, v8);
      a2[7] = v33;
      v28 = v34;
      if ( NtfsStatusDebugFlags
        && v34
        && v34 != 294
        && (unsigned int)(v34 - 298) > 1
        && (unsigned int)(v34 + 2147483643) > 1
        && v34 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(a1, v34, 0x12201Cu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, v34, a2 != 0LL, v34 >= 0);
      return v28;
    }
    v28 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x121F1Fu);
    NtfsExtendedCompleteRequestInternal(a1, (unsigned __int64)a2, -1073741789, a2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v30 = 1187616;
      goto LABEL_75;
    }
  }
  return v28;
}
