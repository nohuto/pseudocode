/*
 * XREFs of IoQueryInformationByName
 * Callers:
 *     NtQueryInformationByName
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     FsRtlpCleanupEcps
 *     FsRtlpPrepareExtraCreateParametersForCreate
 *     IopValidateQueryInformationParameters
 *     memmove
 *     memset_0
 *     ObOpenObjectByNameEx
 *     PsGetCurrentSilo
 */

NTSTATUS IoQueryInformationByName(
        POBJECT_ATTRIBUTES ObjectAttributes,
        PIO_STATUS_BLOCK IoStatusBlock,
        PVOID FileInformation,
        ULONG Length,
        FILE_INFORMATION_CLASS FileInformationClass,
        ULONG Options,
        PIO_DRIVER_CREATE_CONTEXT DriverContext)
{
  ULONG v9; // ebx
  char v10; // r12
  char v11; // r13
  char PreviousMode; // al
  FILE_INFORMATION_CLASS v13; // esi
  NTSTATUS result; // eax
  int v15; // ecx
  __int64 v16; // rax
  struct _KTHREAD *CurrentThread; // rax
  NTSTATUS v18; // edi
  char v19; // al
  PVOID v20; // rcx
  void *v21; // rsi
  struct _ECP_LIST *ExtraCreateParameter; // rcx
  size_t v23; // r8
  _DWORD v26[12]; // [rsp+60h] [rbp-248h] BYREF
  POBJECT_ATTRIBUTES v27; // [rsp+90h] [rbp-218h]
  int v28; // [rsp+A0h] [rbp-208h]
  __int16 v29; // [rsp+A6h] [rbp-202h]
  int v30; // [rsp+B4h] [rbp-1F4h]
  int v31; // [rsp+B8h] [rbp-1F0h]
  void *Src; // [rsp+D0h] [rbp-1D8h]
  char v33; // [rsp+E9h] [rbp-1BFh]
  _BYTE *v34; // [rsp+F0h] [rbp-1B8h]
  int v35; // [rsp+F8h] [rbp-1B0h]
  PVOID P[2]; // [rsp+100h] [rbp-1A8h] BYREF
  __int128 v37; // [rsp+110h] [rbp-198h]
  __int64 CurrentSilo; // [rsp+120h] [rbp-188h]
  FILE_INFORMATION_CLASS v39; // [rsp+128h] [rbp-180h]
  ULONG Size; // [rsp+12Ch] [rbp-17Ch]
  char Size_4; // [rsp+130h] [rbp-178h]
  __int64 v42; // [rsp+140h] [rbp-168h] BYREF
  _BYTE v43[272]; // [rsp+150h] [rbp-158h] BYREF

  memset_0(v43, 0, sizeof(v43));
  v9 = 0;
  v10 = 0;
  v11 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( (Options & 0x100) == 0 )
  {
    v11 = PreviousMode;
  }
  v13 = FileInformationClass;
  result = IopValidateQueryInformationParameters(
             v11,
             (__int64)KeGetCurrentThread(),
             (unsigned __int64)IoStatusBlock,
             (unsigned __int64)FileInformation,
             Length,
             FileInformationClass);
  if ( result >= 0 )
  {
    if ( !v11 && FileInformationClass == FileCaseSensitiveInformationForceAccessCheck )
    {
      v13 = FileCaseSensitiveInformation;
      v10 = 1;
    }
    if ( (unsigned int)(v13 - 68) > 9 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v15 = 525;
    if ( !_bittest(&v15, v13 - 68) )
    {
      return STATUS_INVALID_PARAMETER;
    }
    memset_0(v26, 0, 0xE0uLL);
    v26[0] = 14680072;
    v29 = 7;
    v31 = 1;
    v28 = 2113536;
    v33 = 1;
    Size_4 = 1;
    v34 = v43;
    v27 = ObjectAttributes;
    v35 = 32;
    v39 = v13;
    Size = Length;
    *(_OWORD *)P = 0LL;
    v37 = 0LL;
    LOWORD(P[0]) = 40;
    v16 = 1LL;
    CurrentSilo = 1LL;
    if ( v10 )
    {
      v30 |= 1u;
    }
    if ( DriverContext )
    {
      ExtraCreateParameter = DriverContext->ExtraCreateParameter;
      if ( ExtraCreateParameter )
      {
        result = FsRtlpPrepareExtraCreateParametersForCreate((ULONG_PTR)ExtraCreateParameter);
        if ( result < 0 )
        {
          return result;
        }
      }
      if ( DriverContext->DeviceObjectHint )
      {
        v35 |= 1u;
      }
      if ( DriverContext->TxnParameters )
      {
        v35 |= 4u;
      }
      v23 = DriverContext->Size;
      if ( v23 > 0x28 )
      {
        v23 = 40LL;
      }
      memmove(P, DriverContext, v23);
      v16 = CurrentSilo;
    }
    if ( v16 == 1 )
    {
      CurrentSilo = (__int64)PsGetCurrentSilo();
    }
    if ( (unsigned __int64)FileInformation <= 0x7FFFFFFEFFFFLL )
    {
      Src = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, Length, '  oI');
      if ( !Src )
      {
        return STATUS_INSUFFICIENT_RESOURCES;
      }
    }
    else
    {
      Src = FileInformation;
    }
    CurrentThread = KeGetCurrentThread();
    ++CurrentThread->OtherOperationCount;
    __incgsdword(0x2EE4u);
    v18 = ObOpenObjectByNameEx(
            (__int64)ObjectAttributes,
            (struct _OBJECT_TYPE *)IoFileObjectType,
            v11,
            0LL,
            128,
            (__int64)v26,
            (PESILO)CurrentSilo,
            &v42);
    if ( P[1] )
    {
      v19 = FsRtlpCleanupEcps((_DWORD *)P[1]);
      v20 = P[1];
      if ( v19 )
      {
        v20 = 0LL;
      }
      P[1] = v20;
    }
    if ( v26[8] == -1096154543 )
    {
      v18 = v26[4];
    }
    v21 = Src;
    if ( FileInformation != Src )
    {
      if ( v18 >= 0 )
      {
        memmove(FileInformation, Src, Size);
      }
      ExFreePoolWithTag(v21, 0);
    }
    IoStatusBlock->Status = v18;
    if ( v18 >= 0 )
    {
      v9 = Size;
    }
    IoStatusBlock->Information = v9;
    return v18;
  }
  return result;
}
