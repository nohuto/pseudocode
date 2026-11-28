/*
 * XREFs of NtfsOplockRequest @ 0x14023EFF0
 * Callers:
 *     NtfsUserFsRequest @ 0x1401FDD70 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140008970 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 */

__int64 __fastcall NtfsOplockRequest(__int64 a1, _IRP *a2)
{
  __int64 v4; // r8
  __int64 v5; // rcx
  int v6; // esi
  __int64 v7; // rax
  __int64 v8; // r14
  __int64 v9; // r13
  int v10; // edx
  char v11; // r12
  int v12; // r15d
  unsigned int v13; // edx
  int v14; // ecx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // r15
  __int64 v18; // rax
  ULONG v19; // esi
  __int64 v20; // rax
  __int64 v21; // rcx
  char v22; // r12
  __int64 v23; // rsi
  __int64 v24; // rsi
  bool v25; // zf
  __int64 v26; // rdx
  __int64 v27; // r15
  __int64 v28; // r15
  __int64 v29; // rcx
  unsigned int v31; // r8d
  char v32; // [rsp+30h] [rbp-88h]
  __int64 v33; // [rsp+38h] [rbp-80h]
  ULONG OpenCount; // [rsp+40h] [rbp-78h]
  int v35; // [rsp+44h] [rbp-74h]
  __int64 v36; // [rsp+50h] [rbp-68h]
  unsigned __int64 v37; // [rsp+C8h] [rbp+10h]
  unsigned __int32 Flags; // [rsp+D8h] [rbp+20h]

  v37 = (unsigned __int64)a2;
  OpenCount = 0;
  v35 = 0;
  v4 = 0LL;
  v36 = 0LL;
  v32 = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v5 + 24);
  v7 = *(_QWORD *)(v5 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  if ( v8 )
  {
    v9 = *(_QWORD *)(v7 + 32);
    v33 = *(_QWORD *)(v8 + 184);
    v10 = *(_DWORD *)(*(_QWORD *)(v8 + 192) + 4LL);
    if ( (v10 & 1) == 0 && (!v9 || *(_BYTE *)(v9 + 88) != 4 || (v10 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    v11 = 1;
    v4 = 0LL;
    if ( v9 )
      v12 = *(unsigned __int8 *)(v9 + 88);
    else
      v12 = 5;
  }
  else
  {
    v9 = 0LL;
    v33 = 0LL;
    v11 = 1;
    v12 = 1;
  }
  if ( v12 != 3 && (v12 != 2 || *(_WORD *)v8 == 1798) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1208FAu);
    NtfsExtendedCompleteRequestInternal(a1, v37, -1073741811, v37 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v31 = 1181947;
    goto LABEL_153;
  }
  v13 = *(_DWORD *)(v5 + 8);
  if ( v13 && v6 != 590400 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x120905u);
    NtfsExtendedCompleteRequestInternal(a1, v37, -1073741811, v37 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v31 = 1181958;
    goto LABEL_153;
  }
  if ( v9 && (*(_DWORD *)(v9 + 4) & 0x2000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x120912u);
    NtfsExtendedCompleteRequestInternal(a1, v37, -1073741811, v37 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v31 = 1181971;
    goto LABEL_153;
  }
  if ( v6 != 590400 || (v4 = *((_QWORD *)a2 + 3), v36 = v4, *(_DWORD *)(v5 + 16) >= 0xCu) && v13 >= 0x18 )
  {
    if ( v12 != 3 )
    {
LABEL_16:
      *(_DWORD *)(a1 + 12) |= 1u;
      v14 = 273;
      if ( (unsigned int)(v6 - 589824) <= 8 && _bittest(&v14, v6 - 589824)
        || v6 == 589916
        || v6 == 590400 && (*(_DWORD *)(v4 + 8) & 1) != 0 )
      {
        NtfsAcquireExclusiveFcb(a1, v33, v8, 0);
        v35 = 1;
        v15 = *(_QWORD *)(v33 + 328);
        if ( v15 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v15 + 136), 1u);
          v32 = 1;
          if ( *(_QWORD *)(*(_QWORD *)(v33 + 328) + 24LL)
            || v12 == 3 && (v29 = *(_QWORD *)(v8 + 528)) != 0 && !RtlIsGenericTableEmptyAvl((PRTL_AVL_TABLE)(v29 + 120)) )
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC00000E2, 0x120966u);
            Flags = -1073741598;
            v17 = v33;
            goto LABEL_107;
          }
        }
        if ( FsRtlOplockIsSharedRequest(a2) )
        {
          if ( v12 == 2 )
          {
            v16 = *(_QWORD *)(v8 + 584);
            if ( v16 )
              OpenCount = (unsigned __int8)FsRtlCheckLockForOplockRequest(v16, v8 + 24) == 0;
          }
        }
        else
        {
          OpenCount = *(_DWORD *)(v8 + 208);
        }
        v17 = v33;
      }
      else
      {
        if ( ((unsigned int)(v6 - 589836) > 8 || !_bittest(&v14, v6 - 589836))
          && v6 != 589904
          && (v6 != 590400 || (*(_DWORD *)(v4 + 8) & 2) == 0) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x12099Cu);
          Flags = -1073741811;
          v17 = v33;
          goto LABEL_107;
        }
        v17 = v33;
        NtfsAcquireSharedFcb(a1, v33, v8, 0);
        v35 = 1;
      }
      if ( v6 == 589916 || v6 == 589832 )
        goto LABEL_32;
      if ( v6 != 590400 )
        goto LABEL_35;
      if ( (*(_DWORD *)(v36 + 4) & 2) != 0 )
      {
LABEL_32:
        if ( !*(_WORD *)(v17 + 188) || (v18 = *(_QWORD *)(v9 + 72)) != 0 && (*(_DWORD *)(v18 + 4) & 1) != 0 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0x1209AEu);
          Flags = -1073741738;
          goto LABEL_107;
        }
      }
      if ( v6 == 590400 && !FsRtlOplockIsSharedRequest(a2) && *(_DWORD *)(v8 + 208) > 1u )
      {
        v22 = 1;
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 104LL) + 8LL));
        v23 = *(_QWORD *)(v8 + 480);
        if ( v23 == v8 + 480 )
          v24 = 0LL;
        else
          v24 = v23 - 40;
        while ( v24 )
        {
          if ( (*(_DWORD *)(v24 + 4) & 0x88000) == 0 && (*(_DWORD *)(v24 + 8) & 0x40) != 0 )
          {
            v27 = v24;
            while ( 1 )
            {
              v28 = *(_QWORD *)(v27 + 40);
              if ( v8 + 480 == v28 )
                goto LABEL_74;
              v27 = v28 - 40;
              if ( v27
                && (*(_DWORD *)(v27 + 4) & 0x88000) == 0
                && (*(_DWORD *)(v27 + 8) & 0x40) != 0
                && !FsRtlOplockKeysEqual(*(PFILE_OBJECT *)(v24 + 112), *(PFILE_OBJECT *)(v27 + 112)) )
              {
                v22 = 0;
                goto LABEL_74;
              }
              if ( !v27 )
                goto LABEL_74;
            }
          }
          v26 = *(_QWORD *)(v24 + 40);
          v24 = 0LL;
          if ( v8 + 480 != v26 )
            v24 = v26 - 40;
        }
LABEL_74:
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v8 + 184) + 104LL) + 8LL));
        v25 = v22 == 0;
        v11 = 1;
        v19 = !v25;
LABEL_36:
        if ( IoGetRequestorProcess(a2) )
          IoIs32bitProcess(a2);
        Flags = FsRtlOplockFsctrlEx((POPLOCK)(v8 + 88), a2, OpenCount, v19);
        if ( NtfsStatusDebugFlags
          && Flags
          && Flags != 294
          && Flags - 298 > 1
          && Flags < 0xFFFFFFED
          && Flags != -1073741608
          && Flags != -1073741802
          && Flags != -1073741807
          && Flags + 2147483643 > 1
          && Flags != 259 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, Flags, 0x120A08u);
        }
        v37 = 0LL;
        if ( (*(_DWORD *)(*(_QWORD *)(v8 + 192) + 4LL) & 0x4000005) == 1
          && *(_WORD *)v8 == 1797
          && FsRtlOplockIsFastIoPossible((POPLOCK)(v8 + 88)) )
        {
          if ( *(_DWORD *)(v8 + 452)
            || (v20 = *(_QWORD *)(v8 + 584)) != 0 && *(_BYTE *)(v20 + 16)
            || (v21 = *(_QWORD *)(v8 + 192), (*(_DWORD *)(v21 + 4) & 0x2000000) != 0)
            || (*(_DWORD *)(v8 + 512) & 0x4000000) != 0
            || *(_QWORD *)(v8 + 528)
            || *(_QWORD *)(v21 + 40) )
          {
            *(_BYTE *)(v8 + 5) = 2;
            v17 = v33;
            goto LABEL_107;
          }
        }
        else
        {
          v11 = 0;
        }
        *(_BYTE *)(v8 + 5) = v11;
        v17 = v33;
LABEL_107:
        if ( v32 )
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v17 + 328) + 136LL));
        if ( v35 )
          NtfsReleaseFcbEx(a1, v17, 0);
        if ( NtfsStatusDebugFlags
          && Flags
          && Flags != 294
          && Flags - 298 > 1
          && Flags < 0xFFFFFFED
          && Flags != -1073741608
          && Flags != -1073741802
          && Flags != -1073741807
          && Flags + 2147483643 > 1
          && Flags != 259 )
        {
          NtfsStatusTraceAndDebugInternal(a1, Flags, 0x120A28u);
        }
        NtfsExtendedCompleteRequestInternal(a1, v37, Flags, v37 != 0, (Flags & 0x80000000) == 0);
        return Flags;
      }
LABEL_35:
      v19 = 0;
      goto LABEL_36;
    }
    if ( v6 == 590400 && FsRtlOplockIsSharedRequest(a2) )
    {
      v4 = v36;
      goto LABEL_16;
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x120935u);
    NtfsExtendedCompleteRequestInternal(a1, v37, -1073741811, v37 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return 3221225485LL;
    v31 = 1182006;
LABEL_153:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v31);
    return 3221225485LL;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x120928u);
  NtfsExtendedCompleteRequestInternal(a1, v37, -1073741789, v37 != 0, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000023, 0x120929u);
  return 3221225507LL;
}
