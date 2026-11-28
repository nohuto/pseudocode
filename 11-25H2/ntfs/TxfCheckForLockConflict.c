/*
 * XREFs of TxfCheckForLockConflict @ 0x1401667B0
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x140164A80 (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1401658FC (NtfsCheckFileForDelete.c)
 *     NtfsCheckExistingFile @ 0x140180CF0 (NtfsCheckExistingFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsGetNextChildScb @ 0x14001C450 (NtfsGetNextChildScb.c)
 *     TxfRaiseAndAbortAtTopLevelPriv @ 0x14003CEF0 (TxfRaiseAndAbortAtTopLevelPriv.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x140040B80 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x140040D54 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     TxfDereferenceTxfVscb @ 0x14016E738 (TxfDereferenceTxfVscb.c)
 *     NtfsDecrementFcbCloseCount @ 0x1401EB7B0 (NtfsDecrementFcbCloseCount.c)
 */

__int64 __fastcall TxfCheckForLockConflict(__int64 a1, __int64 a2, __int64 a3, int a4, int a5, char a6, char a7)
{
  __int64 v8; // r13
  int v10; // eax
  int v11; // r8d
  __int64 v12; // r15
  int v14; // edx
  volatile signed __int32 *v15; // rax
  char v16; // al
  __int64 v17; // rbx
  int v18; // edi
  __int64 v19; // r11
  __int64 v20; // rcx
  unsigned int v21; // eax
  unsigned int v22; // r8d
  _DWORD *v23; // rdx
  int v24; // edx
  __int64 i; // rcx
  __int64 j; // r13
  __int64 v27; // rbx
  volatile signed __int32 *v28; // rdi
  __int64 v29; // rcx
  __int64 k; // rcx
  __int64 v31; // rax
  __int64 v32; // rbx
  volatile signed __int32 *NextChildScb; // rax
  ULONG HaveUserWritableReferences; // eax
  unsigned int v35; // edx
  char v36; // [rsp+60h] [rbp-118h]
  char v37; // [rsp+61h] [rbp-117h]
  char v38; // [rsp+62h] [rbp-116h]
  unsigned int v39; // [rsp+64h] [rbp-114h]
  int v40; // [rsp+68h] [rbp-110h]
  __int64 v41; // [rsp+70h] [rbp-108h]
  int v42; // [rsp+180h] [rbp+8h]
  __int64 v43; // [rsp+188h] [rbp+10h]

  v43 = a2;
  v8 = a2;
  v37 = 0;
  v39 = 0;
  v36 = 1;
  v10 = *(_DWORD *)(a1 + 428);
  if ( (v10 & 6) != 0 || (v11 = 0, (a4 & 0x10D0116) != 0) )
    v11 = 1;
  v42 = v11;
  v41 = 0LL;
  v12 = 0LL;
  v38 = 0;
  if ( (v10 & 8) != 0 )
    return 0LL;
  if ( *(_WORD *)a3 != 1794 )
  {
    v12 = a3;
    a3 = *(_QWORD *)(a3 + 184);
  }
  v14 = *(_DWORD *)(a3 + 284);
  v40 = v14;
  if ( (*(_DWORD *)(*(_QWORD *)(a3 + 96) + 4LL) & 0x2000000) != 0
    && _InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)(a3 + 320) + 132LL), 4, 4) != 2 )
  {
    if ( !v11 )
      v8 = 0LL;
    v43 = v8;
  }
  v15 = (volatile signed __int32 *)(v12 + 212);
  if ( !v12 )
    v15 = (volatile signed __int32 *)(a3 + 24);
  _InterlockedIncrement(v15);
  while ( 1 )
  {
    v16 = a6;
    if ( !v36 || v39 )
      goto LABEL_110;
    v36 = 0;
    v17 = *(_QWORD *)(a3 + 328);
    v41 = v17;
    if ( v17 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v17 + 136), 1u);
      v37 = 1;
      if ( (*(_DWORD *)(v17 + 4) & 1) != 0 )
      {
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v17 + 24) + 24LL) + 80LL), 1u);
        v38 = 1;
        if ( v8 )
        {
          if ( v8 == *(_QWORD *)(*(_QWORD *)(v17 + 24) + 232LL) )
            goto LABEL_110;
        }
        else if ( (*(_DWORD *)(*(_QWORD *)(v17 + 24) + 16LL) & 0x80000) == 0 )
        {
          if ( (v18 = *(_DWORD *)(v17 + 4), (v18 & 0x4000000) != 0) && (a5 & 2) == 0
            || (v18 & 0x200000) != 0 && (a5 & 4) == 0 )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
            {
              v19 = *(_QWORD *)(v12 + 192);
              v20 = *(_QWORD *)(v19 + 248);
              v21 = *(unsigned __int16 *)(v20 + 6);
              if ( v21 > 0x40 || (v21 & 1) != 0 )
                LOWORD(v21) = 0;
              McTemplateU0ppwwpidd_EtwWriteTransfer(
                *(_QWORD *)(v12 + 184),
                &txfcallbacks_c2104,
                KeGetCurrentThread(),
                v19,
                *(unsigned __int16 *)(v19 + 7872) >> 1,
                *(_QWORD *)(v19 + 7880),
                (unsigned __int16)v21 >> 1,
                v20 + 32,
                *(_QWORD *)(v12 + 184),
                *(_QWORD *)(*(_QWORD *)(v12 + 184) + 8LL),
                *(_DWORD *)(v17 + 4),
                a5);
            }
            if ( !NtfsStatusDebugFlags )
              goto LABEL_109;
            v22 = 2623559;
            goto LABEL_108;
          }
        }
        if ( !v42 || a7 )
          goto LABEL_110;
        v23 = *(_DWORD **)(v17 + 24);
        if ( (v23[4] & 0x80000) != 0 )
        {
          if ( v23[109] < 4u )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
            {
              McTemplateU0ppwwpid_EtwWriteTransfer(*(_QWORD *)(v12 + 184), &txfcallbacks_c2162);
            }
            TxfRaiseAndAbortAtTopLevelPriv(
              a1,
              *(_QWORD *)(v17 + 24),
              1,
              0,
              1,
              -1073741757,
              (__int64)"TxfCheckForLockConflict",
              (__int64)"TxfCallbacks.c",
              133);
          }
          v35 = v23[108];
          if ( NtfsStatusDebugFlags
            && v35
            && v35 != 294
            && v35 - 298 > 1
            && v35 < 0xFFFFFFED
            && v35 != -1073741802
            && v35 + 2147483643 > 1
            && v35 != -1073741807
            && v35 != 259
            && v35 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v35, 0x28088Cu);
          }
          NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(v17 + 24) + 432LL), 0, 0, 2623628LL);
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
        {
          McTemplateU0ppwwpid_EtwWriteTransfer(*(_QWORD *)(v12 + 184), &txfcallbacks_c2192);
        }
        if ( !NtfsStatusDebugFlags )
        {
LABEL_109:
          v39 = -1073741757;
          goto LABEL_110;
        }
        v22 = 2623645;
LABEL_108:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, v22);
        goto LABEL_109;
      }
      v24 = 0;
      for ( i = *(_QWORD *)(v17 + 32); i; i = *(_QWORD *)(i + 72) )
        v24 += *(_DWORD *)(i + 32);
      v11 = v42;
      v16 = a6;
      if ( v8 || !v42 || a6 )
      {
        if ( v24 )
          goto LABEL_110;
      }
      else
      {
        v39 = 0;
        if ( v24 )
        {
          for ( j = *(_QWORD *)(v17 + 32); j; j = *(_QWORD *)(j + 72) )
          {
            v27 = *(_QWORD *)(j + 56);
            while ( v27 && !v39 )
            {
              v28 = (volatile signed __int32 *)v27;
              _InterlockedIncrement((volatile signed __int32 *)(v27 + 4));
              v29 = *(_QWORD *)(v27 + 24);
              if ( v29 && (*(_DWORD *)(v27 + 12) || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(v29 + 16), 0LL)) )
              {
                if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
                  && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x8000) != 0 )
                {
                  McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(*(_QWORD *)(v12 + 184) + 8LL), &txfcallbacks_c2297);
                }
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000043, 0x280908u);
                v39 = -1073741757;
              }
              v27 = *(_QWORD *)(v27 + 32);
              if ( *((_DWORD *)v28 + 1) <= 1u )
              {
                TxfDereferenceTxfVscb((PVOID)v28);
                v36 = 1;
                v37 = 0;
                break;
              }
              _InterlockedDecrement(v28 + 1);
            }
            if ( v36 )
              goto LABEL_77;
            if ( v39 )
              break;
          }
          if ( v39 )
          {
LABEL_77:
            v8 = v43;
            v11 = v42;
            v14 = v40;
            continue;
          }
          v8 = v43;
          v11 = v42;
        }
        for ( k = *(_QWORD *)(v41 + 32); k; k = *(_QWORD *)(k + 72) )
        {
          v31 = *(_QWORD *)(k + 56);
          if ( v31 )
          {
            _InterlockedOr((volatile signed __int32 *)(v31 + 8), 1u);
            _InterlockedOr((volatile signed __int32 *)(*(_QWORD *)(k + 56) + 8LL), 0x20000u);
          }
        }
        *(_DWORD *)(v41 + 4) &= ~8u;
        v16 = a6;
      }
      v14 = v40;
    }
    if ( v8 && (!v16 || v11 && !a7) )
      break;
LABEL_107:
    v11 = v42;
    v14 = v40;
  }
  if ( v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x280996u);
    goto LABEL_94;
  }
  if ( *(_WORD *)(a3 + 188) == *(_WORD *)(a3 + 190) || !v11 )
  {
    v32 = 0LL;
    while ( 1 )
    {
      NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(a3, v32, 0);
      v32 = (__int64)NextChildScb;
      if ( !NextChildScb )
      {
        v8 = v43;
        goto LABEL_107;
      }
      if ( (NextChildScb[1] & 0x20) != 0 )
      {
        _InterlockedIncrement(NextChildScb + 53);
        HaveUserWritableReferences = MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*((_QWORD *)NextChildScb + 36) + 16LL));
        _InterlockedDecrement((volatile signed __int32 *)(v32 + 212));
        if ( HaveUserWritableReferences )
          break;
      }
    }
    if ( !NtfsStatusDebugFlags )
      goto LABEL_94;
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x2809D5u);
    v39 = -1072103423;
  }
  else
  {
    if ( !NtfsStatusDebugFlags )
    {
LABEL_94:
      v39 = -1072103423;
      goto LABEL_110;
    }
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x2809B4u);
    v39 = -1072103423;
  }
LABEL_110:
  if ( v12 )
    _InterlockedDecrement((volatile signed __int32 *)(v12 + 212));
  else
    NtfsDecrementFcbCloseCount(a3);
  if ( v38 )
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v41 + 24) + 24LL) + 80LL));
  if ( v37 )
    ExReleaseResourceLite(*(PERESOURCE *)(v41 + 136));
  return v39;
}
