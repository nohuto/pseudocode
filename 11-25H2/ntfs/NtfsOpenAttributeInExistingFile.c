/*
 * XREFs of NtfsOpenAttributeInExistingFile @ 0x1401F4B30
 * Callers:
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7630 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsOpenFcbById @ 0x140211EB0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x140221480 (NtfsOpenFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfCurrentCommittedVersion @ 0x14003DCAC (TxfCurrentCommittedVersion.c)
 *     McTemplateU0ppwwpiddd_EtwWriteTransfer @ 0x14004091C (McTemplateU0ppwwpiddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x140040B80 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpid_EtwWriteTransfer @ 0x140040D54 (McTemplateU0ppwwpid_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     NtfsGetReparsePointValue @ 0x140138250 (NtfsGetReparsePointValue.c)
 *     NtfsOpenNewAttr @ 0x14013E714 (NtfsOpenNewAttr.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1401451E8 (NtfsAttachCorruption_IndexAttribute.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x140148710 (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsUpdateScbFromAttribute @ 0x140149470 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140163D28 (NtfsUpdateFileTimestampsForChange.c)
 *     TxfDereferenceTxfVscb @ 0x14016E738 (TxfDereferenceTxfVscb.c)
 *     NtfsCheckExistingFile @ 0x140180CF0 (NtfsCheckExistingFile.c)
 *     NtfsOpenExistingAttr @ 0x1401815D0 (NtfsOpenExistingAttr.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     TxfCreateTxfScb @ 0x140184BF0 (TxfCreateTxfScb.c)
 *     TxfOpenFileProcessing @ 0x14018D1F0 (TxfOpenFileProcessing.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1401986B0 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     TxfGetCurrentFileInfo @ 0x1401C0230 (TxfGetCurrentFileInfo.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1401DD460 (TxfIsolatedOpenOfLockedFile.c)
 *     TxfReferenceTransactionForIsolation @ 0x1401DD678 (TxfReferenceTransactionForIsolation.c)
 *     TxfDereferenceTxfScb @ 0x1401EC22C (TxfDereferenceTxfScb.c)
 *     NtfsUpdateScbFromMemory @ 0x140245D70 (NtfsUpdateScbFromMemory.c)
 *     NtfsOverwriteAttr @ 0x1402A9F98 (NtfsOverwriteAttr.c)
 */

__int64 __fastcall NtfsOpenAttributeInExistingFile(
        __int64 a1,
        _IRP *a2,
        __int64 a3,
        int a4,
        UNICODE_STRING *a5,
        int a6,
        int a7,
        __int64 a8)
{
  int v9; // r15d
  unsigned int v10; // ebx
  __int64 v11; // rsi
  __int64 v12; // rcx
  int v13; // r8d
  __int64 v14; // r11
  __int64 v15; // rdx
  unsigned int v16; // eax
  int v17; // r13d
  __int16 v18; // dx
  __int16 v19; // ax
  __int16 v20; // cx
  __int64 result; // rax
  wchar_t *Buffer; // rcx
  char v23; // r15
  unsigned __int16 v24; // cx
  __int64 v25; // r9
  unsigned __int16 v26; // cx
  __int64 v27; // rbx
  __int64 v28; // rdx
  unsigned __int64 v29; // r8
  __int64 v30; // r10
  __int64 v31; // rcx
  __int64 v32; // rbx
  char v33; // r15
  wchar_t *v34; // rcx
  __int64 v35; // rcx
  __int64 TxfScb; // rax
  __int64 v37; // rdx
  __int64 v38; // r15
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 v41; // r8
  int v42; // eax
  unsigned int v43; // eax
  __int64 v44; // r13
  __int64 v45; // rdx
  int v46; // eax
  __int64 v47; // rdx
  __int64 v48; // rdx
  unsigned __int16 v49; // cx
  __int64 v50; // rdx
  __int16 v51[4]; // [rsp+20h] [rbp-1F8h]
  __int16 v52[4]; // [rsp+20h] [rbp-1F8h]
  char v53[8]; // [rsp+28h] [rbp-1F0h]
  int v54[2]; // [rsp+30h] [rbp-1E8h]
  unsigned int v55; // [rsp+58h] [rbp-1C0h]
  char v56; // [rsp+71h] [rbp-1A7h]
  char v57; // [rsp+78h] [rbp-1A0h]
  volatile signed __int32 *v61; // [rsp+A0h] [rbp-178h]
  __int128 v62; // [rsp+C0h] [rbp-158h]
  __int128 v63; // [rsp+D0h] [rbp-148h] BYREF
  __int128 v64; // [rsp+E0h] [rbp-138h]
  __int128 v65; // [rsp+F0h] [rbp-128h]
  __int128 v66; // [rsp+100h] [rbp-118h]
  __int128 v67; // [rsp+110h] [rbp-108h]
  __int64 v68; // [rsp+120h] [rbp-F8h]
  UNICODE_STRING *v69; // [rsp+130h] [rbp-E8h]
  __int64 v70; // [rsp+138h] [rbp-E0h]
  _OWORD v71[5]; // [rsp+140h] [rbp-D8h] BYREF
  __int64 v72; // [rsp+190h] [rbp-88h]
  __int128 v73; // [rsp+1A0h] [rbp-78h]
  __int128 v74; // [rsp+1B0h] [rbp-68h] BYREF
  __int128 v75; // [rsp+1C0h] [rbp-58h]
  __int64 v76; // [rsp+1D0h] [rbp-48h]

  v69 = a5;
  v9 = a6;
  v70 = a8;
  v10 = 0;
  v11 = *(_QWORD *)(a8 + 96);
  v63 = 0LL;
  v64 = 0LL;
  v65 = 0LL;
  v66 = 0LL;
  v67 = 0LL;
  v68 = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL) & 0x200) != 0 && (a7 & 2) != 0 )
  {
    memset(v71, 0, sizeof(v71));
    v72 = 0LL;
    if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v71) )
    {
      v12 = *(unsigned __int16 *)(*(_QWORD *)&v71[0] + 20LL);
      v13 = *(unsigned __int16 *)(v12 + *(_QWORD *)&v71[0] + 2);
      if ( (_WORD)v13 )
      {
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
          && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
        {
          v14 = *(_QWORD *)(v11 + 96);
          v15 = *(_QWORD *)(v14 + 248);
          v16 = *(unsigned __int16 *)(v15 + 6);
          if ( v16 > 0x40 || (v16 & 1) != 0 )
            LOWORD(v16) = 0;
          *(_QWORD *)&v62 = (unsigned __int16)v16;
          *((_QWORD *)&v62 + 1) = v15 + 32;
          v73 = v62;
          v55 = *(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL);
          v54[0] = (unsigned __int16)v16 >> 1;
          *(_DWORD *)v51 = *(unsigned __int16 *)(v14 + 7872) >> 1;
          McTemplateU0ppwwpiddd_EtwWriteTransfer(
            v55,
            &create_c12799,
            KeGetCurrentThread(),
            v14,
            *(_QWORD *)v51,
            *(_QWORD *)(v14 + 7880),
            *(_QWORD *)v54,
            v15 + 32,
            v11,
            *(_QWORD *)(v11 + 8),
            v13,
            v55,
            a7);
        }
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA320Fu);
        v10 = -1073741790;
      }
    }
    NtfsCleanupAttributeContext(v12, v71);
    if ( v10 )
      return v10;
  }
  v17 = *(unsigned __int8 *)(*(_QWORD *)(a8 + 176) + 19LL);
  if ( (TxfGetCurrentFileInfo(a1, v11, 1, 1, *(_QWORD *)(a8 + 184)) & 0x400) == 0 )
    goto LABEL_26;
  v18 = 0;
  if ( a5->Length != 8 || a6 != 160 || *(_QWORD *)a5->Buffer != 0x30003300490024LL )
  {
    v19 = *(_WORD *)(a8 + 66);
    v20 = *(_WORD *)(a8 + 64);
    v18 = v19 + v20;
    if ( v19 )
    {
      v18 += 4;
    }
    else if ( v20 )
    {
      v18 += 2;
    }
  }
  result = NtfsGetReparsePointValue(a1, a8, (__int64)a2, v11, v18, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_26:
    if ( a6 == 160 )
    {
      if ( (wchar_t *)a5->Buffer == L"$I30" && (*(_DWORD *)(v11 + 4) & 0x100) == 0 )
        goto LABEL_49;
      v23 = NtfsLookupInFileRecord(
              a1,
              v11,
              (_DWORD *)(v11 + 8),
              144,
              a5,
              0LL,
              *(_BYTE *)(a8 + 156) & 0x20,
              0LL,
              0,
              (__int64)&v63);
      if ( v23 )
      {
        if ( a5->Length )
        {
          Buffer = (wchar_t *)a5->Buffer;
          if ( Buffer != L"$I30" && (*(_DWORD *)(a8 + 156) & 0x20) != 0 )
            memmove(Buffer, (const void *)(v63 + *(unsigned __int16 *)(v63 + 10)), a5->Length);
        }
      }
      NtfsCleanupAttributeContext((__int64)Buffer, &v63);
      if ( v23 )
      {
LABEL_49:
        if ( ((v17 - 1) & 0xFFFFFFFD) != 0 )
        {
          v25 = *(_QWORD *)(v11 + 96);
          if ( a3 == *(_QWORD *)(v25 + 240) )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
            {
              v26 = *(_WORD *)(*(_QWORD *)(v25 + 248) + 6LL);
              if ( v26 > 0x40u || (v26 & 1) != 0 )
                v26 = 0;
              McTemplateU0ppwwpid_EtwWriteTransfer(v26 >> 1, &create_c13007, KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA32DCu);
            return (unsigned int)-1073741790;
          }
          else
          {
            v10 = -1073741771;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xA32E0u);
          }
        }
        else
        {
          v27 = *(_QWORD *)(v11 + 328);
          if ( v27 && (*(_DWORD *)(v11 + 4) & 0x100) == 0 && (*(_DWORD *)(a1 + 428) & 0x80000) == 0 )
          {
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v27 + 136), 1u);
            v28 = *(_QWORD *)(v27 + 24);
            if ( v28 )
            {
              v29 = *(_QWORD *)(a8 + 184);
              if ( *(_QWORD *)(v28 + 232) != v29 )
                TxfReferenceTransactionForIsolation(a1, v28, v29);
            }
            ExReleaseResourceLite(*(PERESOURCE *)(v27 + 136));
          }
          v10 = NtfsOpenExistingAttr((_DWORD *)a1, a2, a3, a4, (__int64)a5, 160, a7, 1, a8);
          if ( (v10 & 0x80000000) == 0
            && *(_QWORD *)(a8 + 136)
            && (*(_DWORD *)(v11 + 176) & 0x4000) != 0
            && !*(_DWORD *)(*(_QWORD *)(a8 + 104) + 736LL) )
          {
            v63 = 0LL;
            v64 = 0LL;
            v65 = 0LL;
            v66 = 0LL;
            v67 = 0LL;
            v68 = 0LL;
            if ( NtfsLookupInFileRecord(a1, v11, (_DWORD *)(v11 + 8), 144, a5, 0LL, 0, 0LL, 0, (__int64)&v63) )
            {
              NtfsUpdateIndexScbFromAttribute(a1, *(_QWORD *)(a8 + 104), v63, 0);
            }
            else
            {
              v30 = *(_QWORD *)(a8 + 104);
              NtfsAttachCorruption_IndexAttribute(
                a1,
                *(_QWORD *)(v30 + 184) + 8LL,
                668489,
                0,
                (__int64 *)(*(_QWORD *)(v30 + 184) + 8LL),
                *(_QWORD *)(v30 + 184),
                *(_DWORD *)(v30 + 256),
                *(_WORD *)(v30 + 264) >> 1,
                *(void **)(v30 + 272));
              NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0xBD000A3349LL);
              v10 = -1073741566;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000102, 0xA334Bu);
            }
            NtfsCleanupAttributeContext(v31, &v63);
          }
        }
      }
      else
      {
        if ( v17 != 1 && v17 != 4 )
        {
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
          {
            v24 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 96) + 248LL) + 6LL);
            if ( v24 > 0x40u || (v24 & 1) != 0 )
              v24 = 0;
            McTemplateU0ppwwpidd_EtwWriteTransfer(v24 >> 1, &create_c12979, KeGetCurrentThread());
          }
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA32C2u);
          return 3221225506LL;
        }
        v10 = -1073741772;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA32AFu);
      }
      return v10;
    }
    if ( a5->Length
      || a6 != 128
      || (*(_DWORD *)(v11 + 4) & 0x100) != 0
      || (unsigned __int8)TxfIsolatedOpenOfLockedFile(a1, a8, 128, v11) )
    {
      v32 = 0LL;
      v56 = 0;
      v33 = NtfsLookupInFileRecord(
              a1,
              v11,
              (_DWORD *)(v11 + 8),
              a6,
              a5,
              0LL,
              *(_BYTE *)(a8 + 156) & 0x20,
              0LL,
              0,
              (__int64)&v63);
      v57 = v33;
      if ( v33 )
      {
        if ( a5->Length )
        {
          v34 = (wchar_t *)a5->Buffer;
          if ( v34 != L"$I30" && (*(_DWORD *)(a8 + 156) & 0x20) != 0 )
            memmove(v34, (const void *)(v63 + *(unsigned __int16 *)(v63 + 10)), a5->Length);
        }
      }
      if ( !(unsigned __int8)TxfIsolatedOpenOfLockedFile(a1, a8, a6, v11) )
        goto LABEL_106;
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL), 1u);
      v56 = 1;
      if ( v33 )
      {
        TxfScb = TxfCreateTxfScb(*(_QWORD *)(v11 + 96), *(_QWORD *)(v11 + 328), a6, a5, 1, 0);
        v32 = TxfScb;
        if ( TxfScb )
        {
          if ( (*(_BYTE *)(TxfScb + 24) & 0x11) != 0 )
            v33 = 0;
          v57 = v33;
          TxfDereferenceTxfScb((_QWORD *)TxfScb, 0);
          v32 = 0LL;
        }
        if ( v33 )
          goto LABEL_106;
      }
      v32 = TxfCreateTxfScb(*(_QWORD *)(v11 + 96), *(_QWORD *)(v11 + 328), a6, a5, 1, 1);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL));
      v56 = 0;
      if ( !v32
        || (*(_QWORD *)(a8 + 104) = NtfsCreateScb(a1, v11, a6, (const UNICODE_STRING *)(v32 + 8), 0, v32, 0LL),
            v57 = 1,
            TxfDereferenceTxfScb((_QWORD *)v32, 0),
            v35 = 0LL,
            v32 = 0LL,
            v37 = *(_QWORD *)(a8 + 104),
            (*(_DWORD *)(v37 + 200) & 0x20) != 0) )
      {
LABEL_106:
        LODWORD(v38) = 0;
      }
      else
      {
        v74 = 0LL;
        v75 = 0LL;
        v76 = 0LL;
        v38 = 0LL;
        v39 = *(_QWORD *)(v37 + 528);
        if ( (*(_DWORD *)(v39 + 24) & 6) != 0 )
        {
          v40 = TxfCurrentCommittedVersion(v39, 0, 1);
          v61 = (volatile signed __int32 *)v40;
          if ( v40 )
            v38 = *(_QWORD *)(v40 + 112);
          if ( v38 )
          {
            v74 = *(_OWORD *)(v38 + 24);
            *(_QWORD *)&v75 = *(_QWORD *)(v38 + 40);
            *((_QWORD *)&v75 + 1) = *(_QWORD *)(v38 + 472);
            LOBYTE(v76) = *(_BYTE *)(v38 + 462);
            BYTE1(v76) = (*(_DWORD *)(v38 + 200) & 8) != 0;
            WORD1(v76) = *(_WORD *)(v38 + 460);
          }
          NtfsUpdateScbFromMemory(a1, *(_QWORD *)(a8 + 104), &v74);
          LODWORD(v38) = 0;
          *(_DWORD *)(*(_QWORD *)(a8 + 104) + 256LL) = 0;
          *(_DWORD *)(*(_QWORD *)(a8 + 104) + 512LL) |= 0x200000u;
          v35 = (__int64)v61;
          if ( v61 )
            TxfDereferenceTxfVscb(v61, 0, v41, 0);
        }
        else
        {
          NtfsUpdateScbFromAttribute(a1, v37, 0LL);
        }
      }
      NtfsCleanupAttributeContext(v35, &v63);
      if ( v32 )
        TxfDereferenceTxfScb((_QWORD *)v32, 0);
      if ( v56 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 328) + 136LL));
      if ( !v57 )
      {
        if ( v17 == 1 || v17 == 4 )
        {
          v10 = -1073741772;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000034, 0xA3516u);
          return v10;
        }
        v44 = *(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL);
        if ( (*(_DWORD *)(*(_QWORD *)(v44 + 8) + 20LL) & 2) == 0 )
        {
          LODWORD(v38) = ~(unsigned __int8)*(_DWORD *)(v44 + 16) & 2;
          *(_DWORD *)(v44 + 16) |= 2u;
          v45 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
          if ( (*(_DWORD *)(v45 + 12) & 4) != 0 )
            *(_DWORD *)(v45 + 20) |= v38;
        }
        v46 = NtfsCheckExistingFile(a1, a8, a3, 0, a7, 2u);
        v10 = v46;
        if ( v46 >= 0 && v46 != 871 )
        {
          if ( (*(_DWORD *)(v44 + 16) & 0x2000000) == 0 )
          {
            v47 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
            *(_DWORD *)(v47 + 20) &= ~(_DWORD)v38;
          }
          *(_DWORD *)(v44 + 16) &= ~(_DWORD)v38;
          if ( ((*(_DWORD *)(v11 + 4) & 0x100) == 0 || *(_DWORD *)(v11 + 8) == 5) && a6 == 128 )
          {
            if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
            {
              v10 = -1073741662;
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA3597u);
            }
            else
            {
              v48 = *(_QWORD *)(a8 + 176);
              *(_DWORD *)v53 = 0;
              *(_DWORD *)v52 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v48 + 8) + 8LL) + 20LL) | 2;
              v10 = TxfOpenFileProcessing(
                      a1,
                      v11,
                      0LL,
                      a3,
                      *(_QWORD *)v52,
                      *(_QWORD *)v53,
                      *(_QWORD *)(v48 + 48),
                      a8,
                      0LL);
              if ( (v10 & 0x80000000) == 0 )
              {
                NtfsPostUsnChangeWithOverrideOption(a1, v11, 0x200000u, 0, 0LL, 0LL, 0LL);
                v10 = NtfsOpenNewAttr(a1, (__int64)a2, a3, v11, a4, a5, 128, 0, a7, 0LL, a8);
              }
            }
          }
          else
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_d96b2cd0aac43352b4764fab0b846be5EnableBits & 0x20) != 0 )
            {
              v49 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v11 + 96) + 248LL) + 6LL);
              if ( v49 > 0x40u || (v49 & 1) != 0 )
                v49 = 0;
              McTemplateU0ppwwpidd_EtwWriteTransfer(v49 >> 1, &create_c13668, KeGetCurrentThread());
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA3572u);
            v10 = -1073741790;
          }
        }
        if ( *(_QWORD *)(a8 + 104) )
        {
          if ( (v10 & 0x80000000) == 0 )
          {
            v50 = *(_QWORD *)(a8 + 112);
            if ( v50 )
              NtfsUpdateFileTimestampsForChange(v11, v50, 0x400000u);
          }
          goto LABEL_122;
        }
        return v10;
      }
      v9 = a6;
    }
    if ( ((v17 - 1) & 0xFFFFFFFD) == 0 )
    {
      v43 = NtfsOpenExistingAttr((_DWORD *)a1, a2, a3, a4, (__int64)a5, v9, a7, 0, a8);
      v10 = v43;
      if ( v43 != 259 && v43 != 871 && *(_QWORD *)(a8 + 104) )
        *(_DWORD *)(a1 + 4) &= ~4u;
      return v10;
    }
    if ( (v17 & 0xFFFFFFFA) != 0 || v17 == 1 )
    {
      v10 = -1073741771;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000035, 0xA350Bu);
      return v10;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4LL) & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC00000A2, 0xA3502u);
      return v10;
    }
    v42 = NtfsOverwriteAttr((PVOID)a1, a2, a4, (__int64)a5, v9, a7, a8);
    v10 = v42;
    if ( v42 != 259 && v42 != 871 && *(_QWORD *)(a8 + 104) )
    {
      if ( v42 >= 0 )
        NtfsUpdateFileTimestampsForModification(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL), v11, *(_QWORD *)(a8 + 112));
LABEL_122:
      *(_DWORD *)(a1 + 4) |= 4u;
      return v10;
    }
    return v10;
  }
  return result;
}
