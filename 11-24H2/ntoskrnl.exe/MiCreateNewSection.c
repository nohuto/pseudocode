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
  unsigned int v21; // edx
  int v22; // ecx
  unsigned int v23; // esi
  int Flink; // r15d
  char v25; // r12
  int v26; // r15d
  unsigned int v27; // esi
  int v28; // r12d
  int v29; // esi
  __int64 v30; // rax
  PFILE_OBJECT v31; // r13
  PMDL v32; // rbx
  struct _MDL *v33; // r15
  ULONG i; // esi
  PMDL v35; // rbx
  CSHORT MdlFlags; // ax
  struct _MDL *Next; // rsi
  char v38; // al
  char v39; // al
  NTSTATUS DirectImageOriginalBase; // eax
  int v41; // eax
  int v42; // [rsp+28h] [rbp-D8h]
  char v43; // [rsp+30h] [rbp-D0h]
  char v44; // [rsp+50h] [rbp-B0h]
  char v45; // [rsp+51h] [rbp-AFh] BYREF
  char v46; // [rsp+52h] [rbp-AEh] BYREF
  int v47; // [rsp+54h] [rbp-ACh]
  __int128 v48; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v49; // [rsp+68h] [rbp-98h]
  PFILE_OBJECT FileObject; // [rsp+70h] [rbp-90h]
  __int64 v51; // [rsp+78h] [rbp-88h] BYREF
  PMDL MemoryDescriptorList[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned int v53[22]; // [rsp+90h] [rbp-70h] BYREF
  int v54; // [rsp+E8h] [rbp-18h]
  int v55; // [rsp+ECh] [rbp-14h]

  v49 = a2;
  *((_QWORD *)&v48 + 1) = 0LL;
  v51 = 0LL;
  memset_0(v53, 0, 0x70uLL);
  v3 = *(ULONG ***)(a1 + 176);
  v4 = 0;
  v5 = *(struct _FILE_OBJECT **)(a1 + 56);
  v6 = *(_DWORD *)(a1 + 16);
  v7 = *(LARGE_INTEGER *)(a1 + 152);
  v44 = *(_BYTE *)(a1 + 24);
  v46 = 0;
  FileObject = v5;
  v45 = 0;
  LOBYTE(v47) = 0;
  LODWORD(v48) = 0;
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
                          (_QWORD *)&v48 + 1,
                          (__int64 *)MemoryDescriptorList,
                          (__int64)v53,
                          &v48);
        }
        else
        {
          v42 = v6;
          v12 = FileObject;
          DataFileMap = MiCreateDataFileMap(
                          FileObject,
                          v8,
                          (LARGE_INTEGER **)&v48 + 1,
                          v7,
                          *(_DWORD *)(a1 + 28),
                          v42,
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
        v15 = *((_QWORD *)&v48 + 1);
        *(_QWORD *)v49 = *((_QWORD *)&v48 + 1);
        if ( v7.QuadPart )
        {
          *(LARGE_INTEGER *)(a1 + 128) = v7;
        }
        else
        {
          v19 = _InterlockedCompareExchange64((volatile signed __int64 *)(v15 + 24), -1LL, -1LL);
          v15 = *((_QWORD *)&v48 + 1);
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
        v20 = *(_QWORD *)(*((_QWORD *)&v48 + 1) + 56LL);
        v49 = v20;
        if ( !v54 && !v55 && !*(_BYTE *)(v20 + 50) )
        {
          *(_WORD *)(*((_QWORD *)&v48 + 1) + 12LL) |= 0x4000u;
        }
        if ( (*(_DWORD *)(v16 + 56) & 0x800) != 0 )
        {
          if ( (*(_DWORD *)a1 & 0x40000) != 0 )
          {
            dword_140E2D878 = 5;
            ImageRequiredSigningLevel = -1073740749;
            goto LABEL_112;
          }
          ImageRequiredSigningLevel = MiSetPagesModified((__int64 *)v16, *(_DWORD *)(a1 + 168));
          if ( ImageRequiredSigningLevel < 0 )
          {
            dword_140E2D878 = 6;
            goto LABEL_112;
          }
        }
        ImageRequiredSigningLevel = MiParseComAndCetHeaders((__int64 *)v16, v53, &v45);
        if ( ImageRequiredSigningLevel < 0 )
        {
          dword_140E2D878 = 4;
          goto LABEL_112;
        }
        v21 = *(_DWORD *)a1;
        if ( (*(_DWORD *)a1 & 0x80u) != 0 )
        {
          v22 = 4;
        }
        else if ( (v21 & 0x20) != 0 )
        {
          v22 = 1;
        }
        else if ( (v21 & 0x10) != 0 )
        {
          v22 = (*(_DWORD *)a1 & 0x800) != 0 ? 8 : 2;
        }
        else
        {
          v22 = 0;
        }
        v23 = v22 | 0x10;
        if ( (v21 & 0x400) == 0 )
        {
          v23 = v22;
        }
        if ( (v21 & 0x2200) == 0 || (v21 & 0x10) != 0 )
        {
          v25 = v44;
        }
        else
        {
          Flink = (int)KeGetCurrentThread()->ApcState.Process[4].ThreadListHead.Flink;
          ImageRequiredSigningLevel = SeGetImageRequiredSigningLevel((__int64)FileObject, v23, v44, 0, &v46);
          if ( ImageRequiredSigningLevel < 0 )
          {
            dword_140E2D878 = 7;
            goto LABEL_112;
          }
          if ( (*(_DWORD *)a1 & 0x400) == 0 )
          {
            if ( v44 && (Flink & 0x800000) != 0 )
            {
              v4 = 1;
            }
            if ( (Flink & 0x1000000) != 0 )
            {
              LOBYTE(v47) = 8;
            }
            else
            {
              v41 = (unsigned __int8)v47;
              if ( (Flink & 0x2000000) != 0 )
              {
                v41 = 6;
              }
              v47 = v41;
            }
          }
          v25 = v46;
          v44 = v46;
          *(_BYTE *)(a1 + 24) = v46;
        }
        if ( (*(_DWORD *)a1 & 0x40000) != 0 )
        {
          v38 = v25;
          v23 |= 0x40000000u;
          if ( !v25 )
          {
            v38 = 4;
          }
          v25 = v38;
          v44 = v38;
        }
        v26 = v23 | 0x20000000;
        if ( (*(_DWORD *)a1 & 0x200000) == 0 )
        {
          v26 = v23;
        }
        if ( (unsigned int)Feature_TrustedLaunchHosts__private_IsEnabledDeviceUsageNoInline()
          && (*(_DWORD *)a1 & 0x8000000) != 0 )
        {
          v26 |= 0x200000u;
        }
        if ( (MiFlags & 0x20000) != 0 )
        {
          *(_DWORD *)a1 |= 0x2000u;
          v39 = v25;
          if ( !v25 )
          {
            v39 = 1;
          }
          v25 = v39;
          v44 = v39;
        }
        v27 = *(_DWORD *)a1;
        if ( (*(_DWORD *)a1 & 0x2000) == 0 )
        {
          if ( (v27 & 0x200) == 0 )
          {
            goto LABEL_46;
          }
          if ( !v25 && *(char *)(v49 + 46) >= 0 )
          {
LABEL_67:
            if ( (_BYTE)v47 )
            {
              v4 |= 4u;
            }
LABEL_47:
            LODWORD(v49) = 0;
            v28 = (v27 >> 5) & 1;
            v29 = (v27 >> 27) & 2;
            if ( (*(_BYTE *)(v16 + 62) & 0xC) != 0 )
            {
              DirectImageOriginalBase = FsRtlGetDirectImageOriginalBase(FileObject, (struct _IRP *)&v51);
              ImageRequiredSigningLevel = DirectImageOriginalBase;
              if ( DirectImageOriginalBase >= 0 )
              {
                v30 = v51;
                goto LABEL_49;
              }
              if ( DirectImageOriginalBase != STATUS_NOT_SUPPORTED
                && DirectImageOriginalBase != STATUS_INVALID_DEVICE_REQUEST )
              {
                dword_140E2D878 = 8;
                goto LABEL_112;
              }
            }
            v30 = -1LL;
            v51 = -1LL;
LABEL_49:
            if ( (v4 & 6) != 0 )
            {
              if ( v30 != -1 )
              {
                ImageRequiredSigningLevel = MiRelocateImage(*((__int64 *)&v48 + 1), (__int64)v53, v48, v28, v30, v29);
                if ( ImageRequiredSigningLevel < 0 )
                {
                  dword_140E2D878 = 9;
                  goto LABEL_112;
                }
                LODWORD(v49) = 1;
                if ( v45 )
                {
                  MiMakeImageReadOnly(v16);
                }
              }
              if ( (*(_DWORD *)a1 & 0x4000000) != 0 )
              {
                v4 |= 8u;
              }
              v43 = v4;
              v31 = FileObject;
              ImageRequiredSigningLevel = MiValidateSectionSigningPolicy(
                                            0,
                                            (ULONG_PTR)FileObject,
                                            v16,
                                            *(_DWORD *)(a1 + 168),
                                            *(_QWORD *)(a1 + 160),
                                            v26,
                                            v43,
                                            v44,
                                            v47);
              if ( ImageRequiredSigningLevel < 0 )
              {
                dword_140E2D878 = 10;
                goto LABEL_112;
              }
              if ( (_DWORD)v49 )
              {
LABEL_54:
                v32 = MemoryDescriptorList[0];
                if ( MemoryDescriptorList[0] )
                {
                  do
                  {
                    if ( (v32->MdlFlags & 4) == 0 )
                    {
                      v33 = v32 + 1;
                      for ( i = v32->ByteCount >> 12; i; --i )
                      {
                        if ( v33->Next != (struct _MDL *)-1LL )
                        {
                          MiFinalizeImageHeaderPage(48 * (__int64)v33->Next - 0x220000000000LL);
                        }
                        v33 = (struct _MDL *)((char *)v33 + 8);
                      }
                    }
                    v32 = v32->Next;
                  }
                  while ( v32 );
                  v35 = MemoryDescriptorList[0];
                  if ( MemoryDescriptorList[0] )
                  {
                    do
                    {
                      MdlFlags = v35->MdlFlags;
                      Next = v35->Next;
                      if ( (MdlFlags & 4) != 0 )
                      {
                        ExFreePoolWithTag(v35->StartVa, 0);
                      }
                      else if ( (MdlFlags & 2) != 0 && (MdlFlags & 1) != 0 )
                      {
                        MmUnmapLockedPages(v35->MappedSystemVa, v35);
                      }
                      IoFreeMdl(v35);
                      v35 = Next;
                    }
                    while ( Next );
                  }
                }
                v17 = (_QWORD *)MiReleaseImageSection((__int64)v31, v16);
LABEL_18:
                MiReleaseControlAreaWaiters(v17);
                return (unsigned int)ImageRequiredSigningLevel;
              }
              v30 = v51;
            }
            else
            {
              v31 = FileObject;
            }
            ImageRequiredSigningLevel = MiRelocateImage(*((__int64 *)&v48 + 1), (__int64)v53, v48, v28, v30, v29);
            if ( ImageRequiredSigningLevel >= 0 )
            {
              if ( v45 )
              {
                MiMakeImageReadOnly(v16);
              }
              goto LABEL_54;
            }
            dword_140E2D878 = 11;
LABEL_112:
            MiDeleteImageCreationMdls(MemoryDescriptorList[0], 1);
            return (unsigned int)ImageRequiredSigningLevel;
          }
        }
        v4 |= 2u;
LABEL_46:
        if ( (v27 & 0x200) == 0 )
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
