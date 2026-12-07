/*
 * XREFs of IopInitializeBuiltinDriver
 * Callers:
 *     PnpInitializeBootStartDriver
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DbgPrintEx
 *     ExAllocatePool2
 *     HeadlessKernelAddLogEntry
 *     InbvIndicateProgress
 *     IopOpenRegistryKeyEx
 *     IopReadyDeviceObjects
 *     KseDriverLoadImage
 *     KseShimDriverIoCallbacks
 *     memmove
 *     memset_0
 *     MmReapplyBootPatchImports
 *     NtClose
 *     ObCreateObject
 *     ObfDereferenceObjectWithTag
 *     ObInsertObject
 *     ObMakeTemporaryObject
 *     ObReferenceObjectByHandle
 *     PnpDriverLoadingFailed
 *     PnpPrepareDriverLoading
 *     RtlEqualString
 *     RtlImageNtHeaderEx
 *     VfDifCaptureDriverEntry
 *     VfDifCaptureIoCallbacks
 */

__int64 __fastcall IopInitializeBuiltinDriver(
        unsigned __int16 *a1,
        UNICODE_STRING *a2,
        __int64 a3,
        ULONG_PTR a4,
        unsigned __int8 a5,
        _QWORD *a6)
{
  unsigned __int16 *p_Length; // r12
  char PreviousMode; // cl
  int inserted; // edi
  char *v12; // rbx
  __int64 v13; // r13
  __int64 v14; // rcx
  PVOID *i; // rdi
  void *v16; // r15
  PVOID v17; // rcx
  _WORD *Pool2; // rax
  _WORD *v19; // rdi
  __int64 v20; // r15
  unsigned __int64 v21; // rax
  _WORD *v22; // rcx
  unsigned __int16 v23; // r12
  _WORD *v24; // rdi
  _WORD *j; // rdi
  PVOID v26; // rax
  UNICODE_STRING *v27; // r13
  UNICODE_STRING *v28; // r8
  int v29; // eax
  int v30; // eax
  __int64 v31; // rdx
  PVOID *NewObject; // [rsp+20h] [rbp-79h]
  PVOID Object; // [rsp+50h] [rbp-49h] BYREF
  int v35; // [rsp+58h] [rbp-41h] BYREF
  int v36; // [rsp+5Ch] [rbp-3Dh] BYREF
  HANDLE v37; // [rsp+60h] [rbp-39h] BYREF
  HANDLE Handle; // [rsp+68h] [rbp-31h] BYREF
  PVOID v39; // [rsp+70h] [rbp-29h] BYREF
  _QWORD v40[4]; // [rsp+78h] [rbp-21h] BYREF
  __int128 v41; // [rsp+98h] [rbp-1h]
  bool v42; // [rsp+F0h] [rbp+57h] BYREF
  UNICODE_STRING *v43; // [rsp+F8h] [rbp+5Fh]

  v43 = a2;
  p_Length = &a2->Length;
  Handle = 0LL;
  Object = 0LL;
  v40[0] = 48LL;
  v40[3] = 80LL;
  v37 = 0LL;
  *a6 = 0LL;
  v35 = 0;
  v36 = 0;
  v42 = 0;
  HeadlessKernelAddLogEntry(1u, a1);
  v40[1] = 0LL;
  v40[2] = a1;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v41 = 0LL;
  inserted = ObCreateObject(PreviousMode, IoDriverObjectType, (__int64)v40, 0, 0, 424, 0, 0, &Object);
  if ( inserted < 0 )
  {
    goto LABEL_2;
  }
  v12 = (char *)Object;
  memset_0(Object, 0, 0x1A8uLL);
  *((_QWORD *)v12 + 6) = v12 + 336;
  *((_QWORD *)v12 + 42) = v12;
  v13 = 4LL;
  memset64(v12 + 112, (unsigned __int64)IopInvalidDeviceRequest, 0x1CuLL);
  *(_DWORD *)v12 = 22020100;
  *((_QWORD *)v12 + 11) = a3;
  inserted = ObInsertObject(v12, 0LL, 1u, 0, 0LL, &Handle);
  if ( inserted < 0 )
  {
LABEL_2:
    HeadlessKernelAddLogEntry(3u, 0LL);
    return (unsigned int)inserted;
  }
  ObReferenceObjectByHandle(Handle, 0, IoDriverObjectType, 0, &v39, 0LL);
  for ( i = (PVOID *)PsLoadedModuleList; i != &PsLoadedModuleList && a4; i = (PVOID *)*i )
  {
    if ( RtlEqualString((const STRING *)(a4 + 88), (const STRING *)(i + 11), 1u) )
    {
      *((_QWORD *)v12 + 5) = i;
      InbvIndicateProgress(v14);
      goto LABEL_11;
    }
  }
  InbvIndicateProgress(v14);
  if ( !a4 )
  {
    v39 = 0LL;
    *((_DWORD *)v12 + 4) |= 2u;
    goto LABEL_13;
  }
LABEL_11:
  v16 = *(void **)(a4 + 48);
  v39 = v16;
  Object = 0LL;
  RtlImageNtHeaderEx(1u, v16, 0LL, (PIMAGE_NT_HEADERS *)&Object);
  v17 = Object;
  *((_QWORD *)v12 + 3) = v16;
  *((_DWORD *)v12 + 8) = *((_DWORD *)v17 + 20);
  if ( !_bittest16((const signed __int16 *)v17 + 47, 0xDu) )
  {
    *((_DWORD *)v12 + 4) |= 2u;
  }
LABEL_13:
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, a1[1] + 2LL, '4NoI');
  v19 = Pool2;
  if ( Pool2 )
  {
    *((_QWORD *)v12 + 8) = Pool2;
    *((_WORD *)v12 + 29) = a1[1];
    *((_WORD *)v12 + 28) = *a1;
    memmove(*((void **)v12 + 8), *((const void **)a1 + 1), a1[1]);
    v19[(unsigned __int64)*a1 >> 1] = 0;
  }
  v20 = *((_QWORD *)v12 + 6);
  if ( !p_Length || (v21 = *p_Length, !(_WORD)v21) )
  {
    *(_QWORD *)(v20 + 32) = 0LL;
    *(_DWORD *)(v20 + 24) = 0;
    goto LABEL_32;
  }
  v22 = (_WORD *)*((_QWORD *)p_Length + 1);
  v23 = 0;
  v24 = &v22[v21 >> 1];
  if ( *(v24 - 1) != 92 )
  {
    v13 = 2LL;
  }
  for ( j = &v24[v13 / 0xFFFFFFFFFFFFFFFEuLL]; j != v22; --j )
  {
    if ( *j == 92 )
    {
      if ( ++j != v22 )
      {
        goto LABEL_26;
      }
      break;
    }
    v23 += 2;
  }
  v23 += 2;
LABEL_26:
  v26 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v23 + 2LL, '4NoI');
  Object = v26;
  v27 = (UNICODE_STRING *)(v20 + 24);
  if ( !v26 )
  {
    *(_QWORD *)(v20 + 32) = 0LL;
    inserted = -1073741670;
    v27->Length = 0;
    goto LABEL_46;
  }
  *(_QWORD *)(v20 + 32) = v26;
  *(_WORD *)(v20 + 26) = v23 + 2;
  v27->Length = v23;
  memmove(v26, j, v23);
  p_Length = &v43->Length;
  v28 = v43;
  *((_WORD *)Object + ((unsigned __int64)v27->Length >> 1)) = 0;
  inserted = IopOpenRegistryKeyEx(&v37, 0LL, v28, 0xF003Fu);
  if ( inserted >= 0 )
  {
    inserted = PnpPrepareDriverLoading(v27, v37, v39, a5, &v35, &v42);
    NtClose(v37);
    if ( inserted >= 0 )
    {
LABEL_32:
      if ( (v35 & 1) != 0 )
      {
        *((_DWORD *)v12 + 4) |= 0x100u;
      }
      if ( v42 )
      {
        *((_DWORD *)v12 + 4) |= 0x1000u;
      }
      *((_QWORD *)v12 + 9) = &CmRegistryMachineHardwareDescriptionSystemName;
      VfDifCaptureDriverEntry((__int64)v12);
      v29 = KseDriverLoadImage(a4, &v36);
      inserted = v29;
      if ( v29 >= 0 )
      {
        if ( !a4 || !v36 || (inserted = MmReapplyBootPatchImports(*(_QWORD *)(a4 + 48)), inserted >= 0) )
        {
          v30 = guard_dispatch_icall_no_overrides((__int64)v12, p_Length);
          inserted = v30;
          if ( v30 < 0 )
          {
            if ( v30 == -1073741218 )
            {
              LODWORD(NewObject) = -1073741218;
              DbgPrintEx(
                0x65u,
                3u,
                "IOINIT: Built-in driver %wZ failed to initialize with status - 0x%lX\n",
                a1,
                NewObject);
            }
            else
            {
              LODWORD(NewObject) = v30;
              DbgPrintEx(
                0x65u,
                0,
                "IOINIT: Built-in driver %wZ failed to initialize with status - 0x%lX\n",
                a1,
                NewObject);
            }
          }
          else
          {
            VfDifCaptureIoCallbacks((__int64)v12);
            KseShimDriverIoCallbacks((__int64 *)v12, v31, (const void **)((a4 + 72) & -(__int64)(a4 != 0)));
          }
        }
      }
      else
      {
        LODWORD(NewObject) = v29;
        DbgPrintEx(0x65u, 3u, "IOINIT: Built-in driver %wZ blocked with status - 0x%lX\n", a1, NewObject);
      }
    }
  }
LABEL_46:
  NtClose(Handle);
  if ( inserted < 0 )
  {
    if ( inserted != -1073741218 )
    {
      PnpDriverLoadingFailed(0LL, *((_QWORD *)v12 + 6) + 24LL);
    }
    HeadlessKernelAddLogEntry(3u, 0LL);
    ObMakeTemporaryObject(v12);
    ObfDereferenceObjectWithTag(v12, 'tlfD');
  }
  else
  {
    IopReadyDeviceObjects((__int64)v12);
    HeadlessKernelAddLogEntry(2u, 0LL);
    *a6 = v12;
  }
  return (unsigned int)inserted;
}
