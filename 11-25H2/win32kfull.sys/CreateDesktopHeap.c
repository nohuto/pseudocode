/*
 * XREFs of CreateDesktopHeap
 * Callers:
 *     ?xxxCreateDesktopEx2@@YAJPEAUtagWINDOWSTATION@@PEAU_ACCESS_STATE@@DPEAU_UNICODE_STRING@@KPEAPEAX@Z
 * Callees:
 *     SetLastNtError
 *     UserSetLastError
 */

PVOID __fastcall CreateDesktopHeap(__int64 *a1, unsigned int a2)
{
  ULONG_PTR v4; // rdi
  NTSTATUS v5; // eax
  int v7; // eax
  __int64 Heap; // rax
  ULONG_PTR v9; // [rsp+40h] [rbp-10h] BYREF
  ULONG_PTR ViewSize; // [rsp+48h] [rbp-8h] BYREF
  PVOID Section; // [rsp+80h] [rbp+30h] BYREF
  PVOID MappedBase; // [rsp+88h] [rbp+38h] BYREF

  Section = 0LL;
  v4 = a2 + 4096LL;
  v9 = v4;
  v5 = MmCreateSection((__int64)&Section, 983071LL, 0LL, (__int64)&v9);
  if ( v5 < 0 )
  {
    SetLastNtError(v5);
    return 0LL;
  }
  ObDeleteCapturedInsertInfo((__int64)Section);
  MappedBase = 0LL;
  ViewSize = v4;
  v7 = MmMapViewInSessionSpace(Section, &MappedBase, &ViewSize);
  if ( v7 < 0 )
  {
    SetLastNtError(v7);
LABEL_9:
    ObfDereferenceObject(Section);
    *a1 = 0LL;
    return 0LL;
  }
  Heap = UserCreateHeap((__int64)Section, 0LL, (__int64)MappedBase, a2, (__int64)UserCommitDesktopMemory);
  if ( !Heap )
  {
    UserSetLastError(8);
    MmUnmapViewInSessionSpace(MappedBase);
    goto LABEL_9;
  }
  *a1 = Heap;
  return Section;
}
