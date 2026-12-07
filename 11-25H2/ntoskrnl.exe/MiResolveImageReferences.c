/*
 * XREFs of MiResolveImageReferences
 * Callers:
 *     MiResolveImageImports
 * Callees:
 *     _strnicmp
 *     ApiSetResolveToHost
 *     ExFreePool
 *     ExFreePoolWithTag
 *     MiAllocateImportList
 *     MiAllocatePool
 *     MiCompressImportList
 *     MiDereferenceImports
 *     MiFormFullImageName
 *     MiGetBaseLoaderPortion
 *     MiLogFailedDriverLoad
 *     MiSnapThunk
 *     MiSnapUnresolvedImport
 *     MmLoadSystemImageEx
 *     PsQueryCurrentApiSetSchema
 *     RtlAnsiStringToUnicodeString
 *     RtlAppendUnicodeStringToString
 *     RtlCompareUnicodeStrings
 *     RtlDuplicateUnicodeString
 *     RtlEqualUnicodeString
 *     RtlImageDirectoryEntryToData
 *     RtlInitAnsiString
 */

__int64 __fastcall MiResolveImageReferences(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const UNICODE_STRING *a4,
        int a5)
{
  char *v5; // rbx
  unsigned __int16 *v6; // r14
  unsigned int *v7; // rax
  unsigned __int16 *v8; // r8
  unsigned int *v9; // r12
  unsigned __int16 *p_Length; // r15
  unsigned int v11; // edi
  unsigned __int64 *v12; // r13
  unsigned __int64 v13; // rcx
  unsigned __int64 *ImportList; // rax
  unsigned __int64 *v15; // rcx
  __int64 v16; // rax
  const char *v17; // rdi
  NTSTATUS SystemImage; // ebx
  wchar_t *Buffer; // rsi
  __int64 CurrentApiSetSchema; // rax
  PVOID *v21; // rbx
  __int64 v22; // rdx
  char *v23; // r15
  __int64 v24; // rax
  unsigned int v25; // edx
  __int64 *v27; // rdi
  char **v28; // r14
  int v29; // eax
  const char *v30; // rax
  unsigned __int16 Length; // bx
  ULONG v32; // edi
  char v33; // [rsp+48h] [rbp-91h]
  char v34; // [rsp+49h] [rbp-90h] BYREF
  unsigned int v35; // [rsp+4Ch] [rbp-8Dh]
  const char *v36; // [rsp+50h] [rbp-89h]
  UNICODE_STRING *p_String1; // [rsp+58h] [rbp-81h]
  ULONG Size; // [rsp+60h] [rbp-79h] BYREF
  UNICODE_STRING StringOut; // [rsp+68h] [rbp-71h] BYREF
  char *v40; // [rsp+78h] [rbp-61h]
  UNICODE_STRING String1; // [rsp+88h] [rbp-51h] BYREF
  UNICODE_STRING StringIn; // [rsp+98h] [rbp-41h] BYREF
  char **v43; // [rsp+A8h] [rbp-31h] BYREF
  PVOID P; // [rsp+B0h] [rbp-29h]
  _QWORD v45[2]; // [rsp+B8h] [rbp-21h] BYREF
  _QWORD v46[2]; // [rsp+C8h] [rbp-11h] BYREF
  STRING DestinationString; // [rsp+D8h] [rbp-1h] BYREF

  v45[0] = 3932218LL;
  v45[1] = L"\\SystemRoot\\System32\\drivers\\";
  *(_QWORD *)&String1.Length = 0LL;
  v5 = *(char **)(a1 + 48);
  *(_QWORD *)(a1 + 136) = -2LL;
  v6 = a3;
  v43 = 0LL;
  v46[0] = 0LL;
  v34 = 0;
  v40 = v5;
  DestinationString = 0LL;
  StringOut = 0LL;
  StringIn = 0LL;
  v7 = (unsigned int *)RtlImageDirectoryEntryToData(v5, 1u, 1u, &Size);
  v8 = 0LL;
  v9 = v7;
  if ( !v7 )
  {
    return 0LL;
  }
  p_Length = 0LL;
  v33 = 0;
  v11 = 0;
  v36 = 0LL;
  v12 = 0LL;
  v35 = 0;
  String1.Buffer = 0LL;
  v13 = 0LL;
  if ( !v7[3] )
  {
    goto LABEL_40;
  }
  do
  {
    if ( !*v7 )
    {
      break;
    }
    v7 += 5;
    v13 = (unsigned int)(v13 + 1);
  }
  while ( v7[3] );
  if ( (_DWORD)v13 )
  {
    ImportList = MiAllocateImportList(v13);
    v8 = 0LL;
    P = ImportList;
    v15 = ImportList;
    if ( !ImportList )
    {
      Buffer = StringOut.Buffer;
      SystemImage = STATUS_INSUFFICIENT_RESOURCES;
      v30 = 0LL;
      goto LABEL_47;
    }
  }
  else
  {
LABEL_40:
    v15 = 0LL;
    P = 0LL;
  }
  v12 = v15;
  while ( 1 )
  {
    v16 = v9[3];
    if ( !(_DWORD)v16 || *v9 == (_DWORD)v8 )
    {
      *(_QWORD *)(a1 + 136) = MiCompressImportList(P);
      return 0LL;
    }
    v17 = &v5[v16];
    p_Length = v8;
    RtlInitAnsiString(&DestinationString, &v5[v16]);
    SystemImage = RtlAnsiStringToUnicodeString(&StringOut, &DestinationString, 1u);
    if ( SystemImage < 0 )
    {
      goto LABEL_59;
    }
    Buffer = StringOut.Buffer;
    if ( !StringOut.Buffer )
    {
LABEL_56:
      SystemImage = STATUS_INSUFFICIENT_RESOURCES;
LABEL_57:
      v30 = 0LL;
      goto LABEL_46;
    }
    CurrentApiSetSchema = PsQueryCurrentApiSetSchema();
    SystemImage = ApiSetResolveToHost(CurrentApiSetSchema, &StringOut.Length, (__int64)a2, &v34, (__int64)&StringIn);
    if ( SystemImage < 0 )
    {
      goto LABEL_57;
    }
    if ( v34 )
    {
      ExFreePool(Buffer);
      v8 = 0LL;
      StringOut = 0LL;
      if ( !StringIn.Length )
      {
        v5 = v40;
        goto LABEL_33;
      }
      Size = 0x80000000;
      v6 = (unsigned __int16 *)v45;
      SystemImage = RtlDuplicateUnicodeString(0, &StringIn, &StringOut);
      if ( SystemImage < 0 )
      {
LABEL_59:
        Buffer = StringOut.Buffer;
        goto LABEL_60;
      }
      Buffer = StringOut.Buffer;
    }
    else
    {
      Size = 0;
    }
    if ( !a4
      || !strnicmp(v17, "ntoskrnl", 8uLL)
      || !strnicmp(v17, "hal", 3uLL)
      || (Length = StringOut.Length,
          !RtlCompareUnicodeStrings(Buffer, (unsigned __int64)StringOut.Length >> 1, L"ksrext.sys", 0xAuLL, 1u)) )
    {
      String1 = StringOut;
    }
    else
    {
      String1.MaximumLength = a4->Length + Length;
      String1.Buffer = (wchar_t *)MiAllocatePool(0x100uLL, String1.MaximumLength);
      if ( !String1.Buffer )
      {
        goto LABEL_56;
      }
      String1.Length = 0;
      RtlAppendUnicodeStringToString(&String1, a4);
      RtlAppendUnicodeStringToString(&String1, &StringOut);
      v33 = 1;
    }
    v21 = (PVOID *)PsLoadedModuleList;
    p_String1 = &String1;
    while ( 1 )
    {
      if ( v21 == &PsLoadedModuleList )
      {
        goto LABEL_68;
      }
      if ( RtlEqualUnicodeString(&String1, (PCUNICODE_STRING)(v21 + 11), 1u) )
      {
        break;
      }
      v21 = (PVOID *)*v21;
    }
    v23 = (char *)v21[6];
    if ( !v23 )
    {
LABEL_68:
      if ( a5 )
      {
        SystemImage = STATUS_INVALID_IMPORT_OF_NON_DLL;
        goto LABEL_82;
      }
      if ( !(unsigned int)MiFormFullImageName(v6, (const STRING *)&StringOut, (STRING *)&StringIn) )
      {
        goto LABEL_73;
      }
      v32 = Size | 8;
      SystemImage = MmLoadSystemImageEx(
                      (unsigned int)&StringIn,
                      (_DWORD)a4,
                      0,
                      0,
                      Size | 8,
                      (__int64)&v43,
                      (__int64)v46);
      if ( SystemImage == STATUS_OBJECT_NAME_NOT_FOUND )
      {
        ExFreePoolWithTag(StringIn.Buffer, 0);
        if ( v6 == (unsigned __int16 *)v45 )
        {
          if ( !v34 )
          {
            SystemImage = STATUS_OBJECT_NAME_NOT_FOUND;
LABEL_82:
            p_Length = &p_String1->Length;
LABEL_60:
            v30 = v36;
            goto LABEL_46;
          }
          if ( !(unsigned int)MiFormFullImageName(a3, (const STRING *)&StringOut, (STRING *)&StringIn) )
          {
            SystemImage = STATUS_INSUFFICIENT_RESOURCES;
            goto LABEL_82;
          }
        }
        else if ( !(unsigned int)MiFormFullImageName(
                                   (unsigned __int16 *)v45,
                                   (const STRING *)&StringOut,
                                   (STRING *)&StringIn) )
        {
LABEL_73:
          p_Length = &p_String1->Length;
          SystemImage = STATUS_INSUFFICIENT_RESOURCES;
          goto LABEL_57;
        }
        SystemImage = MmLoadSystemImageEx((unsigned int)&StringIn, (_DWORD)a4, 0, 0, v32, (__int64)&v43, (__int64)v46);
      }
      ExFreePoolWithTag(StringIn.Buffer, 0);
      v8 = 0LL;
      if ( SystemImage < 0 )
      {
        goto LABEL_80;
      }
      v21 = (PVOID *)v43;
      v23 = v43[6];
      goto LABEL_26;
    }
    if ( (*(_DWORD *)(MiGetBaseLoaderPortion((__int64)v21, v22, 0LL) + 184) & 0x80u) != 0 )
    {
      break;
    }
    if ( ((_DWORD)v21[13] & 0x1000) != 0 )
    {
      goto LABEL_26;
    }
    if ( v21[17] != (PVOID)1 )
    {
      ++*((_WORD *)v21 + 54);
LABEL_26:
      if ( v21[17] != (PVOID)1 && ((_DWORD)v21[13] & 0x1000) == 0 )
      {
        v25 = v35;
        *((_QWORD *)P + v35 + 1) = v21;
        v35 = v25 + 1;
      }
    }
    v24 = *v9;
    v5 = v40;
    if ( (_DWORD)v24 )
    {
      v27 = (__int64 *)&v40[v24];
      v28 = (char **)&v40[v9[4]];
      while ( (unsigned __int16 *)*v27 != v8 )
      {
        v29 = MiSnapThunk(v23, (__int64)v5, v27, v28, v8);
        v8 = 0LL;
        SystemImage = v29;
        if ( v29 < 0 )
        {
          v30 = (const char *)MiSnapUnresolvedImport((__int64)v40, v27, v23);
          p_Length = &p_String1->Length;
          goto LABEL_46;
        }
        v5 = v40;
        ++v27;
        ++v28;
      }
    }
    if ( Buffer )
    {
      ExFreePool(Buffer);
      v8 = 0LL;
      StringOut = 0LL;
    }
    if ( v33 != (_BYTE)v8 )
    {
      ExFreePoolWithTag(String1.Buffer, 0);
      v8 = 0LL;
      v33 = 0;
    }
    v6 = a3;
LABEL_33:
    v9 += 5;
  }
  SystemImage = STATUS_IMAGE_LOADED_AS_PATCH_IMAGE;
LABEL_80:
  p_Length = &p_String1->Length;
  v30 = (const char *)v8;
LABEL_46:
  v11 = v35;
LABEL_47:
  MiLogFailedDriverLoad(a2, p_Length, v30, SystemImage);
  if ( v33 )
  {
    ExFreePoolWithTag(String1.Buffer, 0);
  }
  if ( Buffer )
  {
    ExFreePool(Buffer);
  }
  if ( v12 )
  {
    if ( v11 != *v12 )
    {
      *v12 = v11;
    }
    MiDereferenceImports((unsigned __int64)v12);
    ExFreePoolWithTag(v12, 0);
  }
  return (unsigned int)SystemImage;
}
