/*
 * XREFs of NtfsVerifyAndFixFileNamesInIndices
 * Callers:
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     __security_check_cookie
 *     DeleteFromIndex
 *     FindFirstIndexEntry
 *     FindNextIndexEntry2
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAddIndexEntry
 *     NtfsCleanupIndexContext
 *     NtfsCreateScb
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRepairDeleteAttribute
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTryOpenFcb
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileNameInParent
 */

void __fastcall NtfsVerifyAndFixFileNamesInIndices(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int **a4,
        __int64 a5,
        __int64 a6)
{
  __int16 *Scb; // r13
  __int64 v9; // rdi
  __int64 *v10; // r12
  size_t v11; // rbx
  wchar_t *PoolWithTag; // rax
  wchar_t *v13; // r14
  size_t v14; // rbx
  char v15; // bl
  int v16; // eax
  unsigned int v17; // ebx
  __int64 v18; // rbx
  __int64 v19; // r8
  int NextIndexEntry2; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r9
  __int64 v25; // r10
  __int64 v26; // rcx
  char v27; // al
  __int64 *v28; // rax
  _QWORD *v29; // rbx
  int v30; // [rsp+20h] [rbp-268h]
  char v31; // [rsp+40h] [rbp-248h]
  char v32; // [rsp+42h] [rbp-246h]
  char v33[21]; // [rsp+43h] [rbp-245h] BYREF
  const wchar_t *v34; // [rsp+58h] [rbp-230h]
  unsigned int v35; // [rsp+60h] [rbp-228h]
  __int64 v36; // [rsp+68h] [rbp-220h]
  __int64 v37; // [rsp+70h] [rbp-218h]
  __int64 v38; // [rsp+78h] [rbp-210h]
  __int64 v39; // [rsp+80h] [rbp-208h]
  __int16 *v40; // [rsp+88h] [rbp-200h]
  int v41; // [rsp+90h] [rbp-1F8h]
  int v42; // [rsp+94h] [rbp-1F4h]
  unsigned int **v43; // [rsp+98h] [rbp-1F0h]
  const wchar_t *v44; // [rsp+A0h] [rbp-1E8h]
  __int64 *v45; // [rsp+A8h] [rbp-1E0h]
  wchar_t *v46; // [rsp+B0h] [rbp-1D8h]
  __int64 v47[46]; // [rsp+C0h] [rbp-1C8h] BYREF
  __int128 v48; // [rsp+230h] [rbp-58h] BYREF
  __int64 v49; // [rsp+240h] [rbp-48h]

  v43 = a4;
  v36 = a2;
  v37 = a1;
  v39 = a5;
  v33[2] = 0;
  v31 = 0;
  v32 = 0;
  *(_QWORD *)&v33[5] = 0LL;
  Scb = 0LL;
  v40 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  memset(v47, 0, sizeof(v47));
  v44 = L"?";
  v9 = a3 + *(unsigned __int16 *)(a3 + 20);
  v38 = v9;
LABEL_2:
  v34 = 0LL;
  while ( *(_DWORD *)v9 <= 0x30u )
  {
    if ( *(_DWORD *)v9 == 48 )
    {
      v10 = (__int64 *)(v9 + *(unsigned __int16 *)(v9 + 20));
      v45 = v10;
      v11 = *((unsigned __int8 *)v10 + 64);
      v41 = v11;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, 2LL * (unsigned int)(v11 + 1), 'HFtN');
      v13 = PoolWithTag;
      v46 = PoolWithTag;
      v34 = PoolWithTag;
      if ( PoolWithTag )
      {
        v14 = v11;
        memmove(PoolWithTag, (char *)v10 + 66, v14 * 2);
        v13[v14] = 0;
      }
      else
      {
        v13 = L"?";
        v34 = L"?";
      }
      v15 = 0;
      if ( *(_QWORD *)&v33[5] )
      {
        goto LABEL_23;
      }
      v16 = NtfsTryOpenFcb(a1, *(_QWORD *)(a1 + 96), 12, (__int64 *)&v33[5], *v10);
      v35 = v16;
      if ( v16 != -1073741275 && v16 != -1073741807 )
      {
        if ( v16 < 0 )
        {
          v17 = v35;
          if ( NtfsStatusDebugFlags
            && v35 < 0xFFFFFFED
            && v35 != -1073741802
            && v35 + 2147483643 > 1
            && v35 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, v35, 0x2E1C39u);
          }
          NtfsRaiseStatusInternal(a1, v17, 0LL, 0LL, 3021881LL);
        }
        goto LABEL_22;
      }
      *(_QWORD *)(a6 + 88) |= 0x800000uLL;
      v18 = v36;
      NtfsRepairLogAddMsg(a6, 27295, L"%I64x%ls%I64x", *v10, v13, *(_QWORD *)(v36 + 8));
      if ( !v33[2] && *(_DWORD *)(*(unsigned int *)(v9 + 4) + v9) != 48 )
      {
        NtfsRepairRedirect(a1, v39, (__int64 *)a6, 0);
        v15 = 0;
LABEL_22:
        Scb = NtfsCreateScb(a1, *(__int64 *)&v33[5], 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
        v40 = Scb;
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)Scb, 0);
        v32 = 1;
LABEL_23:
        v33[1] = 0;
        memset(v47, 0, sizeof(v47));
        v47[12] = (__int64)&v47[14];
        LOWORD(v47[41]) = 3;
        v31 = 1;
        FindFirstIndexEntry(a1, (__int64)Scb, (__int64)v10, (__int64)v47);
        v42 = 0;
        NextIndexEntry2 = FindNextIndexEntry2((_LIST_ENTRY *)a1, (__int64)Scb, (__int64)v10, (__int64)v47, 0, 0LL);
        v21 = v36;
        if ( NextIndexEntry2 < 0 )
        {
          *(_QWORD *)(a6 + 88) |= 0x1000000uLL;
          NtfsRepairLogAddMsg(
            a6,
            27294,
            L"%I64x%I64x%ls",
            *(_QWORD *)(v21 + 8),
            *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL),
            v13);
          goto LABEL_41;
        }
        v22 = v47[38];
        v23 = *(_QWORD *)(v47[38] + 24);
        if ( *(_QWORD *)(v36 + 8) == *(_QWORD *)v23 )
        {
          v25 = *(_QWORD *)&v33[5];
          if ( *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL) != *(_QWORD *)(v23 + 16) )
          {
            *(_QWORD *)(a6 + 88) |= 0x2000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27260,
              L"%I64x%I64x%ls%I64x",
              *(_QWORD *)(v25 + 8),
              *(_QWORD *)(*(_QWORD *)(v22 + 24) + 16LL),
              v13,
              *(_QWORD *)(v21 + 8));
            goto LABEL_35;
          }
          if ( *(_BYTE *)(v23 + 81) != *((_BYTE *)v10 + 65) )
          {
            *(_QWORD *)(a6 + 88) |= 0x20000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27296,
              L"%x%ls%I64x%I64x",
              *(unsigned __int8 *)(*(_QWORD *)(v22 + 24) + 81LL),
              v13,
              *(_QWORD *)(v25 + 8),
              *(_QWORD *)(v21 + 8));
            goto LABEL_35;
          }
          v33[2] = 1;
          v15 = 0;
        }
        else
        {
          if ( *(_DWORD *)(v36 + 8) == (unsigned int)*(_QWORD *)v23 )
          {
            *(_QWORD *)(a6 + 88) |= 0x4000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27261,
              L"%I64x%ls%I64x%I64x",
              *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL),
              v13,
              **(_QWORD **)(v22 + 24),
              *(_QWORD *)(v21 + 8));
LABEL_35:
            v15 = 1;
            v26 = *((_QWORD *)Scb + 66);
            if ( v26 )
            {
              ++*(_DWORD *)(v26 + 224);
            }
            DeleteFromIndex(a1, (__int64)Scb, (__int64)v47, v24);
            NtfsCleanupIndexContext(a1, (__int64)v47);
            v31 = 0;
            *(_DWORD *)(a6 + 12) |= 1u;
            *(_QWORD *)(a6 + 96) |= 0x100uLL;
            NtfsRepairLogAddMsg(
              a6,
              26065,
              L"%I64x%I64x%ls",
              *(_QWORD *)(v36 + 8),
              *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL),
              v13);
            v27 = 1;
            v33[1] = 1;
LABEL_40:
            if ( v27 )
            {
LABEL_41:
              if ( (*(_DWORD *)(v36 + 4) & 8) == 0 )
              {
                NtfsUpdateFcbInfoFromDisk(a1, 0, 0, v36, 0LL, 0LL);
              }
              v28 = v47;
              if ( v15 )
              {
                v28 = 0LL;
              }
              v29 = (_QWORD *)v36;
              NtfsAddIndexEntry(
                a1,
                (__int64)Scb,
                (__int64)v10,
                *(_DWORD *)(v9 + 16),
                (_QWORD *)(v36 + 8),
                v28,
                (__int64)&v48);
              NtfsUpdateFileNameInParent(a1, v29, &v48, (__int64)Scb, (__int64)v10, 1, 1);
              *(_DWORD *)(a6 + 12) |= 1u;
              *(_QWORD *)(a6 + 96) |= 0x1000000uLL;
              NtfsRepairLogAddMsg(a6, 26101, L"%I64x%I64x%ls", v29[1], *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL), v13);
              v33[2] = 1;
            }
            v9 += *(unsigned int *)(v9 + 4);
            v38 = v9;
            goto LABEL_47;
          }
          v15 = 0;
          NtfsRepairRedirect(a1, v39, (__int64 *)a6, 0);
        }
        v27 = v33[1];
        goto LABEL_40;
      }
      NtfsRepairDeleteAttribute(a1, v18, v19, v43, v30, (unsigned int *)v9, v39, a6);
LABEL_47:
      if ( v31 )
      {
        NtfsCleanupIndexContext(a1, (__int64)v47);
        v31 = 0;
      }
      if ( *(_QWORD *)&v33[5]
        && (*(_DWORD *)v9 != 48
         || *(_QWORD *)(*(unsigned __int16 *)(v9 + 20) + v9) != *(_QWORD *)(*(_QWORD *)&v33[5] + 8LL)) )
      {
        v33[0] = 0;
        if ( v32 )
        {
          NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 23), 0);
          v32 = 0;
        }
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(*(_QWORD *)&v33[5] + 96LL) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v33[5] + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)&v33[5] + 96LL) + 656LL, 0LL);
        NtfsTeardownStructures(a1, *(__int64 *)&v33[5], 0LL, 0, v33);
        if ( !v33[0] )
        {
          NtfsReleaseFcbEx(a1, *(__int64 *)&v33[5], 0);
        }
        *(_QWORD *)&v33[5] = 0LL;
        v9 = v38;
        Scb = v40;
        v13 = (wchar_t *)v34;
      }
      if ( v13 && v13 != L"?" )
      {
        ExFreePoolWithTag(v13, 0);
        goto LABEL_2;
      }
    }
    else
    {
      v9 += *(unsigned int *)(v9 + 4);
      v38 = v9;
    }
  }
}
