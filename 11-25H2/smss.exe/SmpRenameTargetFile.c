/*
 * XREFs of SmpRenameTargetFile
 * Callers:
 *     SmpProcessFileRenames
 *     SmpReplaceSystemHiveOnSoftReboot
 *     SmpShuffleMove
 *     SmpTryOverwriteReadonlyFile
 * Callees:
 *     memcpy_0
 *     memset_0
 *     SmpCheckFolderForRedirections
 */

__int64 __fastcall SmpRenameTargetFile(const void **a1, void *a2, int a3, char a4)
{
  int v4; // esi
  ULONG v6; // esi
  _BYTE *Heap; // rdi
  unsigned __int32 v11; // ebx
  unsigned int v12; // eax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+30h] [rbp-38h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp+8h] BYREF

  v4 = *(unsigned __int16 *)a1;
  Handle = (HANDLE)-1LL;
  IoStatusBlock = 0LL;
  v6 = v4 + 26;
  Heap = RtlAllocateHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), SmBaseTag, v6);
  if ( Heap )
  {
    if ( !a4 || SmpCheckFolderForRedirections((unsigned __int16 *)a1, &Handle) )
    {
      memset_0(Heap, 0, v6);
      *((_QWORD *)Heap + 1) = 0LL;
      *Heap = a3 != 0;
      v12 = *(unsigned __int16 *)a1;
      *((_DWORD *)Heap + 4) = v12;
      memcpy_0(Heap + 20, a1[1], v12);
      v11 = NtSetInformationFile(a2, &IoStatusBlock, Heap, v6, FileRenameInformation);
    }
    else
    {
      v11 = -1073740533;
    }
    RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, Heap);
    if ( Handle != (HANDLE)-1LL )
    {
      NtClose(Handle);
    }
  }
  else
  {
    return (unsigned __int32)-1073741801;
  }
  return v11;
}
