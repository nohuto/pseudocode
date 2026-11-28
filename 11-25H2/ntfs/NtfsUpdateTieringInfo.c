/*
 * XREFs of NtfsUpdateTieringInfo @ 0x14017D998
 * Callers:
 *     NtfsChangeVolumeSize @ 0x1400D4220 (NtfsChangeVolumeSize.c)
 *     NtfsInitializeClusterAllocation @ 0x14017D7B4 (NtfsInitializeClusterAllocation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     NtfsQueryTieringRegionInfo @ 0x1400C3690 (NtfsQueryTieringRegionInfo.c)
 *     NtfsCreateDefaultTier @ 0x14017D458 (NtfsCreateDefaultTier.c)
 *     NtfsInitializeCachedRuns @ 0x14017D61C (NtfsInitializeCachedRuns.c)
 *     NtfsCleanupTieringInfo @ 0x14017EF1C (NtfsCleanupTieringInfo.c)
 *     NtfsCallQueryStorageTieringClassesIoctl @ 0x14017F3B0 (NtfsCallQueryStorageTieringClassesIoctl.c)
 *     NtfsDeviceIoControl @ 0x140187D70 (NtfsDeviceIoControl.c)
 *     NtfsFillVcbVolumeGuid @ 0x1401A0388 (NtfsFillVcbVolumeGuid.c)
 */

__int64 __fastcall NtfsUpdateTieringInfo(__int64 a1)
{
  __int64 v2; // rsi
  _UNICODE_STRING *v3; // r13
  int TieringRegionInfo; // ebx
  unsigned int v5; // r12d
  char *v6; // rax
  __int128 *v7; // rdx
  PWCH *v8; // rbx
  _UNICODE_STRING *PoolWithTag; // r14
  PWCH *p_Buffer; // rax
  PWCH **v11; // rcx
  char *v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rbx
  bool v15; // zf
  unsigned int v16; // ebx
  WCHAR *v17; // rax
  _UNICODE_STRING **Buffer; // rdx
  PVOID *v19; // rcx
  wchar_t *v20; // rcx
  __int128 *v21; // r14
  _UNICODE_STRING *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rax
  unsigned int v25; // r8d
  __int64 v26; // rbx
  _OWORD *ActivityIdThread; // rax
  _QWORD *v28; // r8
  int v29; // ecx
  __int64 result; // rax
  unsigned int v31; // [rsp+50h] [rbp-E8h]
  __int128 v32; // [rsp+58h] [rbp-E0h] BYREF
  unsigned __int16 v33; // [rsp+68h] [rbp-D0h]
  PVOID P; // [rsp+70h] [rbp-C8h] BYREF
  char *v35; // [rsp+78h] [rbp-C0h] BYREF
  __int128 v36; // [rsp+80h] [rbp-B8h] BYREF
  int v37; // [rsp+90h] [rbp-A8h]
  _UNICODE_STRING *v38; // [rsp+98h] [rbp-A0h]
  _UNICODE_STRING *v39; // [rsp+A0h] [rbp-98h]
  _UNICODE_STRING *v40; // [rsp+A8h] [rbp-90h]
  __int64 v41; // [rsp+B0h] [rbp-88h]
  unsigned int v42; // [rsp+B8h] [rbp-80h]
  PCWSTR Source; // [rsp+C0h] [rbp-78h]
  __int64 v44; // [rsp+C8h] [rbp-70h] BYREF
  int v45; // [rsp+D0h] [rbp-68h]
  _QWORD v46[3]; // [rsp+D8h] [rbp-60h] BYREF
  __int128 v47; // [rsp+F0h] [rbp-48h]

  v41 = a1;
  v2 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)&v47 = v2;
  v35 = 0LL;
  memset(v46, 0, sizeof(v46));
  P = 0LL;
  v3 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v44 = 0LL;
  v45 = 0;
  *((_QWORD *)&v32 + 1) = &v32;
  *(_QWORD *)&v32 = &v32;
  *((_QWORD *)&v36 + 1) = &v36;
  *(_QWORD *)&v36 = &v36;
  TieringRegionInfo = NtfsCallQueryStorageTieringClassesIoctl(a1, 0LL, &P, &v35);
  v31 = TieringRegionInfo;
  if ( TieringRegionInfo >= 0 )
  {
    if ( !*((_DWORD *)P + 4) || *((_DWORD *)P + 3) < 2u )
    {
      TieringRegionInfo = -1073741823;
      if ( NtfsStatusDebugFlags )
      {
        v25 = 287209;
        goto LABEL_71;
      }
LABEL_72:
      v31 = TieringRegionInfo;
      goto LABEL_73;
    }
    v33 = word_140099F30;
    v5 = 0;
    v37 = 0;
    while ( v5 < *((_DWORD *)P + 4) )
    {
      v6 = (char *)P + 1064 * v5 + 24;
      v35 = v6;
      v7 = (__int128 *)v32;
      v8 = (PWCH *)(v6 + 1040);
      while ( v7 != &v32 )
      {
        PoolWithTag = (_UNICODE_STRING *)((char *)v7 - 8);
        v8 = (PWCH *)(v6 + 1040);
        if ( ((*((_DWORD *)v6 + 260) ^ *((_DWORD *)v7 + 4)) & 0x20000) == 0 )
        {
          v38 = (_UNICODE_STRING *)((char *)v7 - 8);
          goto LABEL_12;
        }
        v7 = *(__int128 **)v7;
        v6 = v35;
      }
      PoolWithTag = 0LL;
      v38 = 0LL;
LABEL_12:
      if ( !PoolWithTag )
      {
        PoolWithTag = (_UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x410), 0x1A8uLL, 0x5254744Eu);
        v38 = PoolWithTag;
        *(_QWORD *)&PoolWithTag->Length = v2;
        p_Buffer = &PoolWithTag->Buffer;
        v11 = (PWCH **)*((_QWORD *)&v32 + 1);
        if ( **((__int128 ***)&v32 + 1) != &v32 )
          goto LABEL_26;
        *p_Buffer = (PWCH)&v32;
        *(_QWORD *)&PoolWithTag[1].Length = v11;
        *v11 = p_Buffer;
        *((_QWORD *)&v32 + 1) = &PoolWithTag->Buffer;
        PoolWithTag[1].Buffer = *v8;
        v12 = v35;
        *(_DWORD *)&PoolWithTag[4].Length = *((_DWORD *)v35 + 264);
        *(_QWORD *)&PoolWithTag[5].Length = (char *)PoolWithTag + 72;
        PoolWithTag[4].Buffer = (PWCH)&PoolWithTag[4].Buffer;
        v13 = v12 + 16;
        Source = (PCWSTR)(v12 + 16);
        v14 = -1LL;
        do
          ++v14;
        while ( *((_WORD *)v13 + v14) );
        v15 = 2 * (_DWORD)v14 == 0;
        v16 = 2 * v14;
        v42 = v16;
        if ( !v15 )
        {
          v17 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v16, 0x4E54744Eu);
          PoolWithTag[3] = 0LL;
          PoolWithTag[3].MaximumLength = v16;
          PoolWithTag[3].Buffer = v17;
          RtlAppendUnicodeToString(PoolWithTag + 3, Source);
        }
      }
      TieringRegionInfo = NtfsQueryTieringRegionInfo(a1, PoolWithTag, v35);
      v31 = TieringRegionInfo;
      if ( TieringRegionInfo < 0 )
        goto LABEL_73;
      if ( *(_QWORD *)&PoolWithTag[2].Length )
      {
        if ( ((__int64)PoolWithTag[1].Buffer & 0x20000) != 0 )
        {
          v40 = PoolWithTag;
        }
        else
        {
          v3 = PoolWithTag;
          v39 = PoolWithTag;
        }
        NtfsInitializeCachedRuns(a1, (__int64)PoolWithTag, (__int64)&PoolWithTag[5].Buffer, v33);
        PoolWithTag[10].Buffer = (PWCH)&PoolWithTag[5].Buffer;
      }
      else
      {
        Buffer = (_UNICODE_STRING **)PoolWithTag->Buffer;
        v19 = *(PVOID **)&PoolWithTag[1].Length;
        if ( Buffer[1] != (_UNICODE_STRING *)&PoolWithTag->Buffer || *v19 != &PoolWithTag->Buffer )
LABEL_26:
          __fastfail(3u);
        *v19 = Buffer;
        Buffer[1] = (_UNICODE_STRING *)v19;
        v20 = (wchar_t *)PoolWithTag[3].Buffer;
        if ( v20 )
        {
          if ( v20 != L"Default" )
          {
            ExFreePoolWithTag(v20, 0);
            PoolWithTag[3].Buffer = 0LL;
          }
        }
        ExFreePoolWithTag(PoolWithTag, 0);
        v38 = 0LL;
      }
      v37 = ++v5;
    }
    *(_DWORD *)(v2 + 568) |= 1u;
    TieringRegionInfo = NtfsDeviceIoControl(
                          a1,
                          *(_QWORD *)(*(_QWORD *)(a1 + 96) + 224LL),
                          2953344LL,
                          0LL,
                          0LL,
                          0,
                          &v44,
                          12,
                          0LL);
    v31 = TieringRegionInfo;
    if ( TieringRegionInfo < 0 )
    {
      v44 = 0LL;
      v45 = 0;
      TieringRegionInfo = 0;
      v31 = 0;
    }
    SetFlagInterlocked((unsigned int *)(v2 + 24), 0x400u);
    v21 = (__int128 *)(v2 + 512);
    if ( *(__int128 **)v21 != v21 )
    {
      v36 = *v21;
      *(_QWORD *)(v36 + 8) = &v36;
      **((_QWORD **)&v36 + 1) = &v36;
    }
    *v21 = v32;
    *(_QWORD *)(*(_QWORD *)v21 + 8LL) = v21;
    **(_QWORD **)(v2 + 520) = v21;
    *((_QWORD *)&v32 + 1) = &v32;
    *(_QWORD *)&v32 = &v32;
    *(_QWORD *)(v2 + 528) = v3;
    v22 = v40;
    *(_QWORD *)(v2 + 536) = v40;
    if ( (*(_DWORD *)(v2 + 4) & 0x2000000) == 0 && (*(_DWORD *)(v2 + 24) & 0x810) == 0 && v3 && v22 )
    {
      v47 = 0LL;
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v2 + 2160))
        && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v2 + 2160)) )
      {
        NtfsCleanupTieringInfo(v2 + 512);
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 287440LL);
      }
      NtfsFillVcbVolumeGuid(a1);
      v24 = *(_QWORD *)(v2 + 7792) - v47;
      if ( !v24 )
        v24 = *(_QWORD *)(v2 + 7800) - *((_QWORD *)&v47 + 1);
      if ( v24 )
      {
        v26 = v2 + 8212;
        *(_OWORD *)(v2 + 8212) = *(_OWORD *)(v2 + 7792);
      }
      else
      {
        if ( !(_DWORD)v44 )
        {
          TieringRegionInfo = -1073741823;
          if ( NtfsStatusDebugFlags )
          {
            v25 = 287460;
LABEL_71:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v25);
            goto LABEL_72;
          }
          goto LABEL_72;
        }
        v26 = v2 + 8212;
        *(_OWORD *)(v2 + 8212) = 0LL;
        *(_DWORD *)(v2 + 8212) = HIDWORD(v44);
        *(_DWORD *)(v2 + 8216) = v45;
      }
      if ( a1 && (ActivityIdThread = *(_OWORD **)(a1 + 112)) != 0LL
        || (ActivityIdThread = (_OWORD *)IoGetActivityIdThread(v23)) != 0LL )
      {
        *(_OWORD *)&v46[1] = *ActivityIdThread;
        v28 = &v46[1];
        v46[0] = &v46[1];
      }
      else
      {
        v28 = 0LL;
        v46[0] = 0LL;
      }
      TieringRegionInfo = FsRtlHeatInit(v2 + 8200, v26, v28);
      v31 = TieringRegionInfo;
      if ( TieringRegionInfo < 0 )
      {
        if ( NtfsStatusDebugFlags
          && v31 < 0xFFFFFFED
          && v31 != -1073741802
          && v31 != -1073741807
          && v31 + 2147483643 > 1
          && v31 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v31, 0x4632Du);
        }
        TieringRegionInfo = 0;
        goto LABEL_72;
      }
      SetFlagInterlocked((unsigned int *)(v2 + 24), 0x800u);
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) & 0x100) != 0 )
        *(_DWORD *)(v2 + 8204) &= ~2u;
      v29 = *(_DWORD *)(v2 + 8204);
      *(_DWORD *)(v2 + 8208) = v29 & 7;
      if ( (*(_DWORD *)(v2 + 24) & 0x4000) != 0 )
        *(_DWORD *)(v2 + 8204) = v29 & 0xFFFFFFF8;
    }
  }
LABEL_73:
  if ( P )
    ExFreePoolWithTag(P, 0);
  NtfsCleanupTieringInfo(&v32);
  result = NtfsCleanupTieringInfo(&v36);
  if ( TieringRegionInfo < 0 )
    return NtfsCreateDefaultTier(a1);
  return result;
}
