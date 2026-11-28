/*
 * XREFs of TxfTransCleanupTxfWriterInformation @ 0x14020581C
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1401EB838 (TxfTransCleanupOnTransEnd.c)
 *     TxfTransMgrAbort @ 0x14026208C (TxfTransMgrAbort.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsReleaseVcb @ 0x1400142E0 (NtfsReleaseVcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     TxfBuildIsolatedNormalizedName @ 0x140102F58 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMakeTxfFcbLarge @ 0x14019C83C (TxfMakeTxfFcbLarge.c)
 *     NtfsAcquireSharedVcb @ 0x14019F400 (NtfsAcquireSharedVcb.c)
 *     NtfsFreeFcbUsnRecord @ 0x1402063D0 (NtfsFreeFcbUsnRecord.c)
 */

void __fastcall TxfTransCleanupTxfWriterInformation(__int64 a1, __int64 a2, int a3)
{
  char v5; // r12
  int v6; // ecx
  bool v7; // dl
  _QWORD *v8; // rax
  _QWORD *v9; // r15
  __int64 v10; // rbx
  _QWORD *v11; // rdi
  _QWORD *v12; // rcx
  char v13; // r8
  unsigned __int64 v14; // rax
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // rdx
  _QWORD *v18; // rax
  __int64 v19; // r9
  _QWORD *i; // rcx
  unsigned int *v21; // r9
  __int64 v22; // rax
  unsigned int *j; // r9
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rbx
  unsigned int v27; // eax
  char v28; // [rsp+23h] [rbp-B5h]
  __int64 v29; // [rsp+28h] [rbp-B0h]
  __int64 v30; // [rsp+30h] [rbp-A8h]
  _QWORD *v31; // [rsp+48h] [rbp-90h]
  PVOID P[2]; // [rsp+58h] [rbp-80h] BYREF
  __int64 v33; // [rsp+68h] [rbp-70h]
  unsigned int *v34; // [rsp+70h] [rbp-68h]
  __int64 v35; // [rsp+78h] [rbp-60h]
  _QWORD *v36; // [rsp+80h] [rbp-58h]
  unsigned __int64 v37; // [rsp+88h] [rbp-50h]
  unsigned __int64 v38; // [rsp+90h] [rbp-48h]
  bool v39; // [rsp+E8h] [rbp+10h]
  __int64 v41; // [rsp+F8h] [rbp+20h] BYREF

  v41 = 0LL;
  v30 = *(_QWORD *)(a2 + 208);
  v5 = 0;
  v28 = 0;
  *(_OWORD *)P = 0LL;
  v6 = *(_DWORD *)(a1 + 12);
  v7 = (v6 & 1) == 0;
  v39 = v7;
  if ( (*(_DWORD *)(a2 + 16) & 0x4020) == 0 )
  {
    if ( a3 )
    {
      *(_DWORD *)(a1 + 12) = v6 | 1;
      NtfsAcquireSharedVcb(a1, *(_QWORD *)(a1 + 96), 0);
      v5 = 1;
      v28 = 1;
    }
    v8 = (_QWORD *)(a2 + 192);
    v36 = (_QWORD *)(a2 + 192);
    v9 = *(_QWORD **)(a2 + 192);
    v31 = v9;
    v33 = 0xFFFFFFFFFFFFLL;
    while ( v9 != v8 )
    {
      v10 = 0LL;
      v41 = 0LL;
      v11 = v9 - 9;
      v29 = (__int64)(v9 - 9);
      if ( !*((_WORD *)v9 + 36) && (*((_DWORD *)v11 + 1) & 4) == 0 )
        goto LABEL_21;
      ExAcquirePushLockSharedEx(*(_QWORD *)(v30 + 16) + 656LL, 0LL);
      v12 = *(_QWORD **)(*(_QWORD *)(v30 + 16) + 1344LL);
      v13 = 0;
      if ( v12 )
      {
        while ( 1 )
        {
          v14 = v11[1];
          v37 = v14;
          v15 = *(v12 - 2);
          v38 = v15;
          if ( (v33 & v14) >= (v15 & 0xFFFFFFFFFFFFLL) )
          {
            if ( (v33 & v14) > (v15 & 0xFFFFFFFFFFFFLL) )
              goto LABEL_12;
            v16 = HIWORD(v14);
            v17 = HIWORD(v15);
            if ( (unsigned __int16)v16 >= (unsigned __int16)v17 )
              break;
          }
          v18 = (_QWORD *)*v12;
LABEL_14:
          if ( !v18 )
            goto LABEL_17;
          v12 = v18;
        }
        if ( (unsigned __int16)v16 <= (unsigned __int16)v17 )
        {
          v13 = 1;
          goto LABEL_17;
        }
LABEL_12:
        v18 = (_QWORD *)v12[1];
        goto LABEL_14;
      }
LABEL_17:
      if ( v13 )
      {
        v10 = *(v12 - 1);
        v41 = v10;
      }
      if ( !v10 || (*(_DWORD *)(v10 + 4) & 1) != 0 )
      {
        ExReleasePushLockEx(*(_QWORD *)(v30 + 16) + 656LL, 0LL);
      }
      else
      {
        if ( NtfsAcquireExclusiveFcb(a1, v10, 0LL, 2) )
        {
          ExReleasePushLockEx(*(_QWORD *)(v30 + 16) + 656LL, 0LL);
        }
        else
        {
          _InterlockedAdd((volatile signed __int32 *)(v10 + 28), 1u);
          ExReleasePushLockEx(*(_QWORD *)(v30 + 16) + 656LL, 0LL);
          NtfsAcquireExclusiveFcb(a1, v41, 0LL, 4);
          ExAcquirePushLockSharedEx(*(_QWORD *)(v30 + 16) + 656LL, 0LL);
          _InterlockedDecrement((volatile signed __int32 *)(v10 + 28));
          ExReleasePushLockEx(*(_QWORD *)(v30 + 16) + 656LL, 0LL);
          v11 = v9 - 9;
          v10 = v41;
        }
        if ( *(_QWORD *)(v10 + 296) )
          NtfsFreeFcbUsnRecord(a1, &v41);
        ExAcquireResourceExclusiveLite((PERESOURCE)v11[17], 1u);
        v19 = 0LL;
        while ( 1 )
        {
          for ( i = v19 ? *(_QWORD **)(v19 + 168) : *(_QWORD **)(v10 + 64); i != (_QWORD *)(v10 + 64); i = (_QWORD *)*i )
          {
            v21 = (unsigned int *)(i - 21);
            v22 = i[45];
            if ( !v22 || (*(_DWORD *)(v22 + 24) & 6) == 0 )
              goto LABEL_32;
          }
          v21 = 0LL;
LABEL_32:
          if ( !v21 )
            break;
          ClearFlagInterlocked(v21 + 50, 2);
        }
        for ( j = *(unsigned int **)(v10 + 48); ; j = *(unsigned int **)j )
        {
          v34 = j;
          if ( j == (unsigned int *)(v10 + 48) )
            break;
          if ( (*(j - 13) & 3) == 1 )
          {
            ClearFlagInterlocked(j - 13, 1);
            ++*(_WORD *)(v10 + 188);
            ++*((_DWORD *)v11 + 5);
          }
          *(j - 6) = 0;
        }
        *(_DWORD *)(v10 + 4) &= ~0x20u;
        *(_DWORD *)(v29 + 4) &= ~0x800u;
        *(_WORD *)(v29 + 144) = 0;
        v24 = *(_QWORD *)(v29 + 32);
        v35 = v24;
        while ( v24 )
        {
          if ( (*(_DWORD *)(v24 + 24) & 0x4000) == 0 )
            *(_DWORD *)(v24 + 36) = 0;
          v24 = *(_QWORD *)(v24 + 72);
          v35 = v24;
        }
        v25 = *(_DWORD *)(v29 + 4) | 0x2000000;
        *(_DWORD *)(v29 + 4) = v25;
        if ( a3 && (v25 & 0x280000) == 0x280000 )
        {
          v26 = v41;
          if ( *(_DWORD *)(v41 + 20) > (unsigned int)*(unsigned __int16 *)(v29 + 144) )
          {
            ExReleaseResourceLite(*(PERESOURCE *)(v29 + 136));
            TxfBuildIsolatedNormalizedName(a1, v26, (_UNICODE_STRING *)P);
            ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v29 + 136), 1u);
            TxfMakeTxfFcbLarge(v29);
            *(_OWORD *)(*(_QWORD *)(v29 + 48) + 48LL) = *(_OWORD *)P;
            v27 = *(_DWORD *)(v29 + 4) & 0xFFF7FFFF;
            *(_DWORD *)(v29 + 4) = v27;
            *(_DWORD *)(v29 + 4) = v27 | 0x100000;
            P[1] = 0LL;
          }
        }
        else
        {
          v26 = v41;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v29 + 136));
        NtfsReleaseFcbEx(a1, v26, 0);
        v9 = v31;
        v5 = v28;
      }
LABEL_21:
      v9 = (_QWORD *)*v9;
      v31 = v9;
      v8 = v36;
    }
    v7 = v39;
  }
  if ( v7 )
    *(_DWORD *)(a1 + 12) &= ~1u;
  if ( v5 )
    NtfsReleaseVcb(a1, *(_QWORD *)(a1 + 96));
  if ( P[1] )
    ExFreePoolWithTag(P[1], 0);
}
