/*
 * XREFs of PipGetPersistentMemory
 * Callers:
 *     IoAcquireKsrPersistentMemoryEx
 *     IoMapKsrPersistentMemoryEx
 *     IoQueryKsrPersistentMemorySizeEx
 *     IoReserveKsrPersistentMemoryEx
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAddTriageDumpDataBlock
 *     KeBugCheckEx
 *     memmove
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 *     PipGetDriverKsrGuid
 *     PipMatchPersistentMemory
 *     PipMatchPersistentMemoryV1
 *     PipUnpackMetadata
 */

__int64 __fastcall PipGetPersistentMemory(
        __int64 a1,
        PDEVICE_OBJECT a2,
        const void **a3,
        _WORD *a4,
        _DWORD *a5,
        size_t *a6,
        void *a7,
        GUID **a8,
        char a9)
{
  PDEVICE_OBJECT v9; // rsi
  _WORD *Pool2; // r15
  _DWORD *DeviceNode; // rax
  __int64 DriverObject; // rcx
  UNICODE_STRING *p_DriverName; // rcx
  __int64 v14; // rcx
  unsigned __int16 *v15; // rbx
  _WORD *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rcx
  size_t *v19; // r12
  int DriverKsrGuid; // ebx
  unsigned int v21; // ebx
  struct _MDL *v22; // r14
  unsigned __int64 *v23; // rdi
  __int64 v24; // rbx
  char v25; // r9
  __int64 v26; // r14
  int v27; // eax
  unsigned __int64 *v28; // rcx
  __int64 v29; // rdx
  unsigned __int64 v30; // rax
  struct _MDL *v31; // rax
  unsigned int v32; // r12d
  struct _MDL *v33; // r9
  unsigned int v34; // edx
  unsigned int i; // r8d
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // r8
  size_t *v40; // rax
  void *v41; // r9
  size_t *v42; // rcx
  size_t v43; // rax
  size_t v44; // rdx
  __int64 v45; // rbx
  __int64 v46; // r8
  GUID **v47; // r13
  GUID *v48; // rax
  ULONG_PTR BugCheckParameter4; // [rsp+20h] [rbp-89h]
  ULONG_PTR BugCheckParameter4a; // [rsp+20h] [rbp-89h]
  char v52; // [rsp+30h] [rbp-79h] BYREF
  char v53; // [rsp+31h] [rbp-78h]
  unsigned int v54; // [rsp+34h] [rbp-75h] BYREF
  SIZE_T NumberOfBytes; // [rsp+38h] [rbp-71h] BYREF
  __int64 v56; // [rsp+40h] [rbp-69h]
  int v57; // [rsp+48h] [rbp-61h]
  size_t *v58; // [rsp+50h] [rbp-59h]
  void *v59; // [rsp+58h] [rbp-51h]
  GUID **v60; // [rsp+60h] [rbp-49h]
  __int128 v61; // [rsp+68h] [rbp-41h] BYREF
  _WORD *v62; // [rsp+78h] [rbp-31h]
  const void **v63; // [rsp+80h] [rbp-29h]
  _DWORD *v64; // [rsp+88h] [rbp-21h]
  PDEVICE_OBJECT v65; // [rsp+90h] [rbp-19h]
  GUID v66; // [rsp+98h] [rbp-11h] BYREF

  v9 = a2;
  v64 = a5;
  Pool2 = 0LL;
  v58 = a6;
  v65 = a2;
  v59 = a7;
  v62 = a4;
  v63 = a3;
  v60 = a8;
  v54 = 0;
  v66 = 0LL;
  if ( a2 )
  {
    DeviceNode = a2->DeviceObjectExtension->DeviceNode;
    if ( !DeviceNode || (DeviceNode[99] & 0x20000) != 0 )
    {
      IoAddTriageDumpDataBlock((__int64)a2, (PVOID)a2->Size);
      DriverObject = (__int64)v9->DriverObject;
      if ( DriverObject )
      {
        IoAddTriageDumpDataBlock(DriverObject, (PVOID)(unsigned int)*(__int16 *)(DriverObject + 2));
        p_DriverName = &v9->DriverObject->DriverName;
        if ( p_DriverName->Length )
        {
          IoAddTriageDumpDataBlock((__int64)p_DriverName, (PVOID)2);
          IoAddTriageDumpDataBlock(
            (__int64)v9->DriverObject->DriverName.Buffer,
            (PVOID)v9->DriverObject->DriverName.Length);
        }
      }
      v14 = (__int64)v9->DeviceObjectExtension->DeviceNode;
      if ( v14 )
      {
        v15 = (unsigned __int16 *)(v14 + 40);
        IoAddTriageDumpDataBlock(v14, (PVOID)0x388);
        if ( *v15 )
        {
          IoAddTriageDumpDataBlock((__int64)v15, (PVOID)2);
          IoAddTriageDumpDataBlock(*((_QWORD *)v15 + 1), (PVOID)*v15);
        }
        v16 = (char *)v9->DeviceObjectExtension->DeviceNode + 56;
        if ( *v16 )
        {
          IoAddTriageDumpDataBlock((__int64)v16, (PVOID)2);
          IoAddTriageDumpDataBlock(
            *((_QWORD *)v9->DeviceObjectExtension->DeviceNode + 8),
            (PVOID)*((unsigned __int16 *)v9->DeviceObjectExtension->DeviceNode + 28));
        }
        v17 = *((_QWORD *)v9->DeviceObjectExtension->DeviceNode + 2);
        if ( v17 )
        {
          if ( *(_WORD *)(v17 + 56) )
          {
            IoAddTriageDumpDataBlock(v17 + 56, (PVOID)2);
            v18 = *((_QWORD *)v9->DeviceObjectExtension->DeviceNode + 2);
            IoAddTriageDumpDataBlock(*(_QWORD *)(v18 + 64), (PVOID)*(unsigned __int16 *)(v18 + 56));
          }
        }
      }
      KeBugCheckEx(0xCAu, 2uLL, (ULONG_PTR)v9, 0LL, 0LL);
    }
  }
  LODWORD(NumberOfBytes) = 0;
  v53 = 0;
  v19 = 0LL;
  v52 = 0;
  if ( a8 && (a9 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  DriverKsrGuid = PipGetDriverKsrGuid((PDRIVER_OBJECT)a1, &v66);
  if ( DriverKsrGuid >= 0 )
  {
    v61 = 0LL;
    DriverKsrGuid = KsrEnumeratePersistedMemory((__int64)&v66, (__int64)PipEnumeratePersistedMemory, (__int64)&v61);
    if ( DriverKsrGuid >= 0 )
    {
      if ( !DWORD2(v61) )
      {
        return (unsigned int)-1073741772;
      }
      *(_QWORD *)&v61 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * DWORD2(v61), 'apnP');
      if ( !(_QWORD)v61 )
      {
        return (unsigned int)-1073741670;
      }
      DriverKsrGuid = KsrEnumeratePersistedMemory((__int64)&v66, (__int64)PipEnumeratePersistedMemory, (__int64)&v61);
      if ( DriverKsrGuid < 0 )
      {
        return (unsigned int)DriverKsrGuid;
      }
      v21 = 0;
      v56 = 0LL;
      v57 = 0;
      v22 = 0LL;
      v23 = 0LL;
      while ( 1 )
      {
        if ( v21 >= DWORD2(v61) )
        {
          goto LABEL_67;
        }
        Pool2 = 0LL;
        if ( v53 )
        {
          v45 = v56;
          goto LABEL_72;
        }
        v24 = *(_QWORD *)(v61 + 8LL * v21);
        v56 = v24;
        KsrQueryMetadata((__int64)&v66, v24, 0LL, 0LL, (__int64)&NumberOfBytes);
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)NumberOfBytes, 'apnP');
        if ( !Pool2 )
        {
          return (unsigned int)-1073741670;
        }
        DriverKsrGuid = KsrQueryMetadata(
                          (__int64)&v66,
                          v24,
                          (__int64)Pool2,
                          (unsigned int)NumberOfBytes,
                          (__int64)&NumberOfBytes);
        if ( DriverKsrGuid < 0 )
        {
          goto LABEL_82;
        }
        if ( (unsigned int)NumberOfBytes < 2 )
        {
LABEL_66:
          DriverKsrGuid = -1073741637;
          goto LABEL_82;
        }
        if ( *Pool2 == 2 )
        {
          DriverKsrGuid = PipMatchPersistentMemory((ULONG_PTR)v9, v63, v62, (__int64)Pool2, 0, &v52);
          if ( DriverKsrGuid < 0 )
          {
            goto LABEL_82;
          }
          v53 = v52;
          if ( !v52 )
          {
            goto LABEL_40;
          }
          PipUnpackMetadata((__int64)Pool2, 0LL, v64);
        }
        else
        {
          if ( *Pool2 != 1 )
          {
            goto LABEL_66;
          }
          DriverKsrGuid = PipMatchPersistentMemoryV1((ULONG_PTR)v9, (__int64)Pool2, 0, &v52);
          if ( DriverKsrGuid < 0 )
          {
            goto LABEL_82;
          }
          v25 = v52;
          v53 = v52;
        }
        if ( v25 )
        {
          v26 = v56;
          LODWORD(BugCheckParameter4) = 0;
          v27 = KsrClaimPersistedMemory((__int64)&v66, v56, 0LL, 0LL, BugCheckParameter4, (__int64)&v54);
          DriverKsrGuid = 0;
          if ( v27 != -1073741789 )
          {
            DriverKsrGuid = v27;
          }
          if ( DriverKsrGuid >= 0 )
          {
            v23 = (unsigned __int64 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * v54, 'apnP');
            if ( !v23 )
            {
              DriverKsrGuid = -1073741670;
              goto LABEL_82;
            }
            LODWORD(BugCheckParameter4a) = 0;
            DriverKsrGuid = KsrClaimPersistedMemory(
                              (__int64)&v66,
                              v26,
                              (__int64)v23,
                              v54,
                              BugCheckParameter4a,
                              (__int64)&v54);
            if ( DriverKsrGuid >= 0 )
            {
              if ( v54 )
              {
                v28 = v23;
                v29 = v54;
                do
                {
                  v30 = *v28++;
                  v19 = (size_t *)((v30 >> 40) + (unsigned int)v19);
                  --v29;
                }
                while ( v29 );
                v9 = v65;
              }
              v31 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 8LL * (_QWORD)v19 + 48, 'apnP');
              v22 = v31;
              if ( v31 )
              {
                v32 = (_DWORD)v19 << 12;
                v31->Next = 0LL;
                v33 = v31 + 1;
                v31->MdlFlags = 2;
                v34 = 0;
                v31->StartVa = 0LL;
                v31->Size = 8 * ((v32 >> 12) + 6);
                *(_QWORD *)&v31->ByteCount = v32;
                for ( i = v54; v34 < i; ++v34 )
                {
                  v36 = v23[v34];
                  v37 = v36 >> 40;
                  v38 = v36 & 0xFFFFFFFFFFLL;
                  if ( (_DWORD)v37 )
                  {
                    v39 = (unsigned int)v37;
                    do
                    {
                      v33->Next = (struct _MDL *)v38;
                      v33 = (struct _MDL *)((char *)v33 + 8);
                      ++v38;
                      --v39;
                    }
                    while ( v39 );
                    i = v54;
                  }
                }
                v40 = (size_t *)MmMapLockedPagesSpecifyCache(v22, 0, MmCached, 0LL, 0, 0x40000010u);
                v19 = v40;
                if ( !v40 )
                {
                  DriverKsrGuid = -1073741670;
                  goto LABEL_80;
                }
                v41 = v59;
                v42 = v58;
                v43 = *v40;
                if ( v59 )
                {
                  v44 = *v58;
                  *v58 = v43;
                  if ( v44 >= v43 )
                  {
                    memmove(v41, v19 + 1, *v19);
                    if ( (a9 & 1) != 0 )
                    {
                      MmUnmapLockedPages(v19, v22);
                      v19 = 0LL;
                      v45 = v56;
                      LOBYTE(v46) = 1;
                      KsrFreePersistedMemoryBlock((__int64)&v66, v56, v46);
                    }
                    else
                    {
LABEL_67:
                      v45 = v56;
                    }
                    v42 = v58;
LABEL_69:
                    if ( !v53 )
                    {
                      *v42 = 0LL;
                      DriverKsrGuid = -1073741772;
                      goto LABEL_77;
                    }
LABEL_72:
                    v47 = v60;
                    if ( v60 )
                    {
                      v48 = (GUID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'apnP');
                      if ( !v48 )
                      {
                        DriverKsrGuid = -1073741670;
                        goto LABEL_77;
                      }
                      v48[1] = v66;
                      v48->Data1 = (v9 != 0LL) + 1;
                      *(_QWORD *)&v48[3].Data1 = Pool2;
                      Pool2 = 0LL;
                      *(_QWORD *)v48[2].Data4 = v19;
                      v19 = 0LL;
                      *(_QWORD *)v48->Data4 = v22;
                      v22 = 0LL;
                      *(_QWORD *)&v48[2].Data1 = v45;
                      *v47 = v48;
                    }
                    DriverKsrGuid = 0;
LABEL_77:
                    if ( v22 )
                    {
                      if ( v19 )
                      {
                        MmUnmapLockedPages(v19, v22);
                      }
LABEL_80:
                      ExFreePoolWithTag(v22, 'apnP');
                    }
                    if ( !Pool2 )
                    {
                      goto LABEL_83;
                    }
                    goto LABEL_82;
                  }
                }
                else
                {
                  *v58 = v43;
                }
                v45 = v56;
                goto LABEL_69;
              }
            }
          }
LABEL_82:
          ExFreePoolWithTag(Pool2, 'apnP');
LABEL_83:
          if ( v23 )
          {
            ExFreePoolWithTag(v23, 'apnP');
          }
          return (unsigned int)DriverKsrGuid;
        }
LABEL_40:
        v21 = ++v57;
        ExFreePoolWithTag(Pool2, 'apnP');
        Pool2 = 0LL;
      }
    }
  }
  return (unsigned int)DriverKsrGuid;
}
