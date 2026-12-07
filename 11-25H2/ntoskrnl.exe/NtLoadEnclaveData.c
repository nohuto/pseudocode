/*
 * XREFs of NtLoadEnclaveData
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     DbgkMapViewOfSection
 *     ExFreePoolWithTag
 *     Feature_4234569016__private_IsEnabledDeviceUsageNoInline
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     MiAllocatePool
 *     MiCopyPagesIntoEnclave
 *     MiDereferenceEnclaveModule
 *     MiLoadDataIntoVsmEnclave
 *     MiLoadSectionIntoVsmEnclave
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVad
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     PsReferencePrimaryTokenWithTag
 */

NTSTATUS NtLoadEnclaveData(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T BufferSize,
        ULONG Protect,
        PVOID PageInformation,
        ULONG PageInformationLength,
        PSIZE_T NumberOfBytesWritten,
        PULONG EnclaveError)
{
  __int16 v9; // r11
  HANDLE v10; // r10
  PVOID v11; // rdx
  struct _MDL *Pool; // rsi
  ULONG_PTR v13; // r14
  char PreviousMode; // r9
  __int64 v15; // rcx
  __int64 v16; // rcx
  struct _KTHREAD *CurrentThread; // rax
  ULONG_PTR Process; // rbx
  struct _LIST_ENTRY *v19; // rax
  int Flink; // eax
  int v21; // eax
  void *v22; // rbx
  NTSTATUS SectionIntoVsmEnclave; // r15d
  NTSTATUS v24; // eax
  unsigned __int64 v25; // r15
  HANDLE v26; // rbx
  _QWORD *v27; // r13
  int v28; // r15d
  __int64 v29; // r9
  volatile signed __int32 *v30; // rbx
  int Tag; // [rsp+20h] [rbp-168h]
  char v33; // [rsp+60h] [rbp-128h]
  NTSTATUS v34[3]; // [rsp+64h] [rbp-124h] BYREF
  HANDLE v35; // [rsp+70h] [rbp-118h]
  PSIZE_T v36; // [rsp+78h] [rbp-110h]
  int v37; // [rsp+80h] [rbp-108h]
  PVOID Object; // [rsp+88h] [rbp-100h] BYREF
  __int64 v39; // [rsp+90h] [rbp-F8h] BYREF
  __int64 v40; // [rsp+98h] [rbp-F0h]
  ULONG_PTR BugCheckParameter2; // [rsp+A0h] [rbp-E8h]
  __int64 v42; // [rsp+A8h] [rbp-E0h]
  __int64 v43; // [rsp+B0h] [rbp-D8h] BYREF
  PVOID P; // [rsp+B8h] [rbp-D0h]
  PVOID Base; // [rsp+C0h] [rbp-C8h]
  _QWORD v46[2]; // [rsp+C8h] [rbp-C0h] BYREF
  void *Src; // [rsp+D8h] [rbp-B0h]
  HANDLE v48; // [rsp+E8h] [rbp-A0h]
  PSIZE_T v49; // [rsp+F0h] [rbp-98h]
  _OWORD v50[3]; // [rsp+F8h] [rbp-90h] BYREF
  _BYTE v51[32]; // [rsp+128h] [rbp-60h] BYREF

  v9 = BufferSize;
  v42 = BufferSize;
  Base = Buffer;
  v40 = (__int64)BaseAddress;
  v10 = ProcessHandle;
  v35 = ProcessHandle;
  v36 = NumberOfBytesWritten;
  v48 = ProcessHandle;
  v11 = PageInformation;
  Src = PageInformation;
  v49 = NumberOfBytesWritten;
  v46[1] = EnclaveError;
  memset(v50, 0, sizeof(v50));
  v34[0] = 0;
  v43 = 0LL;
  LODWORD(v39) = 0;
  Pool = 0LL;
  v13 = 0LL;
  v37 = 0;
  LODWORD(BugCheckParameter2) = 0;
  Object = 0LL;
  v46[0] = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v33 = PreviousMode;
  if ( PreviousMode == 1 )
  {
    if ( EnclaveError )
    {
      v15 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)EnclaveError < 0x7FFFFFFF0000LL )
      {
        v15 = (__int64)EnclaveError;
      }
      *(_DWORD *)v15 = *(_DWORD *)v15;
    }
    if ( NumberOfBytesWritten )
    {
      v16 = 0x7FFFFFFF0000LL;
      if ( (unsigned __int64)NumberOfBytesWritten < 0x7FFFFFFF0000LL )
      {
        v16 = (__int64)NumberOfBytesWritten;
      }
      *(_QWORD *)v16 = *(_QWORD *)v16;
    }
  }
  if ( PageInformationLength )
  {
    if ( PageInformationLength > 0xFFFF )
    {
LABEL_12:
      v34[0] = STATUS_INFO_LENGTH_MISMATCH;
      goto LABEL_42;
    }
    if ( PageInformationLength > 0x20 )
    {
      Pool = (struct _MDL *)MiAllocatePool(0x40uLL, PageInformationLength, 1230007877);
      P = Pool;
      if ( !Pool )
      {
        v34[0] = STATUS_INSUFFICIENT_RESOURCES;
        goto LABEL_42;
      }
      v11 = Src;
    }
    else
    {
      Pool = (struct _MDL *)v51;
      P = v51;
    }
    memmove(Pool, v11, PageInformationLength);
    v10 = v35;
    PreviousMode = v33;
    v9 = v42;
  }
  if ( (v40 & 0xFFF) != 0 )
  {
    v34[0] = STATUS_INVALID_PARAMETER_2;
    goto LABEL_42;
  }
  if ( (v9 & 0xFFF) != 0 )
  {
    goto LABEL_22;
  }
  CurrentThread = KeGetCurrentThread();
  Process = (ULONG_PTR)CurrentThread->ApcState.Process;
  if ( v10 == (HANDLE)-1LL )
  {
    Object = CurrentThread->ApcState.Process;
  }
  else
  {
    v34[0] = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)v10,
               8,
               (__int64)PsProcessType,
               PreviousMode,
               'mVmM',
               &Object,
               0LL,
               0LL);
    if ( v34[0] < 0 )
    {
      goto LABEL_42;
    }
  }
  KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v50);
  v37 = 1;
  v19 = MiObtainReferencedVadEx(v40, 0, v34);
  v13 = (ULONG_PTR)v19;
  if ( v19
    && ((Flink = (int)v19[3].Flink, (Flink & 0x200000) == 0) || (Flink & 0x4000000) != 0 || (Flink & 0x8000000) == 0
      ? (v21 = 0)
      : (v21 = 1),
        v21) )
  {
    if ( (*(_DWORD *)(v13 + 64) & 1) != 0 )
    {
      if ( PageInformationLength )
      {
        goto LABEL_12;
      }
      v25 = v42;
      if ( !v42 )
      {
LABEL_22:
        v34[0] = STATUS_INVALID_PARAMETER_4;
        goto LABEL_42;
      }
      KiUnstackDetachProcess((__int64)v50, 0);
      v37 = 0;
      v34[0] = MiCopyPagesIntoEnclave((_KPROCESS *)Object, v13, v33, v40, (__int64)Base, v25, Protect, &v43, &v39);
    }
    else
    {
      if ( *(_BYTE *)(*(_QWORD *)(v13 + 72) + 76LL) )
      {
        MiLoadDataIntoVsmEnclave(
          (__int64)Object,
          Process,
          v13,
          v33,
          v40,
          PageInformationLength,
          (unsigned int *)Pool,
          (unsigned __int64)Base,
          v42,
          Protect,
          &v43);
        SectionIntoVsmEnclave = v24;
      }
      else
      {
        v22 = (void *)PsReferencePrimaryTokenWithTag(Process, 0x746C6644u);
        SectionIntoVsmEnclave = MiLoadSectionIntoVsmEnclave(
                                  (__int64)Object,
                                  v13,
                                  v33,
                                  (__int64)v22,
                                  v40,
                                  PageInformationLength,
                                  Pool,
                                  v46);
        v13 = 0LL;
        ObfDereferenceObject(v22);
      }
      v34[0] = SectionIntoVsmEnclave;
    }
  }
  else
  {
    v34[0] = STATUS_CONFLICTING_ADDRESSES;
  }
LABEL_42:
  v26 = v35;
  v27 = v36;
  v28 = 1;
  if ( v13 )
  {
    MiUnlockAndDereferenceVad(v13);
  }
  if ( v37 )
  {
    KiUnstackDetachProcess((__int64)v50, 0);
  }
  if ( !(unsigned int)Feature_4234569016__private_IsEnabledDeviceUsageNoInline() )
  {
    v28 = 0;
    if ( Object && v26 != (HANDLE)-1LL )
    {
      ObfDereferenceObjectWithTag(Object, 'mVmM');
    }
    if ( Pool && Pool != (struct _MDL *)v51 )
    {
      ExFreePoolWithTag(Pool, 0);
    }
  }
  v30 = (volatile signed __int32 *)v46[0];
  if ( v46[0] )
  {
    DbgkMapViewOfSection(
      (_KPROCESS *)Object,
      0LL,
      *(void **)(v46[0] + 16LL),
      v29,
      Tag,
      *(_DWORD *)(v46[0] + 36LL),
      *(_DWORD *)(v46[0] + 40LL));
    MiDereferenceEnclaveModule(v30);
  }
  if ( v28 )
  {
    if ( Object && v35 != (HANDLE)-1LL )
    {
      ObfDereferenceObjectWithTag(Object, 'mVmM');
    }
    if ( Pool && Pool != (struct _MDL *)v51 )
    {
      ExFreePoolWithTag(Pool, 0);
    }
  }
  if ( v27 )
  {
    *v27 = v43;
  }
  if ( EnclaveError )
  {
    *EnclaveError = v39;
  }
  return v34[0];
}
