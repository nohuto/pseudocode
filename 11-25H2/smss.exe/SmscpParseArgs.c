/*
 * XREFs of SmscpParseArgs
 * Callers:
 *     SmscMain
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall SmscpParseArgs(unsigned int a1, __int64 a2, int *a3, _UNICODE_STRING *a4)
{
  UNICODE_STRING *v8; // r15
  NTSTATUS result; // eax
  unsigned int v10; // edi
  unsigned int v11; // eax
  ULONG i; // edx
  int v13; // ecx
  unsigned int v14; // ecx
  int v15; // edx
  bool v16; // zf
  ULONG v17; // ecx
  _QWORD *v18; // r8
  __int64 v19; // r9
  __int64 v20; // rax
  int v21; // eax
  int Length; // ecx
  WCHAR *Heap; // rax
  int v24; // eax
  NTSTATUS v25; // eax
  ULONG v26; // edi
  unsigned __int64 v27; // rcx
  WCHAR *v28; // rax
  int v29; // eax
  ULONG v30; // r8d
  __int64 v31; // rax
  PCWSTR *v32; // rdi
  __int64 v33; // rsi
  int SystemInformation; // [rsp+50h] [rbp-19h] BYREF
  LARGE_INTEGER SectionOffset[2]; // [rsp+58h] [rbp-11h] BYREF
  ULONG_PTR ViewSize; // [rsp+68h] [rbp-1h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+70h] [rbp+7h] BYREF
  ULONG RetunedLength; // [rsp+D0h] [rbp+67h] BYREF

  SystemInformation = 0;
  RetunedLength = 0;
  v8 = 0LL;
  if ( a1 <= 2 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  *a3 = 0;
  v10 = wcstoul(*(const wchar_t **)(a2 + 8), 0LL, 16);
  v11 = wcstoul(*(const wchar_t **)(a2 + 16), 0LL, 16);
  SectionOffset[0].QuadPart = 0LL;
  ViewSize = 0LL;
  result = NtMapViewOfSection(
             (HANDLE)v11,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &SmpMappedView,
             0LL,
             0LL,
             SectionOffset,
             &ViewSize,
             ViewUnmap,
             0,
             2u);
  if ( result < 0 )
  {
    return result;
  }
  SectionOffset[0].QuadPart = 0LL;
  ViewSize = 0LL;
  result = NtMapViewOfSection(
             (HANDLE)v10,
             (HANDLE)0xFFFFFFFFFFFFFFFFLL,
             &SmscpSharedWindow,
             0LL,
             0LL,
             SectionOffset,
             &ViewSize,
             ViewUnmap,
             0,
             4u);
  if ( result < 0 )
  {
    return result;
  }
  SmpDefaultLibPath.Buffer = (PWCH)((char *)SmpMappedView + *((_QWORD *)SmpMappedView + 1));
  SmpDefaultLibPath.Length = *((_WORD *)SmpMappedView + 8);
  SmpDefaultLibPath.MaximumLength = SmpDefaultLibPath.Length + 2;
  SmpS0InitCmd.Buffer = (PWCH)((char *)SmpMappedView + *((_QWORD *)SmpMappedView + 3));
  SmpS0InitCmd.Length = *((_WORD *)SmpMappedView + 16);
  SmpS0InitCmd.MaximumLength = SmpS0InitCmd.Length + 2;
  SmscpInitExecuteCmd.Buffer = (PWCH)((char *)SmpMappedView + *((_QWORD *)SmpMappedView + 5));
  SmscpInitExecuteCmd.Length = *((_WORD *)SmpMappedView + 24);
  SmscpInitExecuteCmd.MaximumLength = SmscpInitExecuteCmd.Length + 2;
  SmscpSubsystemRegistered = (HANDLE)*((_QWORD *)SmscpSharedWindow + 1);
  ViewSize = -2500000LL;
  for ( i = RtlGetCurrentServiceSessionId(); i == -1; i = RtlGetCurrentServiceSessionId() )
  {
    NtDelayExecution(0, (LARGE_INTEGER *)&ViewSize);
  }
  v13 = 0;
  if ( *(_DWORD *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 704LL) == i )
  {
    v13 = 8;
  }
  v14 = *a3 & 0xFFFFFFF7 | v13;
  *a3 = v14;
  v15 = v14 ^ ((unsigned __int8)v14 ^ (unsigned __int8)(4 * *(_DWORD *)SmpMappedView)) & 4;
  v16 = SmpHostSmss == 0;
  *a3 = v15;
  if ( !v16 )
  {
    *a3 = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(16 * *((_DWORD *)SmscpSharedWindow + 4))) & 0x10;
  }
  v17 = 0;
  RetunedLength = 0;
  if ( a1 <= 3 )
  {
    goto LABEL_17;
  }
  v18 = (_QWORD *)(a2 + 24);
  v19 = a1 - 3;
  do
  {
    v20 = -1LL;
    do
    {
      v16 = *(_WORD *)(*v18 + 2 * v20++ + 2) == 0;
    }
    while ( !v16 );
    ++v18;
    v17 += 2 * v20 + 2;
    RetunedLength = v17;
    --v19;
  }
  while ( v19 );
  if ( !v17 )
  {
LABEL_17:
    v21 = *a3;
    if ( (*a3 & 8) != 0 )
    {
      Length = SmpS0InitCmd.Length;
      if ( (v21 & 4) == 0 )
      {
        Length = SmpS0InitCmd.Length + 50;
        v8 = &SmpS0InitCmd;
LABEL_22:
        v21 |= 1u;
      }
    }
    else
    {
      Length = SmscpInitExecuteCmd.Length;
      if ( !SmscpInitExecuteCmd.Length )
      {
        Length = 74;
        v8 = (UNICODE_STRING *)&SmscpDefaultCmd;
        goto LABEL_22;
      }
    }
    v17 = Length + 2;
    *a3 = v21 | 2;
    RetunedLength = v17;
  }
  Heap = (WCHAR *)RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag + 786432, v17);
  a4->Buffer = Heap;
  if ( !Heap )
  {
    return STATUS_NO_MEMORY;
  }
  a4->MaximumLength = RetunedLength;
  a4->Length = 0;
  *Heap = 0;
  v24 = *a3;
  if ( (*a3 & 2) != 0 )
  {
    if ( (v24 & 1) != 0 )
    {
      v25 = LdrQueryImageFileExecutionOptions(v8, L"Debugger", 1u, a4->Buffer, 0x30u, &RetunedLength);
      if ( v25 != STATUS_BUFFER_OVERFLOW )
      {
        goto LABEL_32;
      }
      v26 = RetunedLength;
      v27 = RetunedLength + v8->MaximumLength + 2LL;
      if ( v27 <= RetunedLength || v27 > 0xFFFE )
      {
        goto LABEL_33;
      }
      RetunedLength += v8->MaximumLength + 2;
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, a4->Buffer);
      v28 = (WCHAR *)RtlAllocateHeap(
                       *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                       SmBaseTag + 786432,
                       RetunedLength);
      a4->Buffer = v28;
      if ( v28 )
      {
        a4->MaximumLength = RetunedLength;
        v25 = LdrQueryImageFileExecutionOptions(v8, L"Debugger", 1u, v28, v26, &RetunedLength);
LABEL_32:
        if ( v25 >= 0 )
        {
          v30 = RetunedLength & 0xFFFFFFFE;
          RetunedLength = v30;
          if ( v30 > 2 && !a4->Buffer[((unsigned __int64)v30 >> 1) - 1] )
          {
            v30 -= 2;
            RetunedLength = v30;
          }
          a4->Length = v30;
          RtlAppendUnicodeToString(a4, L" ");
          goto LABEL_45;
        }
LABEL_33:
        if ( (*(_BYTE *)a3 & 8) != 0
          && NtQuerySystemInformation(SystemFlagsInformation, &SystemInformation, 4u, 0LL) >= 0
          && (SystemInformation & 0x4000004) != 0 )
        {
          ViewSize = 0LL;
          ObjectAttributes.ObjectName = (PCUNICODE_STRING)L":<";
          *(_QWORD *)&ObjectAttributes.Length = 48LL;
          *(_QWORD *)&ObjectAttributes.Attributes = 64LL;
          ObjectAttributes.RootDirectory = 0LL;
          *(_OWORD *)&SectionOffset[0].LowPart = 0LL;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          if ( NtOpenFile(
                 (PHANDLE)&ViewSize,
                 FILE_GENERIC_READ,
                 &ObjectAttributes,
                 (PIO_STATUS_BLOCK)SectionOffset,
                 FILE_SHARE_READ|FILE_SHARE_DELETE,
                 FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE) >= 0 )
          {
            NtClose((HANDLE)ViewSize);
            RtlAppendUnicodeStringToString(a4, &stru_140021BB8);
            v29 = SystemInformation;
            if ( (SystemInformation & 0x20000) != 0 )
            {
              RtlAppendUnicodeStringToString(a4, &stru_140021BA8);
              v29 = SystemInformation;
            }
            if ( (v29 & 0x4000000) != 0 )
            {
              RtlAppendUnicodeStringToString(a4, &stru_140021B98);
            }
          }
        }
LABEL_45:
        RtlAppendUnicodeStringToString(a4, v8);
        return 0;
      }
      return STATUS_NO_MEMORY;
    }
    if ( (v24 & 8) != 0 )
    {
      RtlAppendUnicodeStringToString(a4, &SmpS0InitCmd);
    }
    else
    {
      RtlAppendUnicodeStringToString(a4, &SmscpInitExecuteCmd);
    }
    return 0;
  }
  else
  {
    v31 = a1 - 1;
    if ( (unsigned int)v31 > 3 )
    {
      v32 = (PCWSTR *)(a2 + 24);
      v33 = a1 - 4;
      do
      {
        RtlAppendUnicodeToString(a4, *v32);
        RtlAppendUnicodeToString(a4, L" ");
        ++v32;
        --v33;
      }
      while ( v33 );
      v31 = a1 - 1;
    }
    RtlAppendUnicodeToString(a4, *(PCWSTR *)(a2 + 8 * v31));
    return 0;
  }
}
