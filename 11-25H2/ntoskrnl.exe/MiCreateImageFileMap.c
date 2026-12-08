/*
 * XREFs of MiCreateImageFileMap
 * Callers:
 *     MiCreateNewSection
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     CcZeroEndOfLastPage
 *     EtwTraceKernelEvent
 *     ExFreePoolWithTag
 *     FsRtlGetFileSize
 *     IoIsDeviceEjectable
 *     MiAllocateEntireImageFileExtents
 *     MiBuildImageControlArea
 *     MiChargeCommit
 *     MiCopyHeaderIfResident
 *     MiCreateMdl
 *     MiDeleteFileExtentList
 *     MiDeleteImageCreationMdls
 *     MiEnableImageDirectMap
 *     MiFlushDataSection
 *     MiInitializeImageHeaderPage
 *     MiInitializeImageProtos
 *     MiLegacyImageArchitecture
 *     MiLogCreateImageFileMapFailure
 *     MiReadImageHeaders
 *     MiReturnCommit
 *     MiUpdateSystemProtoPtesTree
 *     MiVerifyImageHeader
 *     PsIsCurrentThreadPrefetching
 */

NTSTATUS __fastcall MiCreateImageFileMap(
        PFILE_OBJECT FileObject,
        __int64 a2,
        int a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 *a6,
        __int64 a7,
        __int128 *a8)
{
  char *v9; // r12
  NTSTATUS result; // eax
  unsigned __int64 v14; // rdi
  _WORD *v15; // r15
  struct _MDL *Mdl; // rax
  struct _MDL *v17; // r13
  NTSTATUS v18; // r14d
  ULONG LowPart; // r14d
  ULONG_PTR Information; // r9
  __int64 StartVa; // rdx
  __int64 v22; // rcx
  ULONG_PTR v23; // rax
  __int64 v24; // r14
  __int64 v25; // rdi
  unsigned __int64 v26; // r9
  __int64 v27; // r11
  unsigned int v28; // r9d
  unsigned int v29; // r8d
  __int128 v30; // xmm0
  unsigned int v31; // edx
  __int64 v32; // rax
  __int64 v33; // r9
  unsigned __int64 v34; // r14
  ULONG_PTR v35; // rcx
  unsigned int v36; // r10d
  __int64 v37; // r10
  struct _FILE_OBJECT *v38; // rdi
  int v39; // eax
  __int64 v40; // r8
  bool v41; // di
  __int16 v42; // r14
  __int64 v43; // rdx
  char v44; // r9
  unsigned __int64 v45; // rax
  int v46; // ecx
  __int64 v47; // rdx
  unsigned __int8 v48; // al
  PVOID *v49; // rbx
  struct _FILE_OBJECT *v50; // rcx
  struct _MDL *v51; // r14
  __int64 v52; // rdi
  unsigned __int64 v53; // rcx
  unsigned __int64 QuadPart; // rdx
  int EntireImageFileExtents; // eax
  int v56; // eax
  ULONG_PTR v57; // rax
  unsigned __int64 v58; // rcx
  struct _MDL *v59; // rax
  struct _MDL *v60; // rcx
  unsigned int v61; // edi
  __int64 v62; // rcx
  __int64 v63; // rax
  bool v64; // zf
  __int128 *v65; // rax
  unsigned __int64 v66; // rdi
  struct _MDL *v67; // rax
  unsigned __int64 v68; // rdx
  PDEVICE_OBJECT DeviceObject; // rcx
  bool IsDeviceEjectable; // al
  char v71; // [rsp+40h] [rbp-C0h]
  __int64 v73; // [rsp+50h] [rbp-B0h]
  char *v75; // [rsp+68h] [rbp-98h] BYREF
  int v76; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v77; // [rsp+74h] [rbp-8Ch]
  __int64 v78; // [rsp+78h] [rbp-88h]
  LARGE_INTEGER FileSize; // [rsp+80h] [rbp-80h] BYREF
  signed __int64 v80; // [rsp+88h] [rbp-78h]
  _WORD *v81; // [rsp+90h] [rbp-70h] BYREF
  char *v82; // [rsp+98h] [rbp-68h] BYREF
  struct _IO_STATUS_BLOCK v83; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v84; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v85; // [rsp+B8h] [rbp-48h]
  struct _MDL *v86; // [rsp+C0h] [rbp-40h]
  ULONG_PTR v87; // [rsp+C8h] [rbp-38h]
  __int128 v88; // [rsp+D0h] [rbp-30h] BYREF
  int v89; // [rsp+E0h] [rbp-20h]
  char *v90; // [rsp+E8h] [rbp-18h] BYREF
  ULONG_PTR Next; // [rsp+F0h] [rbp-10h]
  __int128 v92; // [rsp+F8h] [rbp-8h] BYREF
  _QWORD *v93; // [rsp+108h] [rbp+8h]
  __int64 *v94; // [rsp+110h] [rbp+10h]
  __int128 *v95; // [rsp+118h] [rbp+18h] BYREF
  int v96; // [rsp+120h] [rbp+20h]
  int v97; // [rsp+124h] [rbp+24h]

  v93 = a5;
  v9 = 0LL;
  v94 = a6;
  v95 = a8;
  v89 = 0;
  v88 = 0LL;
  v76 = 0;
  v83 = 0LL;
  FileSize.QuadPart = 0LL;
  v92 = 0LL;
  result = FsRtlGetFileSize(FileObject, &FileSize);
  if ( result >= 0 )
  {
    if ( FileSize.HighPart )
    {
      dword_140E2D978 = 34;
      return STATUS_INVALID_FILE_FOR_SECTION;
    }
    v86 = 0LL;
    v14 = 1LL;
    v80 = 0LL;
    v81 = 0LL;
    v73 = 0LL;
    v75 = 0LL;
    v15 = 0LL;
    Mdl = MiCreateMdl((ULONG *)a2, a3, 0x1000uLL, 1);
    v17 = Mdl;
    if ( !Mdl )
    {
      dword_140E2D978 = 35;
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    Mdl->Process = 0LL;
    Next = (ULONG_PTR)Mdl[1].Next;
    CcZeroEndOfLastPage(FileObject);
    v18 = MiFlushDataSection(FileObject, &v76);
    if ( v18 == STATUS_FILE_LOCK_CONFLICT )
    {
      dword_140E2D978 = 36;
    }
    else
    {
      v71 = 0;
      if ( v76 )
      {
        a4 |= 0x80000u;
      }
      if ( (a4 & 0x80040) == 0 || (v71 = 1, !PsIsCurrentThreadPrefetching()) )
      {
        LowPart = FileSize.LowPart;
        if ( (a4 & 0x4000) != 0 )
        {
          QuadPart = FileSize.QuadPart;
          if ( (a4 & 0x20000) != 0 )
          {
            QuadPart = 4096LL;
          }
          EntireImageFileExtents = MiAllocateEntireImageFileExtents(FileObject, QuadPart, 0LL, (__int64 *)&v75);
          v9 = v75;
          v18 = EntireImageFileExtents;
          if ( EntireImageFileExtents < 0 )
          {
            dword_140E2D978 = 38;
            goto LABEL_86;
          }
        }
        else
        {
          if ( (unsigned int)MiCopyHeaderIfResident(FileObject, Next) )
          {
            Information = 4096LL;
            v83.Information = 4096LL;
            goto LABEL_12;
          }
          if ( !v71 && ((a4 & 0x20) != 0 || (a4 & 0x200) != 0 && LowPart <= 0x20000) )
          {
            v50 = FileObject;
            if ( FileObject->SectionObjectPointer->DataSectionObject )
            {
              goto LABEL_65;
            }
            v14 = ((unsigned __int64)LowPart + 4095) >> 12;
            if ( v14 <= 1 )
            {
              goto LABEL_65;
            }
            v86 = MiCreateMdl((ULONG *)a2, a3, v14 << 12, 0);
            v51 = v86;
            if ( v86 )
            {
              MiDeleteImageCreationMdls(v17, 1);
              v51->Process = 0LL;
              v17 = v51;
            }
            else
            {
              v14 = 1LL;
            }
          }
        }
        v50 = FileObject;
LABEL_65:
        Information = v83.Information;
        if ( !v83.Information )
        {
          v18 = MiReadImageHeaders(v50, v9, v17, &v83);
          if ( v18 < 0 )
          {
            dword_140E2D978 = 40;
            goto LABEL_86;
          }
          Information = v83.Information;
          if ( v83.Information != v14 << 12 && v83.Information < 0x40 )
          {
            v18 = STATUS_INVALID_IMAGE_NOT_MZ;
            dword_140E2D978 = 41;
            goto LABEL_86;
          }
        }
LABEL_12:
        if ( (v17->MdlFlags & 4) != 0 )
        {
          StartVa = (__int64)v17->StartVa;
        }
        else
        {
          StartVa = (__int64)v17->MappedSystemVa;
        }
        v82 = (char *)StartVa;
        if ( *(_WORD *)StartVa == 23117 )
        {
          v22 = *(unsigned int *)(StartVa + 60);
          v77 = v22;
          if ( (int)v22 + 264 < (unsigned int)v22 )
          {
            v18 = STATUS_INVALID_IMAGE_PROTECT;
            dword_140E2D978 = 42;
          }
          else
          {
            v23 = v22 + 264;
            v78 = v22;
            v24 = (unsigned int)v22;
            if ( (unsigned __int64)(v22 + 264) > FileSize.QuadPart )
            {
              v18 = STATUS_INVALID_IMAGE_PROTECT;
              dword_140E2D978 = 43;
            }
            else
            {
              if ( v23 > v14 << 12 )
              {
                v52 = a2;
                v57 = 0x2000LL;
                v58 = (FileSize.QuadPart - ((unsigned int)v22 & 0xFFFFF000) + 4095) & 0xFFFFFFFFFFFFF000uLL;
                v85 = (FileSize.QuadPart - (v24 & 0xFFFFFFFFFFFFF000uLL) + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v58 < 0x2000 )
                {
                  v57 = v58;
                }
                v87 = v57;
                v59 = MiCreateMdl((ULONG *)a2, a3, v57, 1);
                v60 = v59;
                if ( !v59 )
                {
                  v18 = STATUS_INSUFFICIENT_RESOURCES;
                  dword_140E2D978 = 44;
                  v49 = 0LL;
                  goto LABEL_80;
                }
                v59->Next = v17;
                v61 = v24 & 0xFFFFF000;
                v17 = v59;
                v59->Process = (struct _EPROCESS *)(((unsigned int)v24 & 0xFFFFF000) / 4096LL);
                if ( (a4 & 0x20000) != 0 )
                {
                  v90 = 0LL;
                  v18 = MiAllocateEntireImageFileExtents(FileObject, v85, v9, (__int64 *)&v90);
                  if ( v18 < 0 )
                  {
                    dword_140E2D978 = 128;
                    goto LABEL_86;
                  }
                  v9 = v90;
                  v60 = v17;
                  v75 = v90;
                }
                v18 = MiReadImageHeaders(FileObject, v9, v60, &v83);
                if ( v18 < 0 )
                {
                  dword_140E2D978 = 45;
                  goto LABEL_86;
                }
                if ( v83.Information != (unsigned int)v87 && v83.Information < (unsigned __int64)(v78 & 0xFFF) + 264 )
                {
                  v18 = STATUS_INVALID_IMAGE_PROTECT;
                  dword_140E2D978 = 46;
                  goto LABEL_86;
                }
                v62 = v78 & 0xFFF;
                v26 = v83.Information - v62;
                v87 = (ULONG_PTR)v17->MappedSystemVa + v62;
                v83.Information += v61;
                v25 = v87;
                StartVa = (__int64)v82;
              }
              else
              {
                if ( v23 > Information )
                {
                  v18 = STATUS_INVALID_IMAGE_PROTECT;
                  dword_140E2D978 = 47;
                  goto LABEL_86;
                }
                v25 = (unsigned int)v22 + StartVa;
                v26 = Information - (unsigned int)v22;
              }
              v18 = MiVerifyImageHeader(a7, v25, StartVa, v26);
              if ( v18 )
              {
                v49 = 0LL;
                v80 = 0LL;
                if ( v18 >= 0 )
                {
                  goto LABEL_53;
                }
                goto LABEL_79;
              }
              v27 = a7;
              v28 = v77;
              *(_DWORD *)v95 = v77;
              v29 = *(_DWORD *)(a7 + 16);
              if ( (v29 >> 12) + ((v29 & 0xFFF) != 0) )
              {
                v30 = *(_OWORD *)(v25 + 4);
                v89 = *(_DWORD *)(v25 + 20);
                v31 = (unsigned __int16)v89 + 24;
                v84 = v31;
                v88 = v30;
                if ( v28 + v31 + 40 * WORD1(v30) <= v28 )
                {
                  v18 = STATUS_INVALID_IMAGE_FORMAT;
                  dword_140E2D978 = 50;
                }
                else
                {
                  v32 = v31 + v28;
                  v33 = 40LL * WORD1(v30);
                  v34 = (unsigned int)v32;
                  v35 = v33 + v32;
                  v36 = v33 + v32;
                  if ( *(unsigned int *)(a7 + 24) >= (unsigned __int64)(v33 + v32) )
                  {
                    v36 = *(_DWORD *)(a7 + 24);
                  }
                  LODWORD(v78) = v36;
                  if ( v36 > v29 )
                  {
                    v18 = STATUS_INVALID_IMAGE_FORMAT;
                    dword_140E2D978 = 48;
                  }
                  else
                  {
                    if ( v35 > v83.Information )
                    {
                      v63 = ((_WORD)v25 + (_WORD)v31) & 0xFFF;
                      v64 = v33 + v63 == 0;
                      v65 = (__int128 *)(v33 + v63);
                      v95 = v65;
                      if ( v64
                        || (v66 = ((unsigned __int64)v65 + 4095) & 0xFFFFFFFFFFFFF000uLL, (unsigned __int64)v65 > v66) )
                      {
                        v18 = STATUS_INVALID_IMAGE_FORMAT;
                        dword_140E2D978 = 51;
                        goto LABEL_86;
                      }
                      v67 = MiCreateMdl((ULONG *)a2, a3, ((unsigned __int64)v65 + 4095) & 0xFFFFFFFFFFFFF000uLL, 1);
                      if ( !v67 )
                      {
                        v18 = STATUS_INSUFFICIENT_RESOURCES;
                        dword_140E2D978 = 52;
                        goto LABEL_86;
                      }
                      v67->Next = v17;
                      v17 = v67;
                      v67->Process = (struct _EPROCESS *)(v34 >> 12);
                      if ( (a4 & 0x20000) != 0 )
                      {
                        v82 = 0LL;
                        v68 = v66;
                        v38 = FileObject;
                        v18 = MiAllocateEntireImageFileExtents(FileObject, v68, v9, (__int64 *)&v82);
                        if ( v18 < 0 )
                        {
                          dword_140E2D978 = 129;
                          goto LABEL_86;
                        }
                        v9 = v82;
                        v67 = v17;
                        v75 = v82;
                      }
                      else
                      {
                        v38 = FileObject;
                      }
                      v18 = MiReadImageHeaders(v38, v9, v67, &v83);
                      if ( v18 < 0 )
                      {
                        dword_140E2D978 = 53;
                        goto LABEL_86;
                      }
                      if ( v83.Information < (unsigned __int64)v95 )
                      {
                        v18 = STATUS_INVALID_IMAGE_FORMAT;
                        dword_140E2D978 = 54;
                        goto LABEL_86;
                      }
                      v27 = a7;
                      v37 = (__int64)v17->MappedSystemVa + (((_WORD)v77 + (_WORD)v84) & 0xFFF);
                    }
                    else
                    {
                      v37 = v25 + v31;
                      v38 = FileObject;
                    }
                    if ( *(_DWORD *)(v27 + 12) >= 0x1000u )
                    {
                      goto LABEL_29;
                    }
                    if ( (a4 & 0x40000) != 0 )
                    {
                      v18 = STATUS_INVALID_IMAGE_FORMAT;
                      MiLogCreateImageFileMapFailure(v35, (__int64)v38);
                      if ( qword_140F05138 )
                      {
                        guard_dispatch_icall_no_overrides((__int64)v38, *(unsigned int *)(a7 + 64), DWORD1(v88));
                      }
                      dword_140E2D978 = 55;
                    }
                    else
                    {
                      if ( MiLegacyImageArchitecture(v88) )
                      {
                        a4 |= 0x100000u;
LABEL_29:
                        v39 = MiBuildImageControlArea(
                                a3,
                                v37,
                                v27,
                                (__int64)&v88,
                                a4,
                                (unsigned int *)&FileSize,
                                (__int64 *)&v81);
                        v15 = v81;
                        v18 = v39;
                        if ( v39 >= 0 )
                        {
                          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)v81 + 56LL) + 64LL) = v78;
                          v15[30] ^= (*(_WORD *)a2 ^ v15[30]) & 0x3FF;
                          if ( (a4 & 0x100) != 0 )
                          {
                            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v15 + 56LL) + 51LL) |= 0x10u;
                          }
                          v40 = *(_QWORD *)v15;
                          v41 = 0;
                          v73 = *(_QWORD *)v15;
                          if ( !v86 && !v17->Next && (a4 & 0x104000) == 0 )
                          {
                            v41 = *(_DWORD *)(a7 + 24) < 0x1000u;
                          }
                          v42 = HIWORD(v89);
                          if ( !v71
                            && (IoIsDeviceEjectable(FileObject->DeviceObject)
                             || (v42 & 0x400) != 0
                             && ((unsigned __int8)*(_DWORD *)(v43 + 52) & (unsigned __int8)v44) != 0
                             || (v42 & 0x800) != 0 && (*(_DWORD *)(v43 + 52) & 0x10) != 0) )
                          {
                            v71 = v44;
                          }
                          v45 = *(_QWORD *)(v40 + 16);
                          v80 = v45;
                          if ( !v45 )
                          {
                            goto LABEL_41;
                          }
                          if ( (unsigned int)MiChargeCommit(a2, v45, 0) )
                          {
                            _InterlockedAdd64((volatile signed __int64 *)(a2 + 19640), v80);
                            v15 = v81;
                            v42 = HIWORD(v89);
                            v9 = v75;
LABEL_41:
                            v46 = *((_DWORD *)v15 + 14);
                            if ( (v46 & 0x20000) != 0 && (a4 & 0x100000) == 0 && (*(_DWORD *)(a7 + 20) & 0x1000000) == 0 )
                            {
                              *((_DWORD *)v15 + 14) = v46 | 0x8000000;
                            }
                            if ( v86 )
                            {
                              MiInitializeImageProtos((__int64)v15, v86);
                            }
                            if ( v41 )
                            {
                              MiInitializeImageHeaderPage((__int64)v15, Next, *(unsigned int *)(a7 + 24));
                            }
                            v47 = a7;
                            if ( *(_WORD *)(a7 + 48) == 267 )
                            {
                              *(_WORD *)(v73 + 12) |= 0x8000u;
                            }
                            v48 = v71;
                            if ( v71 )
                            {
                              v56 = *((_DWORD *)v15 + 14) | 0x800;
                              *((_DWORD *)v15 + 14) = v56;
                              if ( (a4 & 0x80040) != 0 )
                              {
                                *((_DWORD *)v15 + 14) = v56 | 0x40000;
                              }
                              if ( (PerfGlobalGroupMask[0] & 4) != 0 )
                              {
                                DeviceObject = FileObject->DeviceObject;
                                *(_QWORD *)&v92 = FileObject->FsContext;
                                WORD6(v92) = v42;
                                DWORD2(v92) = DeviceObject->Characteristics;
                                IsDeviceEjectable = IoIsDeviceEjectable(DeviceObject);
                                v97 = 0;
                                v96 = 16;
                                HIWORD(v92) = (a4 >> 19) & 1 | (2 * ((2 * ((a4 >> 6) & 1)) | IsDeviceEjectable));
                                v95 = &v92;
                                EtwTraceKernelEvent((int)&v95, 1, 4u, 617, 5249026);
                                v47 = a7;
                              }
                              v48 = v71;
                            }
                            if ( (a4 & 0x4000) == 0 )
                            {
                              goto LABEL_50;
                            }
                            v18 = MiEnableImageDirectMap(
                                    FileObject,
                                    (__int64)v15,
                                    v47,
                                    v9,
                                    HIWORD(a4) & 1,
                                    (a4 >> 17) & 1,
                                    v48);
                            if ( v18 >= 0 )
                            {
                              v9 = 0LL;
                              if ( (v15[31] & 0xC) == 4 )
                              {
                                MiDeleteImageCreationMdls(v17, 1);
                                v17 = 0LL;
                              }
LABEL_50:
                              v18 = 0;
                              *v93 = v73;
                              *v94 = (__int64)v17;
LABEL_53:
                              if ( v9 )
                              {
                                MiDeleteFileExtentList(v9);
                              }
                              return v18;
                            }
                            dword_140E2D978 = 58;
                            goto LABEL_78;
                          }
                          dword_140E2D978 = 57;
                          v80 = 0LL;
                          v18 = STATUS_COMMITMENT_LIMIT;
                        }
LABEL_78:
                        v49 = (PVOID *)v73;
LABEL_79:
                        v52 = a2;
LABEL_80:
                        MiDeleteImageCreationMdls(v17, 1);
                        v53 = v80;
                        if ( v80 )
                        {
                          _InterlockedAdd64((volatile signed __int64 *)(v52 + 19640), -v80);
                          MiReturnCommit(v52, v53, 0);
                          v15 = v81;
                          v9 = v75;
                        }
                        if ( v15 )
                        {
                          MiUpdateSystemProtoPtesTree(*((_QWORD *)v15 + 12) & 0xFFFFFFFFFFFFFFF8uLL, 0);
                          ExFreePoolWithTag(v49[8], 0);
                          ExFreePoolWithTag(v49, 0);
                          ExFreePoolWithTag(v15, 0);
                        }
                        goto LABEL_53;
                      }
                      v18 = STATUS_INVALID_IMAGE_FORMAT;
                      dword_140E2D978 = 56;
                    }
                  }
                }
              }
              else
              {
                v18 = STATUS_INVALID_IMAGE_FORMAT;
                dword_140E2D978 = 49;
              }
            }
          }
        }
        else
        {
          v18 = STATUS_INVALID_IMAGE_NOT_MZ;
        }
LABEL_86:
        v49 = 0LL;
        goto LABEL_79;
      }
      dword_140E2D978 = 37;
      v18 = STATUS_ENCOUNTERED_WRITE_IN_PROGRESS;
    }
    v49 = 0LL;
    goto LABEL_79;
  }
  dword_140E2D978 = 33;
  if ( result == STATUS_FILE_IS_A_DIRECTORY )
  {
    return STATUS_INVALID_FILE_FOR_SECTION;
  }
  return result;
}
