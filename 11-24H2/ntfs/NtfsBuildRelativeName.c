/*
 * XREFs of NtfsBuildRelativeName @ 0x140169480
 * Callers:
 *     NtfsWalkUpTree @ 0x140169E20 (NtfsWalkUpTree.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     _local_unwind_0 @ 0x14005AB22 (_local_unwind_0.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     TxfMatchIsoNames @ 0x1401CF530 (TxfMatchIsoNames.c)
 *     TxfLookupIsoNameByFileId @ 0x14028952C (TxfLookupIsoNameByFileId.c)
 */

__int64 __fastcall NtfsBuildRelativeName(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v8; // r15d
  __int64 Fcb; // r12
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  unsigned int v16; // r14d
  int v17; // edi
  unsigned int v18; // esi
  int v19; // eax
  int v20; // r8d
  unsigned int v21; // ecx
  unsigned int v22; // edi
  unsigned int v23; // eax
  PVOID PoolWithTag; // rax
  __int64 v25; // rcx
  char v26; // cl
  __int64 v27; // rdx
  _RTL_AVL_TABLE *v28; // rcx
  __int16 *v29; // rax
  __int16 *v30; // r14
  char v31; // al
  char v32; // r14
  __int64 v33; // rdx
  __int16 v34; // cx
  _RTL_AVL_TABLE *v35; // rcx
  __int16 *v36; // rax
  NTSTATUS matched; // eax
  __int64 v38; // r9
  __int64 v39; // r14
  __int64 v40; // r8
  __int64 v42; // [rsp+0h] [rbp-E8h] BYREF
  __int64 v43; // [rsp+20h] [rbp-C8h]
  char v44; // [rsp+40h] [rbp-A8h]
  char v45; // [rsp+41h] [rbp-A7h]
  char v46; // [rsp+42h] [rbp-A6h]
  char v47; // [rsp+43h] [rbp-A5h]
  char v48; // [rsp+44h] [rbp-A4h]
  char v49; // [rsp+45h] [rbp-A3h]
  char v50; // [rsp+46h] [rbp-A2h]
  int v51; // [rsp+48h] [rbp-A0h]
  __int64 Scb; // [rsp+50h] [rbp-98h]
  void *Src; // [rsp+58h] [rbp-90h] BYREF
  __int64 v54; // [rsp+60h] [rbp-88h]
  NTSTATUS v55; // [rsp+68h] [rbp-80h]
  _RTL_AVL_TABLE *v56; // [rsp+70h] [rbp-78h]
  __int64 Buffer; // [rsp+78h] [rbp-70h] BYREF
  __int64 v58; // [rsp+80h] [rbp-68h]
  __int64 v59; // [rsp+88h] [rbp-60h]
  PVOID RestartKey; // [rsp+90h] [rbp-58h] BYREF
  _QWORD v61[2]; // [rsp+98h] [rbp-50h] BYREF
  __int64 *v62; // [rsp+A8h] [rbp-40h]
  PVOID v63; // [rsp+108h] [rbp+20h]
  char i; // [rsp+108h] [rbp+20h]

  v62 = &v42;
  v8 = 0;
  Fcb = 0LL;
  v54 = 0LL;
  Scb = 0LL;
  v45 = 0;
  v47 = 0;
  v49 = 0;
  v46 = 0;
  v44 = 0;
  v48 = 0;
  v59 = a4;
  v50 = 0;
  if ( *(_WORD *)(a5 + 8) )
  {
    v10 = *(_DWORD *)(a2 + 8);
    if ( *(_DWORD *)(a5 + 24) == v10 )
      return 2147483654LL;
    if ( v10 == 5 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0x2221CDu);
      return 3221225530LL;
    }
  }
  if ( *(_BYTE *)(a5 + 33) )
  {
    if ( a4 )
    {
      v11 = *(_QWORD *)(a2 + 328);
      if ( v11 )
      {
        if ( *(_QWORD *)(v11 + 24) != *(_QWORD *)(a5 + 48) )
        {
          v25 = *(_QWORD *)(a2 + 320);
          if ( v25 )
          {
            if ( _InterlockedCompareExchange((volatile signed __int32 *)(v25 + 132), 4, 4) == 2 )
            {
              if ( *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 184LL) + 8LL) )
              {
                v17 = 1;
                Fcb = v54;
                v32 = v47;
              }
              else
              {
                LODWORD(v43) = 66;
                Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a2 + 96), 0LL, *(_QWORD *)a4, v43, 0LL);
                v54 = Fcb;
                v46 = 1;
                Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                v26 = 1;
                v45 = 1;
                v27 = *(_QWORD *)(Scb + 528);
                if ( !v27 )
                {
                  v17 = 1;
                  v32 = v47;
                  goto LABEL_49;
                }
                LODWORD(v58) = 0;
                Buffer = 0LL;
                RestartKey = 0LL;
                ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v27 + 64) + 136LL), 1u);
                v44 = 1;
                LOWORD(Buffer) = 4;
                WORD1(Buffer) = *(unsigned __int8 *)(a4 + 64);
                v58 = a4 + 66;
                v28 = (_RTL_AVL_TABLE *)(*(_QWORD *)(Scb + 528) + 120LL);
                v61[1] = 0LL;
                v29 = (__int16 *)RtlLookupFirstMatchingElementGenericTableAvl(v28, &Buffer, &RestartKey);
                v30 = v29;
                if ( !v29 || *v29 >= 0 )
                  v30 = 0LL;
                v17 = 1;
                v31 = v47;
                for ( i = v47; ; v31 = i )
                {
                  if ( !v30 )
                  {
                    v32 = i;
                    goto LABEL_47;
                  }
                  v34 = *v30;
                  if ( (*v30 & 0x20) != 0 )
                    break;
                  v45 = 0;
                  if ( (v34 & 0x10) != 0 )
                    v31 = 1;
                  i = v31;
                  v47 = v31;
                  v35 = (_RTL_AVL_TABLE *)(*(_QWORD *)(Scb + 528) + 120LL);
                  v56 = v35;
                  v55 = 0;
                  while ( 1 )
                  {
                    v36 = (__int16 *)RtlEnumerateGenericTableWithoutSplayingAvl(v35, &RestartKey);
                    v30 = v36;
                    if ( !v36 )
                      break;
                    matched = TxfMatchIsoNames(v56, v36, &Buffer);
                    v55 = matched;
                    if ( !matched )
                      goto LABEL_75;
                    v35 = v56;
                    if ( matched == -1073741197 )
                      goto LABEL_67;
                  }
                  matched = v55;
LABEL_67:
                  if ( matched )
                  {
LABEL_68:
                    v30 = 0LL;
                    continue;
                  }
LABEL_75:
                  if ( !v30 || *v30 >= 0 )
                    goto LABEL_68;
                }
                v45 = 1;
                v32 = 0;
                v47 = 0;
LABEL_47:
                ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 528) + 64LL) + 136LL));
                v44 = 0;
              }
              v26 = v45;
LABEL_49:
              v44 = 0;
              if ( !v26 )
              {
                if ( v46 )
                {
                  NtfsReleaseFcbEx(a1, Fcb, 0);
                  v46 = 0;
                  Scb = 0LL;
                }
                ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
                v48 = 1;
                v33 = *(_QWORD *)(a2 + 328);
                if ( (*(_DWORD *)(v33 + 4) & 0x80000) != 0 )
                {
                  LODWORD(Src) = 0;
                  v61[0] = 0LL;
                  v38 = *(_QWORD *)(v33 + 48);
                  LODWORD(v43) = 66;
                  Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a2 + 96), 0LL, *(_QWORD *)(v38 + 48), v43, &Src);
                  v54 = Fcb;
                  v46 = 1;
                  v39 = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
                  Scb = v39;
                  v45 = 1;
                  ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v39 + 528) + 64LL) + 136LL), 1u);
                  v44 = 1;
                  if ( TxfLookupIsoNameByFileId(*(_QWORD *)(v39 + 528), a2 + 8, v61) )
                  {
                    v33 = *(_QWORD *)(a2 + 328);
                    v40 = *(_QWORD *)(v33 + 48);
                    if ( *(_DWORD *)v59 != *(_DWORD *)(v40 + 48) )
                    {
                      *(_QWORD *)(a5 + 56) = *(_QWORD *)(v40 + 48);
                      v50 = 1;
                      v33 = *(_QWORD *)(a2 + 328);
                    }
                    v59 = v61[0] + 36LL;
                  }
                  else
                  {
                    v49 = 1;
                    v33 = *(_QWORD *)(a2 + 328);
                  }
                }
                else
                {
                  v44 = 0;
                  if ( !v32 )
                  {
                    v49 = 1;
                    v44 = 0;
                  }
                }
                ExReleaseResourceLite(*(PERESOURCE *)(v33 + 136));
                v48 = 0;
              }
              if ( v49 )
              {
                v19 = 14;
                v16 = 14;
                v18 = 0;
                v51 = 0;
                v17 = 0;
                Src = L"$TxfSystemFile";
              }
              else
              {
                v16 = *(unsigned __int8 *)(v59 + 64);
                v18 = 1;
                v51 = 1;
                v19 = v16;
                Src = (void *)(v59 + 66);
              }
              v48 = 0;
              goto LABEL_22;
            }
            Fcb = v54;
          }
        }
      }
    }
  }
  v12 = *(_QWORD *)(a2 + 320);
  if ( v12 )
  {
    if ( !a4 )
    {
LABEL_32:
      Src = *(void **)(a3 + 664);
      v16 = *(unsigned __int16 *)(a3 + 656) >> 1;
      v51 = 0;
      v19 = v16;
LABEL_33:
      v17 = 0;
      v18 = 0;
      goto LABEL_22;
    }
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v12 + 132), 4, 4) == 2
      && *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 184LL) + 8LL)
      && *(_BYTE *)(a4 + 64) == 1
      && !*(_WORD *)(a4 + 66) )
    {
      Src = L"$TxfSystemFile";
      v19 = 14;
      v16 = 14;
      v51 = 0;
      Fcb = v54;
      goto LABEL_33;
    }
    Fcb = v54;
  }
  if ( !a4 )
    goto LABEL_32;
  if ( *(_BYTE *)(a5 + 32) && a3 && *(_WORD *)(a3 + 656) )
  {
    if ( !*(_BYTE *)(a5 + 33) )
      goto LABEL_32;
    v13 = *(_QWORD *)(a3 + 192);
    v14 = *(_QWORD *)(v13 + 96);
    if ( v14 )
    {
      if ( v14 == a3 )
        goto LABEL_32;
    }
    v15 = *(_QWORD *)(v13 + 6232);
    if ( v15 )
    {
      if ( v15 == a3 )
        goto LABEL_32;
    }
  }
  Src = (void *)(a4 + 66);
  v16 = *(unsigned __int8 *)(a4 + 64);
  v17 = 1;
  v18 = 1;
  v51 = 1;
  v19 = v16;
LABEL_22:
  v20 = *(unsigned __int16 *)(a5 + 8);
  v21 = v20 + 2 * (v17 + v19);
  LODWORD(v56) = v21;
  if ( v21 > *(unsigned __int16 *)(a5 + 10) )
  {
    if ( v21 > 0xFFFE )
    {
      if ( NtfsStatusDebugFlags )
        goto LABEL_36;
      while ( 1 )
      {
        local_unwind_0((__int64)v62, (__int64)&loc_140169CA3);
LABEL_36:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0x2223CDu);
      }
    }
    v22 = ((v21 + 71) & 0xFFFFFFC0) - 8;
    LODWORD(v56) = v22;
    v23 = v22;
    if ( v22 > 0xFFFE )
    {
      LOWORD(v22) = -2;
      LODWORD(v56) = 65534;
      v23 = 65534;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v23, 0x7346744Eu);
    v63 = PoolWithTag;
    if ( *(_WORD *)(a5 + 8) )
    {
      memmove(PoolWithTag, *(const void **)(a5 + 16), *(unsigned __int16 *)(a5 + 8));
      ExFreePoolWithTag(*(PVOID *)(a5 + 16), 0);
      LOWORD(v20) = *(_WORD *)(a5 + 8);
    }
    else
    {
      *(_DWORD *)(a5 + 36) = 2 * v16;
      LOWORD(v20) = 0;
    }
    *(_QWORD *)(a5 + 16) = v63;
    *(_WORD *)(a5 + 10) = v22;
  }
  memmove((void *)(*(_QWORD *)(a5 + 16) + 2LL * (v16 + v18)), *(const void **)(a5 + 16), (unsigned __int16)v20);
  memmove((void *)(*(_QWORD *)(a5 + 16) + 2LL * v18), Src, 2LL * v16);
  if ( v18 )
    **(_WORD **)(a5 + 16) = 92;
  *(_WORD *)(a5 + 8) += 2 * (v16 + v18);
  if ( v44 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(Scb + 528) + 64LL) + 136LL));
  if ( v46 )
    NtfsReleaseFcbEx(a1, Fcb, 0);
  if ( v18 )
  {
    if ( v50 )
    {
      v8 = 31;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x1Fu, 0x222434u);
    }
  }
  else
  {
    return (unsigned int)-2147483642;
  }
  return v8;
}
