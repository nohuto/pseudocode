/*
 * XREFs of NtfsUpdateTieringInfo
 * Callers:
 *     NtfsChangeVolumeSize
 *     NtfsInitializeClusterAllocation
 * Callees:
 *     __security_check_cookie
 *     NtfsCallQueryStorageTieringClassesIoctl
 *     NtfsCleanupTieringInfo
 *     NtfsCreateDefaultTier
 *     NtfsDeviceIoControl
 *     NtfsFillVcbVolumeGuid
 *     NtfsInitializeCachedRuns
 *     NtfsQueryTieringRegionInfo
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

_QWORD *__fastcall NtfsUpdateTieringInfo(__int64 a1)
{
  __int64 v2; // rsi
  UNICODE_STRING *v3; // r13
  int TieringRegionInfo; // ebx
  unsigned int v5; // r12d
  char *v6; // rax
  __int128 *v7; // rdx
  PWCH *v8; // rbx
  UNICODE_STRING *PoolWithTag; // r14
  PWCH *p_Buffer; // rax
  PWCH **v11; // rcx
  char *v12; // rbx
  _QWORD *v13; // rax
  __int64 v14; // rbx
  bool v15; // zf
  unsigned int v16; // ebx
  WCHAR *v17; // rax
  UNICODE_STRING **Buffer; // rdx
  PVOID *v19; // rcx
  wchar_t *v20; // rcx
  __int128 *v21; // r14
  UNICODE_STRING *v22; // rcx
  __int64 v23; // rax
  unsigned int v24; // r8d
  __int64 v25; // rbx
  LPCGUID ActivityIdThread; // rax
  int v27; // ecx
  _QWORD *result; // rax
  unsigned int v29; // [rsp+50h] [rbp-E8h]
  __int128 v30; // [rsp+58h] [rbp-E0h] BYREF
  unsigned __int16 v31; // [rsp+68h] [rbp-D0h]
  PVOID P; // [rsp+70h] [rbp-C8h] BYREF
  char *v33; // [rsp+78h] [rbp-C0h] BYREF
  __int128 v34; // [rsp+80h] [rbp-B8h] BYREF
  int v35; // [rsp+90h] [rbp-A8h]
  UNICODE_STRING *v36; // [rsp+98h] [rbp-A0h]
  UNICODE_STRING *v37; // [rsp+A0h] [rbp-98h]
  UNICODE_STRING *v38; // [rsp+A8h] [rbp-90h]
  __int64 v39; // [rsp+B0h] [rbp-88h]
  unsigned int v40; // [rsp+B8h] [rbp-80h]
  PCWSTR Source; // [rsp+C0h] [rbp-78h]
  __int64 v42; // [rsp+C8h] [rbp-70h] BYREF
  int v43; // [rsp+D0h] [rbp-68h]
  _QWORD v44[3]; // [rsp+D8h] [rbp-60h] BYREF
  __int128 v45; // [rsp+F0h] [rbp-48h]

  v39 = a1;
  v2 = *(_QWORD *)(a1 + 96);
  *(_QWORD *)&v45 = v2;
  v33 = 0LL;
  memset(v44, 0, sizeof(v44));
  P = 0LL;
  v3 = 0LL;
  v37 = 0LL;
  v38 = 0LL;
  v42 = 0LL;
  v43 = 0;
  *((_QWORD *)&v30 + 1) = &v30;
  *(_QWORD *)&v30 = &v30;
  *((_QWORD *)&v34 + 1) = &v34;
  *(_QWORD *)&v34 = &v34;
  TieringRegionInfo = NtfsCallQueryStorageTieringClassesIoctl(a1, 0, (unsigned int **)&P, &v33);
  v29 = TieringRegionInfo;
  if ( TieringRegionInfo >= 0 )
  {
    if ( !*((_DWORD *)P + 4) || *((_DWORD *)P + 3) < 2u )
    {
      TieringRegionInfo = -1073741823;
      if ( NtfsStatusDebugFlags )
      {
        v24 = 287209;
        goto LABEL_71;
      }
LABEL_72:
      v29 = TieringRegionInfo;
      goto LABEL_73;
    }
    v31 = word_140099F30;
    v5 = 0;
    v35 = 0;
    while ( v5 < *((_DWORD *)P + 4) )
    {
      v6 = (char *)P + 1064 * v5 + 24;
      v33 = v6;
      v7 = (__int128 *)v30;
      v8 = (PWCH *)(v6 + 1040);
      while ( v7 != &v30 )
      {
        PoolWithTag = (UNICODE_STRING *)((char *)v7 - 8);
        v8 = (PWCH *)(v6 + 1040);
        if ( ((*((_DWORD *)v6 + 260) ^ *((_DWORD *)v7 + 4)) & 0x20000) == 0 )
        {
          v36 = (UNICODE_STRING *)((char *)v7 - 8);
          goto LABEL_12;
        }
        v7 = *(__int128 **)v7;
        v6 = v33;
      }
      PoolWithTag = 0LL;
      v36 = 0LL;
LABEL_12:
      if ( !PoolWithTag )
      {
        PoolWithTag = (UNICODE_STRING *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x410), 0x1A8uLL, 'RTtN');
        v36 = PoolWithTag;
        *(_QWORD *)&PoolWithTag->Length = v2;
        p_Buffer = &PoolWithTag->Buffer;
        v11 = (PWCH **)*((_QWORD *)&v30 + 1);
        if ( **((__int128 ***)&v30 + 1) != &v30 )
        {
          goto LABEL_26;
        }
        *p_Buffer = (PWCH)&v30;
        *(_QWORD *)&PoolWithTag[1].Length = v11;
        *v11 = p_Buffer;
        *((_QWORD *)&v30 + 1) = &PoolWithTag->Buffer;
        PoolWithTag[1].Buffer = *v8;
        v12 = v33;
        *(_DWORD *)&PoolWithTag[4].Length = *((_DWORD *)v33 + 264);
        *(_QWORD *)&PoolWithTag[5].Length = (char *)PoolWithTag + 72;
        PoolWithTag[4].Buffer = (PWCH)&PoolWithTag[4].Buffer;
        v13 = v12 + 16;
        Source = (PCWSTR)(v12 + 16);
        v14 = -1LL;
        do
        {
          ++v14;
        }
        while ( *((_WORD *)v13 + v14) );
        v15 = 2 * (_DWORD)v14 == 0;
        v16 = 2 * v14;
        v40 = v16;
        if ( !v15 )
        {
          v17 = (WCHAR *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v16, 'NTtN');
          PoolWithTag[3] = 0LL;
          PoolWithTag[3].MaximumLength = v16;
          PoolWithTag[3].Buffer = v17;
          RtlAppendUnicodeToString(PoolWithTag + 3, Source);
        }
      }
      TieringRegionInfo = NtfsQueryTieringRegionInfo(a1, PoolWithTag, v33);
      v29 = TieringRegionInfo;
      if ( TieringRegionInfo < 0 )
      {
        goto LABEL_73;
      }
      if ( *(_QWORD *)&PoolWithTag[2].Length )
      {
        if ( ((__int64)PoolWithTag[1].Buffer & 0x20000) != 0 )
        {
          v38 = PoolWithTag;
        }
        else
        {
          v3 = PoolWithTag;
          v37 = PoolWithTag;
        }
        NtfsInitializeCachedRuns(a1, (__int64)PoolWithTag, (__int64)&PoolWithTag[5].Buffer, v31);
        PoolWithTag[10].Buffer = (PWCH)&PoolWithTag[5].Buffer;
      }
      else
      {
        Buffer = (UNICODE_STRING **)PoolWithTag->Buffer;
        v19 = *(PVOID **)&PoolWithTag[1].Length;
        if ( Buffer[1] != (UNICODE_STRING *)&PoolWithTag->Buffer || *v19 != &PoolWithTag->Buffer )
        {
LABEL_26:
          __fastfail(3u);
        }
        *v19 = Buffer;
        Buffer[1] = (UNICODE_STRING *)v19;
        v20 = PoolWithTag[3].Buffer;
        if ( v20 )
        {
          if ( v20 != L"Default" )
          {
            ExFreePoolWithTag(v20, 0);
            PoolWithTag[3].Buffer = 0LL;
          }
        }
        ExFreePoolWithTag(PoolWithTag, 0);
        v36 = 0LL;
      }
      v35 = ++v5;
    }
    *(_DWORD *)(v2 + 568) |= 1u;
    TieringRegionInfo = NtfsDeviceIoControl(
                          a1,
                          *(_DEVICE_OBJECT **)(*(_QWORD *)(a1 + 96) + 224LL),
                          0x2D1080u,
                          0,
                          0LL,
                          0,
                          &v42,
                          0xCu,
                          0LL);
    v29 = TieringRegionInfo;
    if ( TieringRegionInfo < 0 )
    {
      v42 = 0LL;
      v43 = 0;
      TieringRegionInfo = 0;
      v29 = 0;
    }
    SetFlagInterlocked((unsigned int *)(v2 + 24), 0x400u);
    v21 = (__int128 *)(v2 + 512);
    if ( *(__int128 **)v21 != v21 )
    {
      v34 = *v21;
      *(_QWORD *)(v34 + 8) = &v34;
      **((_QWORD **)&v34 + 1) = &v34;
    }
    *v21 = v30;
    *(_QWORD *)(*(_QWORD *)v21 + 8LL) = v21;
    **(_QWORD **)(v2 + 520) = v21;
    *((_QWORD *)&v30 + 1) = &v30;
    *(_QWORD *)&v30 = &v30;
    *(_QWORD *)(v2 + 528) = v3;
    v22 = v38;
    *(_QWORD *)(v2 + 536) = v38;
    if ( (*(_DWORD *)(v2 + 4) & 0x2000000) == 0 && (*(_DWORD *)(v2 + 24) & 0x810) == 0 && v3 && v22 )
    {
      v45 = 0LL;
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(v2 + 2160))
        && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v2 + 2160)) )
      {
        NtfsCleanupTieringInfo((_QWORD **)(v2 + 512));
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 287440LL);
      }
      NtfsFillVcbVolumeGuid(a1);
      v23 = *(_QWORD *)(v2 + 7792) - v45;
      if ( !v23 )
      {
        v23 = *(_QWORD *)(v2 + 7800) - *((_QWORD *)&v45 + 1);
      }
      if ( v23 )
      {
        v25 = v2 + 8212;
        *(_OWORD *)(v2 + 8212) = *(_OWORD *)(v2 + 7792);
      }
      else
      {
        if ( !(_DWORD)v42 )
        {
          TieringRegionInfo = -1073741823;
          if ( NtfsStatusDebugFlags )
          {
            v24 = 287460;
LABEL_71:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, v24);
            goto LABEL_72;
          }
          goto LABEL_72;
        }
        v25 = v2 + 8212;
        *(_OWORD *)(v2 + 8212) = 0LL;
        *(_DWORD *)(v2 + 8212) = HIDWORD(v42);
        *(_DWORD *)(v2 + 8216) = v43;
      }
      if ( a1 && (ActivityIdThread = *(LPCGUID *)(a1 + 112)) != 0LL
        || (ActivityIdThread = IoGetActivityIdThread()) != 0LL )
      {
        *(GUID *)&v44[1] = *ActivityIdThread;
        v44[0] = &v44[1];
      }
      else
      {
        v44[0] = 0LL;
      }
      TieringRegionInfo = FsRtlHeatInit(v2 + 8200, v25);
      v29 = TieringRegionInfo;
      if ( TieringRegionInfo < 0 )
      {
        if ( NtfsStatusDebugFlags
          && v29 < 0xFFFFFFED
          && v29 != -1073741802
          && v29 != -1073741807
          && v29 + 2147483643 > 1
          && v29 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v29, 0x4632Du);
        }
        TieringRegionInfo = 0;
        goto LABEL_72;
      }
      SetFlagInterlocked((unsigned int *)(v2 + 24), 0x800u);
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 248) + 16LL) + 48LL) & 0x100) != 0 )
      {
        *(_DWORD *)(v2 + 8204) &= ~2u;
      }
      v27 = *(_DWORD *)(v2 + 8204);
      *(_DWORD *)(v2 + 8208) = v27 & 7;
      if ( (*(_DWORD *)(v2 + 24) & 0x4000) != 0 )
      {
        *(_DWORD *)(v2 + 8204) = v27 & 0xFFFFFFF8;
      }
    }
  }
LABEL_73:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  NtfsCleanupTieringInfo((_QWORD **)&v30);
  result = NtfsCleanupTieringInfo((_QWORD **)&v34);
  if ( TieringRegionInfo < 0 )
  {
    return (_QWORD *)NtfsCreateDefaultTier(a1);
  }
  return result;
}
