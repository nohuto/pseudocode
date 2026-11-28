/*
 * XREFs of NtfsVerifyAndFixFileNamesInIndices @ 0x1400FA280
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsAddIndexEntry @ 0x140140A60 (NtfsAddIndexEntry.c)
 *     FindNextIndexEntry2 @ 0x1401460D0 (FindNextIndexEntry2.c)
 *     FindFirstIndexEntry @ 0x1401468D0 (FindFirstIndexEntry.c)
 *     NtfsTryOpenFcb @ 0x1401564E0 (NtfsTryOpenFcb.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     DeleteFromIndex @ 0x14015E280 (DeleteFromIndex.c)
 *     NtfsCleanupIndexContext @ 0x140160180 (NtfsCleanupIndexContext.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsUpdateFileNameInParent @ 0x1401A5C10 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401AC190 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsRepairLogAddMsg @ 0x140293DEC (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x14029CDFC (NtfsRepairRedirect.c)
 *     NtfsRepairDeleteAttribute @ 0x1402A8F50 (NtfsRepairDeleteAttribute.c)
 */

void __fastcall NtfsVerifyAndFixFileNamesInIndices(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 Scb; // r13
  __int64 v9; // rdi
  __int64 v10; // r12
  size_t v11; // rbx
  wchar_t *PoolWithTag; // rax
  wchar_t *v13; // r14
  size_t v14; // rbx
  char v15; // bl
  int v16; // eax
  int v17; // ebx
  int v18; // ebx
  int v19; // r8d
  int NextIndexEntry2; // eax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r10
  __int64 v25; // rcx
  char v26; // al
  __int64 *v27; // rax
  __int64 v28; // rbx
  int v29; // [rsp+20h] [rbp-268h]
  char v30; // [rsp+40h] [rbp-248h]
  char v31; // [rsp+42h] [rbp-246h]
  _BYTE v32[21]; // [rsp+43h] [rbp-245h] BYREF
  const wchar_t *v33; // [rsp+58h] [rbp-230h]
  unsigned int v34; // [rsp+60h] [rbp-228h]
  __int64 v35; // [rsp+68h] [rbp-220h]
  __int64 v36; // [rsp+70h] [rbp-218h]
  __int64 v37; // [rsp+78h] [rbp-210h]
  __int64 v38; // [rsp+80h] [rbp-208h]
  __int64 v39; // [rsp+88h] [rbp-200h]
  int v40; // [rsp+90h] [rbp-1F8h]
  int v41; // [rsp+94h] [rbp-1F4h]
  __int64 v42; // [rsp+98h] [rbp-1F0h]
  const wchar_t *v43; // [rsp+A0h] [rbp-1E8h]
  __int64 v44; // [rsp+A8h] [rbp-1E0h]
  wchar_t *v45; // [rsp+B0h] [rbp-1D8h]
  __int64 v46[46]; // [rsp+C0h] [rbp-1C8h] BYREF
  __int128 v47; // [rsp+230h] [rbp-58h] BYREF
  __int64 v48; // [rsp+240h] [rbp-48h]

  v42 = a4;
  v35 = a2;
  v36 = a1;
  v38 = a5;
  v32[2] = 0;
  v30 = 0;
  v31 = 0;
  *(_QWORD *)&v32[5] = 0LL;
  Scb = 0LL;
  v39 = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  memset(v46, 0, sizeof(v46));
  v43 = L"?";
  v9 = a3 + *(unsigned __int16 *)(a3 + 20);
  v37 = v9;
LABEL_2:
  v33 = 0LL;
  while ( *(_DWORD *)v9 <= 0x30u )
  {
    if ( *(_DWORD *)v9 == 48 )
    {
      v10 = v9 + *(unsigned __int16 *)(v9 + 20);
      v44 = v10;
      v11 = *(unsigned __int8 *)(v10 + 64);
      v40 = v11;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * (unsigned int)(v11 + 1), 0x4846744Eu);
      v13 = PoolWithTag;
      v45 = PoolWithTag;
      v33 = PoolWithTag;
      if ( PoolWithTag )
      {
        v14 = v11;
        memmove(PoolWithTag, (const void *)(v10 + 66), v14 * 2);
        v13[v14] = 0;
      }
      else
      {
        v13 = L"?";
        v33 = L"?";
      }
      v15 = 0;
      if ( *(_QWORD *)&v32[5] )
        goto LABEL_23;
      v16 = NtfsTryOpenFcb(a1, *(_QWORD *)(a1 + 96), *(_QWORD *)v10);
      v34 = v16;
      if ( v16 != -1073741275 && v16 != -1073741807 )
      {
        if ( v16 < 0 )
        {
          v17 = v34;
          if ( NtfsStatusDebugFlags
            && v34 < 0xFFFFFFED
            && v34 != -1073741802
            && v34 + 2147483643 > 1
            && v34 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v34, 0x2E1C39u);
          }
          NtfsRaiseStatusInternal(a1, v17, 0, 0, 3021881LL);
        }
        goto LABEL_22;
      }
      *(_QWORD *)(a6 + 88) |= 0x800000uLL;
      v18 = v35;
      NtfsRepairLogAddMsg(a6, 27295LL, L"%I64x%ls%I64x", *(_QWORD *)v10, v13, *(_QWORD *)(v35 + 8));
      if ( !v32[2] && *(_DWORD *)(*(unsigned int *)(v9 + 4) + v9) != 48 )
      {
        NtfsRepairRedirect(a1, v38, a6, 0LL);
        v15 = 0;
LABEL_22:
        Scb = NtfsCreateScb(a1, *(_DWORD *)&v32[5], 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
        v39 = Scb;
        NtfsAcquireExclusiveScbEx(a1, Scb, 0);
        v31 = 1;
LABEL_23:
        v32[1] = 0;
        memset(v46, 0, sizeof(v46));
        v46[12] = (__int64)&v46[14];
        LOWORD(v46[41]) = 3;
        v30 = 1;
        FindFirstIndexEntry(a1, Scb);
        v41 = 0;
        NextIndexEntry2 = FindNextIndexEntry2(a1, Scb, 0, 0LL);
        v21 = v35;
        if ( NextIndexEntry2 < 0 )
        {
          *(_QWORD *)(a6 + 88) |= 0x1000000uLL;
          NtfsRepairLogAddMsg(
            a6,
            27294LL,
            L"%I64x%I64x%ls",
            *(_QWORD *)(v21 + 8),
            *(_QWORD *)(*(_QWORD *)&v32[5] + 8LL),
            v13);
          goto LABEL_41;
        }
        v22 = v46[38];
        v23 = *(_QWORD *)(v46[38] + 24);
        if ( *(_QWORD *)(v35 + 8) == *(_QWORD *)v23 )
        {
          v24 = *(_QWORD *)&v32[5];
          if ( *(_QWORD *)(*(_QWORD *)&v32[5] + 8LL) != *(_QWORD *)(v23 + 16) )
          {
            *(_QWORD *)(a6 + 88) |= 0x2000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27260LL,
              L"%I64x%I64x%ls%I64x",
              *(_QWORD *)(v24 + 8),
              *(_QWORD *)(*(_QWORD *)(v22 + 24) + 16LL),
              v13,
              *(_QWORD *)(v21 + 8));
            goto LABEL_35;
          }
          if ( *(_BYTE *)(v23 + 81) != *(_BYTE *)(v10 + 65) )
          {
            *(_QWORD *)(a6 + 88) |= 0x20000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27296LL,
              L"%x%ls%I64x%I64x",
              *(unsigned __int8 *)(*(_QWORD *)(v22 + 24) + 81LL),
              v13,
              *(_QWORD *)(v24 + 8),
              *(_QWORD *)(v21 + 8));
            goto LABEL_35;
          }
          v32[2] = 1;
          v15 = 0;
        }
        else
        {
          if ( *(_DWORD *)(v35 + 8) == (unsigned int)*(_QWORD *)v23 )
          {
            *(_QWORD *)(a6 + 88) |= 0x4000000uLL;
            NtfsRepairLogAddMsg(
              a6,
              27261LL,
              L"%I64x%ls%I64x%I64x",
              *(_QWORD *)(*(_QWORD *)&v32[5] + 8LL),
              v13,
              **(_QWORD **)(v22 + 24),
              *(_QWORD *)(v21 + 8));
LABEL_35:
            v15 = 1;
            v25 = *(_QWORD *)(Scb + 528);
            if ( v25 )
              ++*(_DWORD *)(v25 + 224);
            DeleteFromIndex(a1, Scb, (__int64)v46);
            NtfsCleanupIndexContext(a1, v46);
            v30 = 0;
            *(_DWORD *)(a6 + 12) |= 1u;
            *(_QWORD *)(a6 + 96) |= 0x100uLL;
            NtfsRepairLogAddMsg(
              a6,
              26065LL,
              L"%I64x%I64x%ls",
              *(_QWORD *)(v35 + 8),
              *(_QWORD *)(*(_QWORD *)&v32[5] + 8LL),
              v13);
            v26 = 1;
            v32[1] = 1;
LABEL_40:
            if ( v26 )
            {
LABEL_41:
              if ( (*(_DWORD *)(v35 + 4) & 8) == 0 )
                NtfsUpdateFcbInfoFromDisk(a1, 0LL, 0LL);
              v27 = v46;
              if ( v15 )
                v27 = 0LL;
              v28 = v35;
              NtfsAddIndexEntry(a1, Scb, v35 + 8, (__int64)v27, (__int64)&v47);
              NtfsUpdateFileNameInParent(a1, v10, 1, 1);
              *(_DWORD *)(a6 + 12) |= 1u;
              *(_QWORD *)(a6 + 96) |= 0x1000000uLL;
              NtfsRepairLogAddMsg(
                a6,
                26101LL,
                L"%I64x%I64x%ls",
                *(_QWORD *)(v28 + 8),
                *(_QWORD *)(*(_QWORD *)&v32[5] + 8LL),
                v13);
              v32[2] = 1;
            }
            v9 += *(unsigned int *)(v9 + 4);
            v37 = v9;
            goto LABEL_47;
          }
          v15 = 0;
          NtfsRepairRedirect(a1, v38, a6, 0LL);
        }
        v26 = v32[1];
        goto LABEL_40;
      }
      NtfsRepairDeleteAttribute(a1, v18, v19, v42, v29, v9, v38, a6);
LABEL_47:
      if ( v30 )
      {
        NtfsCleanupIndexContext(a1, v46);
        v30 = 0;
      }
      if ( *(_QWORD *)&v32[5]
        && (*(_DWORD *)v9 != 48
         || *(_QWORD *)(*(unsigned __int16 *)(v9 + 20) + v9) != *(_QWORD *)(*(_QWORD *)&v32[5] + 8LL)) )
      {
        v32[0] = 0;
        if ( v31 )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(Scb + 184), 0);
          v31 = 0;
        }
        ExAcquirePushLockSharedEx(*(_QWORD *)(*(_QWORD *)&v32[5] + 96LL) + 656LL, 0LL);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v32[5] + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)&v32[5] + 96LL) + 656LL, 0LL);
        NtfsTeardownStructures(a1, (__int64)v32);
        if ( !v32[0] )
          NtfsReleaseFcbEx(a1, *(__int64 *)&v32[5], 0);
        *(_QWORD *)&v32[5] = 0LL;
        v9 = v37;
        Scb = v39;
        v13 = (wchar_t *)v33;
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
      v37 = v9;
    }
  }
}
