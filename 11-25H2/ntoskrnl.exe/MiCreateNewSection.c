/*
 * XREFs of MiCreateNewSection
 * Callers:
 *     MiCreateImageOrDataSection
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline
 *     FsRtlGetDirectImageOriginalBase
 *     FsRtlReleaseFile
 *     IoFreeMdl
 *     IoSetTopLevelIrp
 *     memset_0
 *     MiAllocateMappedWriterMdls
 *     MiCreateDataFileMap
 *     MiCreateImageFileMap
 *     MiDeleteImageCreationMdls
 *     MiFinalizeImageHeaderPage
 *     MiMakeImageReadOnly
 *     MiMakePartitionActive
 *     MiParseComAndCetHeaders
 *     MiReleaseControlAreaWaiters
 *     MiReleaseImageSection
 *     MiRelocateImage
 *     MiSectionCreated
 *     MiSetPagesModified
 *     MiValidateSectionSigningPolicy
 *     MmUnmapLockedPages
 *     SeGetImageRequiredSigningLevel
 */

__int64 __fastcall MiCreateNewSection(__int64 a1, __int64 a2)
{
  ULONG **v3; // rdi
  char v4; // r13
  struct _FILE_OBJECT *v5; // r15
  int v6; // r12d
  LARGE_INTEGER v7; // r14
  ULONG *v8; // rdi
  int MappedWriterMdls; // esi
  int v10; // eax
  int v11; // r15d
  struct _FILE_OBJECT *v12; // r12
  NTSTATUS DataFileMap; // eax
  int ImageRequiredSigningLevel; // edi
  __int64 v15; // rcx
  ULONG_PTR v16; // r14
  _QWORD *v17; // rsi
  signed __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // r8
  unsigned int v22; // edx
  int v23; // ecx
  unsigned int v24; // esi
  int Flink; // r15d
  char v26; // r12
  int v27; // r15d
  unsigned int v28; // esi
  int v29; // r12d
  int v30; // esi
  __int64 v31; // rax
  PFILE_OBJECT v32; // r13
  PMDL v33; // rbx
  struct _MDL *v34; // r15
  ULONG i; // esi
  PMDL v36; // rbx
  CSHORT MdlFlags; // ax
  struct _MDL *Next; // rsi
  char v39; // al
  char v40; // al
  NTSTATUS DirectImageOriginalBase; // eax
  int v42; // eax
  int v43; // [rsp+28h] [rbp-D8h]
  char v44; // [rsp+30h] [rbp-D0h]
  char v45; // [rsp+50h] [rbp-B0h]
  char v46; // [rsp+51h] [rbp-AFh] BYREF
  char v47; // [rsp+52h] [rbp-AEh] BYREF
  int v48; // [rsp+54h] [rbp-ACh]
  __int128 v49; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v50; // [rsp+68h] [rbp-98h]
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp-90h]
  __int64 v52; // [rsp+78h] [rbp-88h] BYREF
  PMDL MemoryDescriptorList[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v54[22]; // [rsp+90h] [rbp-70h] BYREF
  int v55; // [rsp+E8h] [rbp-18h]
  int v56; // [rsp+ECh] [rbp-14h]

  v50 = a2;
  *((_QWORD *)&v49 + 1) = 0LL;
  v52 = 0LL;
  memset_0(v54, 0, 0x70uLL);
  v3 = *(ULONG ***)(a1 + 176);
  v4 = 0;
  v5 = *(struct _FILE_OBJECT **)(a1 + 56);
  v6 = *(_DWORD *)(a1 + 16);
  v7 = *(LARGE_INTEGER *)(a1 + 152);
  v45 = *(_BYTE *)(a1 + 24);
  v47 = 0;
  FileObject = v5;
  v46 = 0;
  LOBYTE(v48) = 0;
  LODWORD(v49) = 0;
  if ( v3 )
  {
    v8 = *v3;
  }
  else
  {
    v8 = &MiSystemPartition;
  }
  if ( (v8[1] & 0x80u) != 0 )
  {
    if ( (*(_DWORD *)a1 & 2) != 0 )
    {
      IoSetTopLevelIrp(*(PIRP *)(a1 + 184));
      FsRtlReleaseFile(v5);
      *(_DWORD *)a1 &= ~2u;
    }
    return 3221225659LL;
  }
  else
  {
    MappedWriterMdls = MiAllocateMappedWriterMdls((__int64)v8);
    if ( MappedWriterMdls >= 0 )
    {
      if ( (unsigned int)MiMakePartitionActive((__int64)v8) )
      {
        MemoryDescriptorList[0] = 0LL;
        v10 = *(_DWORD *)(a1 + 172);
        v11 = v6 & 0x1000000;
        if ( (v6 & 0x1000000) != 0 )
        {
          v12 = FileObject;
          DataFileMap = MiCreateImageFileMap(
                          FileObject,
                          (__int64)v8,
                          v10,
                          *(_DWORD *)a1,
                          (_QWORD *)&v49 + 1,
                          (__int64 *)MemoryDescriptorList,
                          (__int64)v54,
                          &v49);
        }
        else
        {
          v43 = v6;
          v12 = FileObject;
          DataFileMap = MiCreateDataFileMap(
                          FileObject,
                          v8,
                          (LARGE_INTEGER **)&v49 + 1,
                          v7,
                          *(_DWORD *)(a1 + 28),
                          v43,
                          v10,
                          *(_DWORD *)a1);
        }
        ImageRequiredSigningLevel = DataFileMap;
        if ( DataFileMap < 0 )
        {
          if ( (*(_DWORD *)a1 & 2) != 0 )
          {
            IoSetTopLevelIrp(*(PIRP *)(a1 + 184));
            FsRtlReleaseFile(v12);
            *(_DWORD *)a1 &= ~2u;
          }
          return (unsigned int)ImageRequiredSigningLevel;
        }
        v15 = *((_QWORD *)&v49 + 1);
        *(_QWORD *)v50 = *((_QWORD *)&v49 + 1);
        if ( v7.QuadPart )
        {
          *(LARGE_INTEGER *)(a1 + 128) = v7;
        }
        else
        {
          v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 24), -1LL, -1LL);
          v15 = *((_QWORD *)&v49 + 1);
          *(_QWORD *)(a1 + 128) = v19;
        }
        v16 = *(_QWORD *)v15;
        if ( (*(_DWORD *)a1 & 0x400000) != 0 )
        {
          *(_BYTE *)(v16 + 62) |= 1u;
        }
        if ( (*(_DWORD *)a1 & 0x1000) != 0 )
        {
          *(_DWORD *)(v16 + 56) |= 0x20000u;
        }
        v17 = (_QWORD *)MiSectionCreated((_DWORD *)a1, (__int64)v12, v16, (__int64 *)MemoryDescriptorList[0]);
        if ( (*(_DWORD *)a1 & 2) != 0 )
        {
          IoSetTopLevelIrp(*(PIRP *)(a1 + 184));
          FsRtlReleaseFile(v12);
          *(_DWORD *)a1 &= ~2u;
        }
        if ( !v11 )
        {
          goto LABEL_18;
        }
        v20 = *(_QWORD *)(*((_QWORD *)&v49 + 1) + 56LL);
        v50 = v20;
        if ( !v55 && !v56 && !*(_BYTE *)(v20 + 50) )
        {
          *(_WORD *)(*((_QWORD *)&v49 + 1) + 12LL) |= 0x4000u;
        }
        if ( (*(_DWORD *)(v16 + 56) & 0x800) != 0 )
        {
          if ( (*(_DWORD *)a1 & 0x40000) != 0 )
          {
            dword_140E2D978 = 5;
            ImageRequiredSigningLevel = -1073740749;
            goto LABEL_112;
          }
          ImageRequiredSigningLevel = MiSetPagesModified((__int64 *)v16, *(_DWORD *)(a1 + 168));
          if ( ImageRequiredSigningLevel < 0 )
          {
            dword_140E2D978 = 6;
            goto LABEL_112;
          }
        }
        ImageRequiredSigningLevel = MiParseComAndCetHeaders((__int64 *)v16, v54, &v46);
        if ( ImageRequiredSigningLevel < 0 )
        {
          dword_140E2D978 = 4;
          goto LABEL_112;
        }
        v22 = *(_DWORD *)a1;
        if ( (*(_DWORD *)a1 & 0x80u) != 0 )
        {
          v23 = 4;
        }
        else if ( (v22 & 0x20) != 0 )
        {
          v23 = 1;
        }
        else if ( (v22 & 0x10) != 0 )
        {
          v23 = (*(_DWORD *)a1 & 0x800) != 0 ? 8 : 2;
        }
        else
        {
          v23 = 0;
        }
        v24 = v23 | 0x10;
        if ( (v22 & 0x400) == 0 )
        {
          v24 = v23;
        }
        if ( (v22 & 0x2200) == 0 || (v22 & 0x10) != 0 )
        {
          v26 = v45;
        }
        else
        {
          LOBYTE(v21) = v45;
          Flink = (int)KeGetCurrentThread()->ApcState.Process[4].ThreadListHead.Flink;
          ImageRequiredSigningLevel = SeGetImageRequiredSigningLevel((__int64)FileObject, v24, v21, 0, &v47);
          if ( ImageRequiredSigningLevel < 0 )
          {
            dword_140E2D978 = 7;
            goto LABEL_112;
          }
          if ( (*(_DWORD *)a1 & 0x400) == 0 )
          {
            if ( v45 && (Flink & 0x800000) != 0 )
            {
              v4 = 1;
            }
            if ( (Flink & 0x1000000) != 0 )
            {
              LOBYTE(v48) = 8;
            }
            else
            {
              v42 = (unsigned __int8)v48;
              if ( (Flink & 0x2000000) != 0 )
              {
                v42 = 6;
              }
              v48 = v42;
            }
          }
          v26 = v47;
          v45 = v47;
          *(_BYTE *)(a1 + 24) = v47;
        }
        if ( (*(_DWORD *)a1 & 0x40000) != 0 )
        {
          v39 = v26;
          v24 |= 0x40000000u;
          if ( !v26 )
          {
            v39 = 4;
          }
          v26 = v39;
          v45 = v39;
        }
        v27 = v24 | 0x20000000;
        if ( (*(_DWORD *)a1 & 0x200000) == 0 )
        {
          v27 = v24;
        }
        if ( (unsigned int)Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline()
          && (*(_DWORD *)a1 & 0x8000000) != 0 )
        {
          v27 |= 0x200000u;
        }
        if ( (MiFlags & 0x20000) != 0 )
        {
          *(_DWORD *)a1 |= 0x2000u;
          v40 = v26;
          if ( !v26 )
          {
            v40 = 1;
          }
          v26 = v40;
          v45 = v40;
        }
        v28 = *(_DWORD *)a1;
        if ( (*(_DWORD *)a1 & 0x2000) == 0 )
        {
          if ( (v28 & 0x200) == 0 )
          {
            goto LABEL_46;
          }
          if ( !v26 && *(char *)(v50 + 46) >= 0 )
          {
LABEL_67:
            if ( (_BYTE)v48 )
            {
              v4 |= 4u;
            }
LABEL_47:
            LODWORD(v50) = 0;
            v29 = (v28 >> 5) & 1;
            v30 = (v28 >> 27) & 2;
            if ( (*(_BYTE *)(v16 + 62) & 0xC) != 0 )
            {
              DirectImageOriginalBase = FsRtlGetDirectImageOriginalBase(FileObject, (struct _IRP *)&v52);
              ImageRequiredSigningLevel = DirectImageOriginalBase;
              if ( DirectImageOriginalBase >= 0 )
              {
                v31 = v52;
                goto LABEL_49;
              }
              if ( DirectImageOriginalBase != STATUS_NOT_SUPPORTED
                && DirectImageOriginalBase != STATUS_INVALID_DEVICE_REQUEST )
              {
                dword_140E2D978 = 8;
                goto LABEL_112;
              }
            }
            v31 = -1LL;
            v52 = -1LL;
LABEL_49:
            if ( (v4 & 6) != 0 )
            {
              if ( v31 != -1 )
              {
                ImageRequiredSigningLevel = MiRelocateImage(*((__int64 *)&v49 + 1), (__int64)v54, v49, v29, v31, v30);
                if ( ImageRequiredSigningLevel < 0 )
                {
                  dword_140E2D978 = 9;
                  goto LABEL_112;
                }
                LODWORD(v50) = 1;
                if ( v46 )
                {
                  MiMakeImageReadOnly(v16);
                }
              }
              if ( (*(_DWORD *)a1 & 0x4000000) != 0 )
              {
                v4 |= 8u;
              }
              v44 = v4;
              v32 = FileObject;
              ImageRequiredSigningLevel = MiValidateSectionSigningPolicy(
                                            0,
                                            (ULONG_PTR)FileObject,
                                            v16,
                                            *(_DWORD *)(a1 + 168),
                                            *(_QWORD *)(a1 + 160),
                                            v27,
                                            v44,
                                            v45,
                                            v48);
              if ( ImageRequiredSigningLevel < 0 )
              {
                dword_140E2D978 = 10;
                goto LABEL_112;
              }
              if ( (_DWORD)v50 )
              {
LABEL_54:
                v33 = MemoryDescriptorList[0];
                if ( MemoryDescriptorList[0] )
                {
                  do
                  {
                    if ( (v33->MdlFlags & 4) == 0 )
                    {
                      v34 = v33 + 1;
                      for ( i = v33->ByteCount >> 12; i; --i )
                      {
                        if ( v34->Next != (struct _MDL *)-1LL )
                        {
                          MiFinalizeImageHeaderPage(48 * (__int64)v34->Next - 0x220000000000LL);
                        }
                        v34 = (struct _MDL *)((char *)v34 + 8);
                      }
                    }
                    v33 = v33->Next;
                  }
                  while ( v33 );
                  v36 = MemoryDescriptorList[0];
                  if ( MemoryDescriptorList[0] )
                  {
                    do
                    {
                      MdlFlags = v36->MdlFlags;
                      Next = v36->Next;
                      if ( (MdlFlags & 4) != 0 )
                      {
                        ExFreePoolWithTag(v36->StartVa, 0);
                      }
                      else if ( (MdlFlags & 2) != 0 && (MdlFlags & 1) != 0 )
                      {
                        MmUnmapLockedPages(v36->MappedSystemVa, v36);
                      }
                      IoFreeMdl(v36);
                      v36 = Next;
                    }
                    while ( Next );
                  }
                }
                v17 = (_QWORD *)MiReleaseImageSection((__int64)v32, v16);
LABEL_18:
                MiReleaseControlAreaWaiters(v17);
                return (unsigned int)ImageRequiredSigningLevel;
              }
              v31 = v52;
            }
            else
            {
              v32 = FileObject;
            }
            ImageRequiredSigningLevel = MiRelocateImage(*((__int64 *)&v49 + 1), (__int64)v54, v49, v29, v31, v30);
            if ( ImageRequiredSigningLevel >= 0 )
            {
              if ( v46 )
              {
                MiMakeImageReadOnly(v16);
              }
              goto LABEL_54;
            }
            dword_140E2D978 = 11;
LABEL_112:
            MiDeleteImageCreationMdls(MemoryDescriptorList[0], 1);
            return (unsigned int)ImageRequiredSigningLevel;
          }
        }
        v4 |= 2u;
LABEL_46:
        if ( (v28 & 0x200) == 0 )
        {
          goto LABEL_47;
        }
        goto LABEL_67;
      }
      MappedWriterMdls = -1073741523;
    }
    if ( (*(_DWORD *)a1 & 2) != 0 )
    {
      IoSetTopLevelIrp(*(PIRP *)(a1 + 184));
      FsRtlReleaseFile(v5);
      *(_DWORD *)a1 &= ~2u;
    }
    return (unsigned int)MappedWriterMdls;
  }
}
