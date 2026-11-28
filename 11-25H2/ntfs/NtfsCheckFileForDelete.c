/*
 * XREFs of NtfsCheckFileForDelete @ 0x1401658FC
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x140164A80 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetNextChildScb @ 0x14001C450 (NtfsGetNextChildScb.c)
 *     TxfCantFlushDefaultReaderImageSection @ 0x14002CE90 (TxfCantFlushDefaultReaderImageSection.c)
 *     McTemplateU0ppwwpipdw_EtwWriteTransfer @ 0x1400311F4 (McTemplateU0ppwwpipdw_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x140040B80 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x140040D54 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpi_EtwWriteTransfer @ 0x140047F60 (McTemplateU0ppwwpi_EtwWriteTransfer.c)
 *     TxfCheckForLockConflict @ 0x1401667B0 (TxfCheckForLockConflict.c)
 *     NtfsCreateLcb @ 0x140168D10 (NtfsCreateLcb.c)
 *     NtfsLoadSecurityDescriptor @ 0x140191FA0 (NtfsLoadSecurityDescriptor.c)
 *     TxfAccessCheck @ 0x140192190 (TxfAccessCheck.c)
 *     NtfsIsFileDeleteable @ 0x1401A1D80 (NtfsIsFileDeleteable.c)
 *     NtfsCheckShareAccess @ 0x1401B4160 (NtfsCheckShareAccess.c)
 *     NtfsEffectiveMode @ 0x1401D21A0 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsCheckFileForDelete(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8,
        char a9,
        char a10)
{
  int v10; // edi
  __int64 v12; // rbx
  __int64 Lcb; // r13
  __int64 v14; // rsi
  char v16; // r12
  signed int v17; // eax
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int v21; // r8d
  int v22; // r10d
  __int64 v23; // rax
  unsigned __int16 v24; // cx
  __int64 v25; // rax
  unsigned __int16 v26; // cx
  __int64 v27; // r12
  __int64 v28; // rax
  unsigned __int16 v29; // cx
  __int64 v30; // rdx
  unsigned __int16 v31; // ax
  unsigned __int16 v32; // cx
  unsigned int v33; // r8d
  __int64 v34; // rax
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  __int64 v36; // rdx
  unsigned __int16 v37; // ax
  unsigned __int16 v38; // cx
  __int64 i; // rdx
  int v40; // r8d
  volatile signed __int32 *NextChildScb; // r12
  __int64 v42; // r13
  __int64 v43; // rcx
  __int64 v44; // rdx
  unsigned __int16 v45; // ax
  unsigned __int16 v46; // cx
  char v47; // cl
  unsigned int v48; // r8d
  __int64 v49; // rax
  __int64 v50; // rdi
  PGENERIC_MAPPING v51; // rax
  char v52; // r15
  int v53; // esi
  __int64 v54; // rax
  __int64 v55; // rdi
  PGENERIC_MAPPING v56; // rax
  char v57; // [rsp+80h] [rbp-E8h]
  unsigned int v58; // [rsp+84h] [rbp-E4h] BYREF
  char v59; // [rsp+88h] [rbp-E0h] BYREF
  char v60; // [rsp+89h] [rbp-DFh]
  __int128 v61; // [rsp+90h] [rbp-D8h]
  __int64 v62; // [rsp+A0h] [rbp-C8h]
  int v63; // [rsp+A8h] [rbp-C0h] BYREF
  int v64; // [rsp+ACh] [rbp-BCh] BYREF
  __int128 v65; // [rsp+B0h] [rbp-B8h]
  __int128 v66; // [rsp+C0h] [rbp-A8h] BYREF
  _DWORD v67[4]; // [rsp+D0h] [rbp-98h] BYREF
  __int128 v68; // [rsp+E0h] [rbp-88h]
  __int128 v69; // [rsp+F0h] [rbp-78h]
  _QWORD v70[2]; // [rsp+100h] [rbp-68h] BYREF
  __int128 v71; // [rsp+110h] [rbp-58h]
  __int128 v72; // [rsp+120h] [rbp-48h]
  char v73; // [rsp+178h] [rbp+10h] BYREF
  __int64 v74; // [rsp+180h] [rbp+18h]
  __int64 v75; // [rsp+188h] [rbp+20h]

  v75 = a4;
  v74 = a3;
  v10 = a3;
  v66 = 0LL;
  *(_QWORD *)&v65 = *(_QWORD *)(a3 + 184);
  *(_QWORD *)&v69 = *(_QWORD *)(a2 + 184);
  v73 = 1;
  v64 = 0;
  v58 = 0;
  v12 = *(_QWORD *)(a1 + 392);
  v60 = NtfsEffectiveMode(a2);
  v57 = 0;
  v70[0] = 0LL;
  Lcb = 0LL;
  v62 = 0LL;
  v14 = a5;
  if ( v12 && *(_DWORD *)(a5 + 284) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x1F0CB0u);
    return 3222863873LL;
  }
  v16 = a9;
  if ( a9 )
  {
    LOWORD(v66) = 2 * *(unsigned __int8 *)(a8 + 80);
    WORD1(v66) = v66;
    *((_QWORD *)&v66 + 1) = a8 + 82;
    Lcb = NtfsCreateLcb(a1, v10, a5, (unsigned int)&v66, *(_BYTE *)(a8 + 81), (__int64)&v73);
    v62 = Lcb;
    v17 = NtfsCheckShareAccess(0x10000, 4, 0, 8, a6, Lcb, 14);
    v58 = v17;
    if ( v17 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v17 < 0xFFFFFFED
        && v17 != -1073741802
        && (unsigned int)(v17 + 2147483643) > 1
        && v17 != -1073741807
        && v17 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v17, 0x1F0CDCu);
      }
      return v58;
    }
  }
  if ( v12 )
  {
    v18 = TxfCheckForLockConflict(a1, *(_QWORD *)(v12 + 232), v14, 0x10000, 7, 0, 0);
    v58 = v18;
    if ( v18 >= 0 )
    {
      v19 = *(_QWORD *)(v14 + 328);
      if ( v19 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v19 + 136), 1u);
        v20 = *(_QWORD *)(v14 + 328);
        if ( *(_QWORD *)(v20 + 24) && *(_WORD *)(v20 + 144) )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            *((_QWORD *)&v71 + 1) = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL) + 32LL;
            McTemplateU0ppwwpid_EtwWriteTransfer(*(_QWORD *)(v14 + 8), &secursup_c3328, KeGetCurrentThread());
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1F0D0Du);
          v58 = -1073741790;
          Lcb = v62;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v14 + 328) + 136LL));
        v18 = v58;
      }
    }
    if ( v18 < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
      {
        *((_QWORD *)&v61 + 1) = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL) + 32LL;
        McTemplateU0ppwwpid_EtwWriteTransfer(*(_QWORD *)(v14 + 8), &secursup_c3354, KeGetCurrentThread());
      }
      if ( !NtfsStatusDebugFlags )
        return 3221225506LL;
      v21 = 2034983;
LABEL_66:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v21);
      return 3221225506LL;
    }
  }
  v22 = *(_DWORD *)(v14 + 176);
  if ( (v22 & 0x20000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v23 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
      v24 = *(_WORD *)(v23 + 6);
      if ( v24 > 0x40u || (v24 & 1) != 0 )
        v24 = 0;
      *((_QWORD *)&v61 + 1) = v23 + 32;
      McTemplateU0ppwwpid_EtwWriteTransfer(v24 >> 1, &secursup_c3377, KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v21 = 2035006;
    goto LABEL_66;
  }
  if ( (v22 & 0x10000000) == 0 )
  {
    LODWORD(v27) = 0;
    goto LABEL_69;
  }
  v59 = 0;
  if ( !v16 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v25 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
      v26 = *(_WORD *)(v25 + 6);
      if ( v26 > 0x40u || (v26 & 1) != 0 )
        v26 = 0;
      *((_QWORD *)&v61 + 1) = v25 + 32;
      McTemplateU0ppwwpid_EtwWriteTransfer(v26 >> 1, &secursup_c3404, KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v21 = 2035033;
    goto LABEL_66;
  }
  LODWORD(v27) = 0;
  if ( (unsigned __int8)NtfsIsFileDeleteable(a1, v14, &v59) )
  {
LABEL_69:
    if ( (*(_DWORD *)(v14 + 176) & 1) != 0 && (*(_BYTE *)(v69 + 2) & 0x40) == 0 )
    {
      if ( !a10 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v30 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
          v31 = *(_WORD *)(v30 + 6);
          if ( v31 > 0x40u || (v31 & 1) != 0 )
          {
            v32 = 0;
            LODWORD(a8) = 0;
          }
          else
          {
            v32 = *(_WORD *)(v30 + 6);
            LODWORD(a8) = v32;
          }
          *(_QWORD *)&v65 = v32;
          *((_QWORD *)&v65 + 1) = v30 + 32;
          v71 = v65;
          McTemplateU0ppwwpidd_EtwWriteTransfer(*(_QWORD *)(v14 + 8), &secursup_c3467, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_82;
        v33 = 2035097;
LABEL_81:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v33);
LABEL_82:
        v58 = -1073741790;
        goto LABEL_142;
      }
      if ( v60 == 1 && (*(_WORD *)(v75 + 104) & 0x210) == 0 )
      {
        v67[0] = 0;
        v63 = 0;
        SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
        v57 = 1;
        v34 = *(_QWORD *)(a1 + 392);
        if ( v34 )
          v27 = *(_QWORD *)(v34 + 232);
        FileObjectGenericMapping = IoGetFileObjectGenericMapping();
        if ( !(unsigned __int8)TxfAccessCheck(
                                 a1,
                                 v27,
                                 v14,
                                 *(_QWORD *)(a1 + 200),
                                 1,
                                 0,
                                 256,
                                 0,
                                 0LL,
                                 (__int64)FileObjectGenericMapping,
                                 1,
                                 (__int64)v67,
                                 0LL,
                                 (__int64)&v63,
                                 0LL) )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            v36 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
            v37 = *(_WORD *)(v36 + 6);
            if ( v37 > 0x40u || (v37 & 1) != 0 )
            {
              v38 = 0;
              LODWORD(v74) = 0;
            }
            else
            {
              v38 = *(_WORD *)(v36 + 6);
              LODWORD(v74) = v38;
            }
            *(_QWORD *)&v68 = v38;
            *((_QWORD *)&v68 + 1) = v36 + 32;
            v69 = v68;
            McTemplateU0ppwwpidd_EtwWriteTransfer(
              *(unsigned __int16 *)(v75 + 104),
              &secursup_c3521,
              KeGetCurrentThread());
          }
          if ( !NtfsStatusDebugFlags )
            goto LABEL_82;
          v33 = 2035152;
          goto LABEL_81;
        }
      }
    }
    if ( *(_WORD *)(v14 + 188) == 1 )
    {
      for ( i = 0LL; ; i = v69 )
      {
        NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(v14, i, 0);
        *(_QWORD *)&v69 = NextChildScb;
        if ( !NextChildScb )
          break;
        _InterlockedAdd(NextChildScb + 53, v40 + 1);
        v42 = v69;
        if ( *(_DWORD *)(v69 + 256) == 128 && (*(_DWORD *)(v69 + 512) & 0x40) == 0 )
        {
          if ( TxfCantFlushDefaultReaderImageSection(v69, MmFlushForDelete)
            || (v43 = *(_QWORD *)(v42 + 288), *(_QWORD *)(v43 + 32))
            && !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v43 + 16), MmFlushForDelete) )
          {
            _InterlockedDecrement(NextChildScb + 53);
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
            {
              v44 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
              v45 = *(_WORD *)(v44 + 6);
              if ( v45 > 0x40u || (v45 & 1) != 0 )
              {
                v46 = 0;
                LODWORD(v62) = 0;
              }
              else
              {
                v46 = *(_WORD *)(v44 + 6);
                LODWORD(v62) = v46;
              }
              *(_QWORD *)&v61 = v46;
              *((_QWORD *)&v61 + 1) = v44 + 32;
              v72 = v61;
              McTemplateU0ppwwpipdw_EtwWriteTransfer(
                *(unsigned __int16 *)(v69 + 264) >> 1,
                &secursup_c3572,
                KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
            {
              v33 = 2035204;
              goto LABEL_81;
            }
            goto LABEL_82;
          }
        }
        _InterlockedDecrement(NextChildScb + 53);
        Lcb = v62;
      }
    }
    if ( a7 )
    {
      v47 = *(_BYTE *)(a8 + 81);
      if ( (v47 & 3) != 0 )
      {
        if ( (*(_DWORD *)(v14 + 4) & 0x20) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
LABEL_122:
            v58 = -1073741738;
LABEL_142:
            if ( v57 )
              SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
            return v58;
          }
          v48 = 2035227;
LABEL_121:
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, v48);
          goto LABEL_122;
        }
      }
      else if ( Lcb
             || (LOWORD(v66) = 2 * *(unsigned __int8 *)(a8 + 80),
                 WORD1(v66) = v66,
                 *((_QWORD *)&v66 + 1) = a8 + 82,
                 v73 = 0,
                 (Lcb = NtfsCreateLcb(a1, v74, v14, (unsigned int)&v66, v47, (__int64)&v73)) != 0) )
      {
        if ( (*(_DWORD *)(Lcb + 4) & 1) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
            goto LABEL_122;
          v48 = 2035264;
          goto LABEL_121;
        }
      }
    }
    if ( (*(_BYTE *)(v75 + 104) & 0x10) != 0 )
    {
      v58 = 0;
    }
    else
    {
      if ( !v57 )
      {
        SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 200));
        v57 = 1;
      }
      v49 = *(_QWORD *)(a1 + 392);
      if ( v49 )
        v50 = *(_QWORD *)(v49 + 232);
      else
        LODWORD(v50) = 0;
      v51 = IoGetFileObjectGenericMapping();
      v52 = v60;
      if ( !(unsigned __int8)TxfAccessCheck(
                               a1,
                               v50,
                               v14,
                               *(_QWORD *)(a1 + 200),
                               1,
                               0,
                               0x10000,
                               0,
                               (__int64)v70,
                               (__int64)v51,
                               v60,
                               (__int64)&v64,
                               0LL,
                               (__int64)&v58,
                               0LL) )
      {
        v53 = v65;
        if ( !*(_QWORD *)(v65 + 208) )
          NtfsLoadSecurityDescriptor(a1, v65);
        v54 = *(_QWORD *)(a1 + 392);
        if ( v54 )
          v55 = *(_QWORD *)(v54 + 232);
        else
          LODWORD(v55) = 0;
        v56 = IoGetFileObjectGenericMapping();
        TxfAccessCheck(
          a1,
          v55,
          v53,
          *(_QWORD *)(a1 + 200),
          1,
          1,
          64,
          0,
          (__int64)v70,
          (__int64)v56,
          v52,
          (__int64)&v64,
          0LL,
          (__int64)&v58,
          0LL);
      }
    }
    goto LABEL_142;
  }
  if ( !v59 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
    {
      v28 = *(_QWORD *)(*(_QWORD *)(v14 + 96) + 248LL);
      v29 = *(_WORD *)(v28 + 6);
      if ( v29 > 0x40u || (v29 & 1) != 0 )
        v29 = 0;
      *((_QWORD *)&v61 + 1) = v28 + 32;
      McTemplateU0ppwwpi_EtwWriteTransfer(v29 >> 1, &secursup_c3436, KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
      return 3221225506LL;
    v21 = 2035064;
    goto LABEL_66;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000101, 0x1F0D68u);
  return 3221225729LL;
}
