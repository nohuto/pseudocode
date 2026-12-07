/*
 * XREFs of SmpCheckFolderForRedirections
 * Callers:
 *     SmpRenameTargetFile
 *     SmpShuffleMove
 *     SmpTryOverwriteReadonlyFile
 * Callees:
 *     InternalGetFileAttributesW
 *     memcpy_0
 *     SmpOpenTargetFile
 *     SmpPathCanBeTrustedIsNotARedirection
 */

bool __fastcall SmpCheckFolderForRedirections(unsigned __int16 *a1, HANDLE *a2)
{
  bool IsNotARedirection; // si
  int FileAttributesW; // eax
  unsigned __int8 v6; // r14
  __int64 v7; // rbx
  WCHAR *Heap; // rax
  PWCH Buffer; // rdx
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES v12; // [rsp+40h] [rbp-30h] BYREF
  HANDLE Handle; // [rsp+A0h] [rbp+30h] BYREF

  Handle = (HANDLE)-1LL;
  memset(&v12, 0, 44);
  IsNotARedirection = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  if ( *a1 >= 0xEu )
  {
    FileAttributesW = InternalGetFileAttributesW(*((PCWSTR *)a1 + 1));
    if ( FileAttributesW == -1 )
    {
      goto LABEL_5;
    }
    if ( (FileAttributesW & 0x400) != 0 )
    {
      goto LABEL_10;
    }
    v6 = 1;
    if ( (FileAttributesW & 0x10) == 0 )
    {
LABEL_5:
      v6 = 0;
    }
    v7 = (*a1 >> 1) - 1;
    if ( !v6 )
    {
      if ( *a1 >> 1 == 1 )
      {
        goto LABEL_10;
      }
      while ( *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * v7) != 92 )
      {
        v7 = (unsigned int)(v7 - 1);
        if ( !(_DWORD)v7 )
        {
          goto LABEL_10;
        }
      }
    }
    Heap = (WCHAR *)RtlAllocateHeap(
                      *(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL),
                      SmBaseTag,
                      2LL * (unsigned int)(v7 + 3));
    DestinationString.Buffer = Heap;
    if ( Heap )
    {
      memcpy_0(Heap, *((const void **)a1 + 1), 2LL * (unsigned int)(v7 + 1));
      Buffer = DestinationString.Buffer;
      DestinationString.Length = 2 * v7 + 2;
      DestinationString.MaximumLength = 2 * v7 + 4;
      if ( v6 && DestinationString.Buffer[v7] != 92 )
      {
        DestinationString.Buffer[(unsigned int)(v7 + 1)] = 92;
        LODWORD(v7) = v7 + 1;
        ++DestinationString.Length;
        ++DestinationString.MaximumLength;
        Buffer = DestinationString.Buffer;
      }
      Buffer[(unsigned int)(v7 + 1)] = 0;
      v12.Length = 48;
      v12.ObjectName = &DestinationString;
      v12.RootDirectory = 0LL;
      v12.Attributes = OBJ_CASE_INSENSITIVE;
      *(_OWORD *)&v12.SecurityDescriptor = 0LL;
      if ( SmpOpenTargetFile(&Handle, 0x100080u, &v12, 0, v6 + 2) >= 0 )
      {
        IsNotARedirection = SmpPathCanBeTrustedIsNotARedirection(Handle, &DestinationString.Length, 1);
        if ( IsNotARedirection )
        {
          *a2 = Handle;
          goto LABEL_12;
        }
      }
    }
  }
LABEL_10:
  if ( Handle != (HANDLE)-1LL )
  {
    NtClose(Handle);
  }
LABEL_12:
  if ( DestinationString.Buffer )
  {
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, DestinationString.Buffer);
  }
  return IsNotARedirection;
}
