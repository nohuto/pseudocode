/*
 * XREFs of EtwpSavePersistedLogger
 * Callers:
 *     EtwpSavePersistedLoggersWorker
 * Callees:
 *     __security_check_cookie
 *     EtwpDelayCreate
 *     EtwpExpandFileName
 *     EtwpInitializeCompressedWriter
 *     EtwpQueryPersistedMemory
 *     EtwpTraceSavePersistedLoggerStop
 *     EtwpWriteBufferCompressed
 *     EtwpWriteRemainingCompressedData
 *     EtwWrite
 *     ExFreePoolWithTag
 *     IoAllocateMdl
 *     memset_0
 *     MmAllocateMappingAddressEx
 *     MmFreeMappingAddress
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnmapReservedMapping
 *     RtlCreateUnicodeString
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwSetInformationFile
 *     ZwWriteFile
 */

__int64 __fastcall EtwpSavePersistedLogger(__int64 a1, __int64 a2)
{
  HANDLE v3; // r14
  int v4; // esi
  unsigned int v5; // r13d
  struct _MDL *v6; // r15
  PVOID v7; // rdi
  __int64 i; // r8
  __int64 v9; // r12
  int v10; // ebx
  PMDL Mdl; // rax
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rdx
  __int64 v16; // r9
  int v17; // eax
  unsigned int v18; // r11d
  struct _MDL *v19; // rcx
  unsigned int v20; // edi
  unsigned int v21; // r14d
  struct _MDL *v22; // r9
  __int64 v23; // r10
  _QWORD *v24; // rdx
  __int64 v25; // rax
  _DWORD *v26; // rax
  _DWORD *v27; // rdi
  unsigned int v28; // eax
  unsigned int v29; // r11d
  struct _MDL *v30; // r15
  __int64 v31; // rbx
  _QWORD *v32; // rdx
  unsigned int v33; // r10d
  unsigned int v34; // eax
  __int64 v35; // r9
  __int64 v36; // rcx
  _DWORD *Buffer; // rax
  void *v38; // rdi
  bool v39; // zf
  int v41; // [rsp+50h] [rbp-B0h] BYREF
  char v42[4]; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int v43; // [rsp+58h] [rbp-A8h] BYREF
  ULONG Length; // [rsp+5Ch] [rbp-A4h]
  unsigned int v45; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v46; // [rsp+64h] [rbp-9Ch]
  PVOID MappingAddress; // [rsp+68h] [rbp-98h]
  HANDLE FileHandle; // [rsp+70h] [rbp-90h] BYREF
  PVOID v49; // [rsp+78h] [rbp-88h] BYREF
  __int64 v50; // [rsp+80h] [rbp-80h]
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  __int64 v52; // [rsp+98h] [rbp-68h]
  struct _MDL *v53; // [rsp+A0h] [rbp-60h]
  struct _MDL *v54; // [rsp+A8h] [rbp-58h]
  LARGE_INTEGER ByteOffset; // [rsp+B0h] [rbp-50h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+B8h] [rbp-48h] BYREF
  char v57[8]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v58; // [rsp+D8h] [rbp-28h]
  PVOID P; // [rsp+F0h] [rbp-10h]
  PVOID v60; // [rsp+F8h] [rbp-8h]
  _OWORD FileInformation[2]; // [rsp+110h] [rbp+10h] BYREF
  __int64 v62; // [rsp+130h] [rbp+30h]

  v52 = a2;
  v50 = a1;
  ByteOffset.QuadPart = 0LL;
  v43 = 0;
  v62 = 0LL;
  FileHandle = 0LL;
  v41 = 0;
  memset(FileInformation, 0, sizeof(FileInformation));
  v3 = 0LL;
  v4 = 0;
  v5 = 0;
  v45 = 0;
  DestinationString = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  IoStatusBlock = 0LL;
  v49 = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  memset_0(v57, 0, 0x40uLL);
  EtwWrite(EtwpEventTracingProvRegHandle, &ETW_EVENT_SAVE_PERSISTED_LOGGER_START, 0LL, 0, 0LL);
  v9 = *(unsigned int *)(a1 + 8);
  Length = v9;
  if ( !(_DWORD)v9 || (v9 & 0xFFF) != 0 )
  {
    v10 = -1072037875;
    goto LABEL_60;
  }
  MappingAddress = MmAllocateMappingAddressEx((unsigned int)v9, 'KwtE', 0);
  v7 = MappingAddress;
  if ( !MappingAddress || (Mdl = IoAllocateMdl(0LL, v9, 0, 0, 0LL), v54 = Mdl, (v6 = Mdl) == 0LL) )
  {
    v10 = -1073741670;
    goto LABEL_60;
  }
  v13 = v52;
  Mdl->MdlFlags |= 2u;
  v10 = EtwpQueryPersistedMemory(v12, v13, &v49, &v43);
  if ( v10 >= 0 )
  {
    v14 = v50;
    if ( !RtlCreateUnicodeString(&DestinationString, (PCWSTR)(v50 + *(unsigned int *)(v50 + 12))) )
    {
      v10 = -1073741801;
      goto LABEL_60;
    }
    v15 = 0LL;
    for ( i = 0LL; (unsigned int)i < v43; i = (unsigned int)(i + 1) )
    {
      v16 = *((_QWORD *)v49 + i) >> 40;
      if ( !v16 )
      {
        goto LABEL_13;
      }
      v15 += v16;
    }
    if ( v15 << 12 != v9 * *(unsigned int *)(v14 + 4) )
    {
LABEL_13:
      v10 = -1072103376;
      goto LABEL_60;
    }
    v10 = EtwpExpandFileName(0, &DestinationString, 0, &DestinationString.Length, 0);
    if ( v10 < 0 )
    {
      goto LABEL_60;
    }
    v42[0] = 0;
    v17 = EtwpDelayCreate(&FileHandle, (__int64)&DestinationString, v42, 1, 0, 1, 0LL);
    v3 = FileHandle;
    v10 = v17;
    if ( v17 < 0 )
    {
      goto LABEL_60;
    }
    LODWORD(v62) = 0x2000;
    ZwSetInformationFile(FileHandle, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    v10 = EtwpInitializeCompressedWriter((__int64)v57, v9, (__int64)v3);
    if ( v10 < 0 )
    {
      goto LABEL_60;
    }
    v18 = 0;
    v19 = v6 + 1;
    v20 = 0;
    v46 = 0;
    v43 = 0;
    v53 = v6 + 1;
    v21 = (unsigned int)v9 >> 12;
    while ( 1 )
    {
      if ( v5 >= *(_DWORD *)(v50 + 4) )
      {
        EtwpWriteRemainingCompressedData((__int64)v57, &v45, &v41);
        v29 = 0;
        if ( v21 )
        {
          v30 = v53;
          v31 = v21;
          do
          {
            v32 = v49;
            v33 = v20 + 1;
            v34 = v29 + 1;
            v30->Next = (struct _MDL *)(v20 + (*((_QWORD *)v49 + v29) & 0xFFFFFFFFFFLL));
            v30 = (struct _MDL *)((char *)v30 + 8);
            v35 = v32[v29] >> 40;
            v36 = v20 + 1;
            if ( v36 != v35 )
            {
              v34 = v29;
            }
            v20 = 0;
            v29 = v34;
            if ( v36 != v35 )
            {
              v20 = v33;
            }
            --v31;
          }
          while ( v31 );
          v6 = v54;
        }
        Buffer = MmMapLockedPagesWithReservedMapping(MappingAddress, 'KwtE', v6, MmCached);
        v5 = v45;
        v38 = Buffer;
        v4 = v41;
        Buffer[34] |= 0x4000000u;
        v39 = Buffer[37] == 4;
        Buffer[35] = v5 + 1;
        Buffer[11] = 3;
        if ( v39 )
        {
          Buffer[93] += v4;
        }
        else
        {
          Buffer[95] += v4;
        }
        v3 = FileHandle;
        v10 = ZwWriteFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, Length, &ByteOffset, 0LL);
        MmUnmapReservedMapping(v38, 'KwtE', v6);
        v7 = MappingAddress;
        if ( v10 >= 0 )
        {
          ++v5;
        }
        else
        {
          LOBYTE(v4) = v4 + 1;
        }
        LODWORD(v9) = Length;
        goto LABEL_60;
      }
      if ( v21 )
      {
        v22 = v19;
        v23 = v21;
        do
        {
          v24 = v49;
          v25 = v20++;
          v22->Next = (struct _MDL *)(v25 + (*((_QWORD *)v49 + v18) & 0xFFFFFFFFFFLL));
          if ( v20 == v24[v18] >> 40 )
          {
            ++v18;
            v20 = 0;
          }
          v22 = (struct _MDL *)((char *)v22 + 8);
          --v23;
        }
        while ( v23 );
        LODWORD(v9) = Length;
        v46 = v18;
        v43 = v20;
      }
      v26 = MmMapLockedPagesWithReservedMapping(MappingAddress, 'KwtE', v6, MmCached);
      v27 = v26;
      if ( *v26 != (_DWORD)v9 )
      {
        goto LABEL_27;
      }
      v28 = v26[2] <= *v26 ? v26[2] : v26[1];
      v27[12] = v28;
      if ( v28 > (unsigned int)v9 )
      {
        break;
      }
      if ( v28 > 0x48 )
      {
        if ( (_DWORD)v9 != v28 )
        {
          memset_0((char *)v27 + v28, 255, (unsigned int)v9 - v28);
        }
        if ( v5 )
        {
          v10 = EtwpWriteBufferCompressed((__int64)v57, v27);
        }
        else
        {
          v58 += (unsigned int)v9;
        }
      }
      v4 = v41;
LABEL_40:
      MmUnmapReservedMapping(v27, 'KwtE', v6);
      if ( v10 < 0 && !v5 )
      {
        v5 = v45;
        v3 = FileHandle;
        v7 = MappingAddress;
        goto LABEL_60;
      }
      v20 = v43;
      v19 = v6 + 1;
      v18 = v46;
      ++v5;
    }
    v4 = v41;
LABEL_27:
    ++v4;
    v10 = -1073741306;
    v41 = v4;
    goto LABEL_40;
  }
LABEL_60:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
    P = 0LL;
  }
  if ( v60 )
  {
    ExFreePoolWithTag(v60, 0);
    v60 = 0LL;
  }
  if ( v3 )
  {
    ZwClose(v3);
  }
  if ( v7 )
  {
    MmFreeMappingAddress(v7, 'KwtE');
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  if ( v49 )
  {
    ExFreePoolWithTag(v49, 0);
  }
  LOBYTE(i) = 1;
  KsrFreePersistedMemoryBlock((__int64)EtwpKsrGuid, v52, i);
  EtwpTraceSavePersistedLoggerStop(&DestinationString.Length, v9, *(_DWORD *)(v50 + 4), v5, v4, v10);
  RtlFreeAnsiString(&DestinationString);
  return (unsigned int)v10;
}
