/*
 * XREFs of NtfsInitializeRepairLog @ 0x14022569C
 * Callers:
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsIncrementCleanupCounts @ 0x140026650 (NtfsIncrementCleanupCounts.c)
 *     NtfsRepairUpdateVcbRepairFlags @ 0x14003AECC (NtfsRepairUpdateVcbRepairFlags.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags @ 0x140050234 (NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsMapAttributeValue @ 0x140138FE0 (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsCreateAttributeWithValue @ 0x1401412F0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F90 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1401494F0 (NtfsUpdateScbFromAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x14014FB28 (NtOfsCreateAttributeEx.c)
 *     NtfsLookupExternalAttribute @ 0x1401553B0 (NtfsLookupExternalAttribute.c)
 *     NtfsTeardownStructures @ 0x140157CB0 (NtfsTeardownStructures.c)
 *     NtfsCreateLcb @ 0x140168DF0 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 *     NtfsConvertToNonresident @ 0x140199B38 (NtfsConvertToNonresident.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A790 (NtfsDeleteAttributeRecord.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9AE0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsInitializeDirectory @ 0x1401AAB14 (NtfsInitializeDirectory.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC120 (NtfsCleanupAttributeContext.c)
 *     NtfsDeleteFile @ 0x140208000 (NtfsDeleteFile.c)
 *     NtfsSetCcFileSizes @ 0x140224770 (NtfsSetCcFileSizes.c)
 *     NtfsInitializeFileInDirectory @ 0x140225EB0 (NtfsInitializeFileInDirectory.c)
 */

void __fastcall NtfsInitializeRepairLog(_DWORD *a1, __int64 a2, char a3)
{
  __int64 v5; // rsi
  __int64 v6; // r15
  unsigned __int8 v7; // r12
  __int64 v8; // rdi
  __int64 v9; // rcx
  __int64 v10; // r14
  __int64 v11; // rcx
  __int64 v12; // rax
  char v13; // r14
  char v14; // di
  __int64 v15; // rcx
  char v16; // di
  int v17; // eax
  int v18; // eax
  __int16 *Scb; // rdi
  const UNICODE_STRING *v20; // r14
  unsigned int v21; // r8d
  __int64 v22; // rdx
  char v23; // al
  __int64 v24; // rdi
  __int64 *v25; // r14
  __int64 v26; // r9
  int v27; // r9d
  GENERIC_MAPPING *FileObjectGenericMapping; // rax
  size_t Size; // [rsp+70h] [rbp-120h]
  char v30[8]; // [rsp+80h] [rbp-110h]
  char v31[8]; // [rsp+98h] [rbp-F8h] BYREF
  __int64 v32; // [rsp+A0h] [rbp-F0h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-E8h] BYREF
  unsigned int v34; // [rsp+B0h] [rbp-E0h] BYREF
  ACCESS_MASK AccessMask; // [rsp+B4h] [rbp-DCh] BYREF
  PVOID Bcb; // [rsp+B8h] [rbp-D8h] BYREF
  __int64 v37; // [rsp+C0h] [rbp-D0h]
  __int64 v38; // [rsp+C8h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+D0h] [rbp-C0h]
  UNICODE_STRING v40; // [rsp+D8h] [rbp-B8h] BYREF
  __int64 v41[12]; // [rsp+E8h] [rbp-A8h] BYREF
  UNICODE_STRING v42; // [rsp+148h] [rbp-48h] BYREF
  char v44; // [rsp+1B0h] [rbp+20h] BYREF

  AccessMask = -1073741824;
  v5 = 0LL;
  v39 = 0LL;
  v37 = 0LL;
  v6 = 0LL;
  v38 = 0LL;
  v32 = (__int64)&v33;
  Bcb = 0LL;
  v31[0] = 1;
  v7 = 0;
  v42 = 0LL;
  v33 = 1LL;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    NtfsRepairUpdateVcbRepairFlags((__int64)a1, 0, (__int64)&v33);
    v7 = 1;
  }
  memset(v41, 0, 0x58uLL);
  if ( !v7 )
  {
    v8 = NtfsInitializeFileInDirectory((int)a1, 0, 0, 0, 0, 0, 0);
    if ( v8 )
    {
      *(_QWORD *)&v40.Length = 0x20000LL;
      v40.Buffer = (PWCH)&word_140067C40;
      v44 = 0;
      NtfsCreateScb((__int64)a1, v8, 128, &v40, 0, 0LL, &v44);
      NtfsDeleteFile(a1, v8, *(_QWORD *)(a2 + 96), v31, 0LL, 0LL);
      NtfsTeardownStructures((__int64)a1, v8, 0LL, 0, 0LL);
    }
  }
  v10 = NtfsInitializeFileInDirectory((int)a1, 1, 0, 0, 1, v7 ^ 1u, 0);
  v37 = v10;
  if ( v10 )
  {
    NtfsInitializeDirectory((__int64)a1, v10, 0LL, v7, &v38);
    v6 = v38;
    if ( v38 )
    {
      if ( NtfsLookupInFileRecord(
             (__int64)a1,
             v10,
             (_DWORD *)(v10 + 8),
             160,
             &NtfsFileNameIndex,
             0LL,
             0,
             0LL,
             0,
             (__int64)v41) )
      {
        NtfsUpdateScbFromAttribute((__int64)a1, v6, v41[0]);
        NtfsSetCcFileSizes(*(_FILE_OBJECT **)(v6 + 280), v6, (struct _CC_FILE_SIZES *)(v6 + 24));
      }
      NtfsCleanupAttributeContext(v11, v41);
      memset(v41, 0, 0x58uLL);
      v12 = NtfsInitializeFileInDirectory((int)a1, 0, 0, 1, 0, v7 ^ 1u, 0);
      v5 = v12;
      v39 = v12;
      if ( v12 )
      {
        if ( v7 )
        {
LABEL_36:
          v24 = a2 + 168;
          NtOfsCreateAttributeEx((__int64)a1, v5, &v42, 128, v7 + 1, 1, (__int64 *)(a2 + 168));
          v25 = (__int64 *)(a2 + 168);
          if ( !v7 )
          {
            v26 = *(_QWORD *)v24;
            if ( *(_QWORD *)v24 )
            {
              if ( (*(_DWORD *)(v26 + 200) & 8) != 0 )
              {
                if ( !NtfsLookupInFileRecord(
                        (__int64)a1,
                        *(_QWORD *)(v26 + 184),
                        (_DWORD *)(*(_QWORD *)(v26 + 184) + 8LL),
                        *(_DWORD *)(v26 + 256),
                        (PCUNICODE_STRING)(v26 + 264),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v41)
                  && (*(_DWORD *)(*(_QWORD *)v24 + 512LL) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    (__int64)a1,
                    2,
                    4597537,
                    v27,
                    (_DWORD *)(*(_QWORD *)(*(_QWORD *)v24 + 184LL) + 8LL),
                    *(_QWORD *)(*(_QWORD *)v24 + 184LL),
                    0);
                  NtfsAttachRepairInfoPriv((__int64)a1, 512, 0LL, (_LIST_ENTRY *)0xA900462721LL);
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x462721u);
                  NtfsRaiseStatusInternal(
                    (__int64)a1,
                    -1073741566,
                    *(_QWORD *)(*(_QWORD *)v24 + 184LL) + 8,
                    *(_QWORD *)(*(_QWORD *)v24 + 184LL),
                    4597537LL);
                }
                NtfsConvertToNonresident((__int64)a1, *(_QWORD *)(*(_QWORD *)v24 + 184LL), v41[0], 0, 0LL);
                v25 = (__int64 *)(a2 + 168);
              }
            }
          }
          FileObjectGenericMapping = IoGetFileObjectGenericMapping();
          RtlMapGenericMask(&AccessMask, FileObjectGenericMapping);
          if ( *v25 )
          {
            IoSetShareAccess(AccessMask, 1u, *(PFILE_OBJECT *)(*v25 + 280), (PSHARE_ACCESS)(*v25 + 228));
            NtfsCreateLcb((__int64)a1, v6, v5, &NtfsRepairName, 0, 0LL);
          }
          if ( *v25 )
            NtfsIncrementCleanupCounts(v9, *v25, 0LL, 0, 0);
          v10 = v37;
          goto LABEL_50;
        }
        v13 = NtfsLookupInFileRecord(
                (__int64)a1,
                v12,
                (_DWORD *)(v12 + 8),
                128,
                (PCUNICODE_STRING)&NtfsRepairConfigName,
                0LL,
                0,
                0LL,
                0,
                (__int64)v41);
        if ( !v13 )
        {
          v16 = 1;
          v18 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
          v15 = v32;
          *(_DWORD *)(v32 + 4) = v18;
          goto LABEL_25;
        }
        v34 = 0;
        v14 = *(_BYTE *)(v41[0] + 8);
        NtfsMapAttributeValue((__int64)a1, v5, (PVOID *)&v32, &v34, &Bcb, (LARGE_INTEGER)v41);
        if ( v34 < 8 )
        {
          v16 = 1;
          v32 = (__int64)&v33;
          v17 = NtfsRepairConvertVcbRepairFlagsToRepairConfigFlags(a2, 1, a3);
          v15 = v32;
          *(_DWORD *)(v32 + 4) = v17;
        }
        else if ( NtfsRepairUpdateVcbRepairFlags((__int64)a1, a3, v32) || v14 )
        {
          v16 = 1;
          v15 = *(_QWORD *)v32;
          v33 = *(_QWORD *)v32;
          v32 = (__int64)&v33;
        }
        else
        {
          v16 = 0;
        }
        if ( v41[2] )
        {
          v15 = (__int64)Bcb;
          if ( !Bcb )
          {
LABEL_25:
            if ( v16 )
            {
              if ( v13 )
              {
                if ( *(_BYTE *)(v41[0] + 8) )
                {
                  Scb = NtfsCreateScb((__int64)a1, v5, 128, (const UNICODE_STRING *)&NtfsRepairConfigName, 0, 0LL, 0LL);
                  v20 = (const UNICODE_STRING *)(Scb + 132);
                  do
                  {
                    NtfsDeleteAttributeRecord((__int64)a1, v5, 7, (__int64)v41);
                    v21 = *((_DWORD *)Scb + 64);
                    v22 = *((_QWORD *)Scb + 23);
                    if ( v41[5] )
                    {
                      *(_DWORD *)v30 = 0;
                      v23 = NtfsLookupExternalAttribute(
                              (__int64)a1,
                              v22,
                              v21,
                              (unsigned __int64)v20,
                              0LL,
                              0,
                              0LL,
                              *(size_t *)v30,
                              (__int64)v41);
                    }
                    else
                    {
                      v23 = NtfsLookupInFileRecord((__int64)a1, v22, 0LL, v21, v20, 0LL, 0, 0LL, 0, (__int64)v41);
                    }
                  }
                  while ( v23 );
                }
                else
                {
                  NtfsDeleteAttributeRecord((__int64)a1, v5, 7, (__int64)v41);
                }
              }
              NtfsCleanupAttributeContext(v15, v41);
              memset(v41, 0, 0x58uLL);
              LODWORD(Size) = 8;
              NtfsCreateAttributeWithValue(
                (__int64)a1,
                v5,
                128,
                (const UNICODE_STRING *)&NtfsRepairConfigName,
                (void *)v32,
                Size,
                0,
                0LL,
                1,
                (char *)v41);
            }
            NtfsCleanupAttributeContext(v15, v41);
            memset(v41, 0, 0x58uLL);
            goto LABEL_36;
          }
          CcUnpinData(Bcb);
        }
        else
        {
          v41[2] = (__int64)Bcb;
        }
        Bcb = 0LL;
        goto LABEL_25;
      }
    }
  }
LABEL_50:
  NtfsCleanupAttributeContext(v9, v41);
  if ( v5 )
    NtfsReleaseFcbEx((__int64)a1, v5, 0);
  if ( v6 )
  {
    NtfsDeleteInternalAttributeStream((__int64)a1, v6, 1, 0);
  }
  else if ( v10 )
  {
    NtfsTeardownStructures((__int64)a1, v10, 0LL, 0, 0LL);
  }
}
