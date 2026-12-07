/*
 * XREFs of RtlCreateSystemVolumeInformationFolder
 * Callers:
 *     DifRtlCreateSystemVolumeInformationFolderWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopCreateFile
 *     memmove
 *     NtClose
 *     RtlInitUnicodeString
 *     RtlpSysVolCheckOwnerAndSecurity
 *     RtlpSysVolCreateSecurityDescriptor
 *     RtlpSysVolTakeOwnership
 */

NTSTATUS __stdcall RtlCreateSystemVolumeInformationFolder(PCUNICODE_STRING VolumeRootPath)
{
  unsigned int Length; // eax
  size_t v3; // rdi
  unsigned __int16 v4; // dx
  wchar_t v5; // si
  SIZE_T v6; // rdx
  PVOID Pool2; // rax
  unsigned int v9; // eax
  NTSTATUS v10; // ebx
  PVOID v11; // rcx
  PVOID v12; // rdi
  SIZE_T NumberOfBytes; // [rsp+50h] [rbp-59h]
  SIZE_T NumberOfBytesa; // [rsp+50h] [rbp-59h]
  SIZE_T NumberOfBytesb; // [rsp+50h] [rbp-59h]
  PVOID P[2]; // [rsp+80h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+90h] [rbp-19h] BYREF
  int v18[4]; // [rsp+A0h] [rbp-9h] BYREF
  int v19[2]; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+Fh]
  PVOID *v21; // [rsp+C0h] [rbp+17h]
  int v22; // [rsp+C8h] [rbp+1Fh]
  int v23; // [rsp+CCh] [rbp+23h]
  PVOID v24; // [rsp+D0h] [rbp+27h]
  __int64 v25; // [rsp+D8h] [rbp+2Fh]
  HANDLE Handle; // [rsp+110h] [rbp+67h] BYREF
  PVOID v27; // [rsp+118h] [rbp+6Fh] BYREF
  PVOID v28; // [rsp+120h] [rbp+77h] BYREF

  v28 = 0LL;
  v27 = 0LL;
  v19[1] = 0;
  v23 = 0;
  DestinationString = 0LL;
  Handle = 0LL;
  *(_OWORD *)P = 0LL;
  *(_OWORD *)v18 = 0LL;
  RtlInitUnicodeString(&DestinationString, L"System Volume Information");
  Length = VolumeRootPath->Length;
  v3 = DestinationString.Length;
  v4 = DestinationString.Length + Length;
  LOWORD(P[0]) = DestinationString.Length + Length;
  if ( (unsigned __int16)(DestinationString.Length + Length) < (unsigned __int16)Length || v4 < DestinationString.Length )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v5 = VolumeRootPath->Buffer[((unsigned __int64)Length >> 1) - 1];
  if ( v5 != 92 )
  {
    v4 += 2;
    LOWORD(P[0]) = v4;
  }
  v6 = (unsigned __int16)(v4 + 2);
  WORD1(P[0]) = v6;
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v6, 'SloV');
  P[1] = Pool2;
  if ( !Pool2 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  memmove(Pool2, VolumeRootPath->Buffer, VolumeRootPath->Length);
  v9 = VolumeRootPath->Length;
  LOWORD(P[0]) = VolumeRootPath->Length;
  if ( v5 != 92 )
  {
    *((_WORD *)P[1] + ((unsigned __int64)v9 >> 1)) = 92;
    LOWORD(v9) = LOWORD(P[0]) + 2;
    LOWORD(P[0]) += 2;
  }
  memmove((char *)P[1] + (unsigned __int16)v9, DestinationString.Buffer, v3);
  LOWORD(P[0]) += v3;
  *((_WORD *)P[1] + ((unsigned __int64)LOWORD(P[0]) >> 1)) = 0;
  v10 = RtlpSysVolCreateSecurityDescriptor(&v28, (ACL **)&v27);
  if ( v10 >= 0 )
  {
    v12 = v28;
    v19[0] = 48;
    LODWORD(NumberOfBytes) = 0;
    v20 = 0LL;
    v22 = 576;
    v21 = P;
    v24 = v28;
    v25 = 0LL;
    if ( (int)IopCreateFile(
                &Handle,
                0x10000u,
                (__int64)v19,
                v18,
                0LL,
                0,
                7,
                1u,
                2101344,
                0LL,
                NumberOfBytes,
                0,
                0LL,
                0,
                32,
                0LL) >= 0 )
    {
      NtClose(Handle);
    }
    LODWORD(NumberOfBytesa) = 0;
    v10 = IopCreateFile(
            &Handle,
            0x1E0000u,
            (__int64)v19,
            v18,
            0LL,
            6,
            7,
            3u,
            33,
            0LL,
            NumberOfBytesa,
            0,
            0LL,
            0,
            32,
            0LL);
    if ( v10 < 0 )
    {
      RtlpSysVolTakeOwnership((__int64)P);
      LODWORD(NumberOfBytesb) = 0;
      v10 = IopCreateFile(
              &Handle,
              0x1E0000u,
              (__int64)v19,
              v18,
              0LL,
              6,
              7,
              3u,
              33,
              0LL,
              NumberOfBytesb,
              0,
              0LL,
              0,
              32,
              0LL);
    }
    ExFreePoolWithTag(P[1], 0);
    if ( v10 >= 0 )
    {
      ExFreePoolWithTag(v12, 0);
      v10 = RtlpSysVolCheckOwnerAndSecurity(Handle, (PACL)v27);
      NtClose(Handle);
      v11 = v27;
    }
    else
    {
      ExFreePoolWithTag(v27, 0);
      v11 = v12;
    }
  }
  else
  {
    v11 = P[1];
  }
  ExFreePoolWithTag(v11, 0);
  return v10;
}
