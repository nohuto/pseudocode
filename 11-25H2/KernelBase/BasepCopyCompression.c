/*
 * XREFs of BasepCopyCompression @ 0x1800D1518
 * Callers:
 *     BaseCopyStream @ 0x1800D52C4 (BaseCopyStream.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800141D0 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     BasepCopyFileCallback @ 0x1800D1E20 (BasepCopyFileCallback.c)
 *     BaseMarkFileForDelete @ 0x1800D2080 (BaseMarkFileForDelete.c)
 */

__int64 __fastcall BasepCopyCompression(
        void *a1,
        void *a2,
        __int16 a3,
        __int16 a4,
        char a5,
        __int16 a6,
        HANDLE Event,
        __int64 *OutputBuffer)
{
  void *v9; // r12
  __int64 v10; // rdi
  unsigned int v11; // ebx
  int v12; // eax
  NTSTATUS v13; // r14d
  NTSTATUS v14; // eax
  NTSTATUS v15; // r14d
  __int64 v16; // rcx
  _DWORD *v17; // rax
  _DWORD *v18; // rax
  int InputBuffer; // [rsp+54h] [rbp-34h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-30h] BYREF

  v9 = a1;
  IoStatusBlock = 0LL;
  v10 = *OutputBuffer;
  v11 = 0;
  if ( (a3 & 0x800) == 0 )
  {
    if ( (a4 & 0x800) != 0 && (a6 & 0x200) != 0 )
    {
      InputBuffer = 0;
      v12 = NtFsControlFile(a2, Event, 0LL, 0LL, &IoStatusBlock, 0x9C040u, &InputBuffer, 4u, 0LL, 0);
      v13 = v12;
      if ( v12 < 0 )
      {
        if ( v10 )
        {
          *(_DWORD *)(v10 + 20) = 1;
          *(_DWORD *)(v10 + 24) = RtlNtStatusToDosError(v12);
          *(_QWORD *)(v10 + 64) = 0LL;
          *(_QWORD *)(v10 + 32) = v9;
          *(_QWORD *)(v10 + 40) = a2;
        }
        if ( !(unsigned int)BasepCopyFileCallback(9LL) )
        {
          BaseMarkFileForDelete(a2);
          BaseSetLastNTError(v13);
          return v11;
        }
        v13 = 0;
      }
      if ( v13 == 259 )
        WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
    }
    return 1;
  }
  if ( (a5 & 0x10) != 0 )
  {
    if ( (a4 & 0x800) != 0 )
      return 1;
    LOWORD(OutputBuffer) = 0;
    v14 = NtFsControlFile(a1, Event, 0LL, 0LL, &IoStatusBlock, 0x9003Cu, 0LL, 0, &OutputBuffer, 2u);
    v15 = v14;
    if ( v14 >= 0 )
    {
      if ( v14 == 259 )
        WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
      v15 = NtFsControlFile(a2, Event, 0LL, 0LL, &IoStatusBlock, 0x9C040u, &OutputBuffer, 2u, 0LL, 0);
      if ( v15 < 0 && (_WORD)OutputBuffer != 1 )
      {
        LOWORD(OutputBuffer) = 1;
        v15 = NtFsControlFile(a2, Event, 0LL, 0LL, &IoStatusBlock, 0x9C040u, &OutputBuffer, 2u, 0LL, 0);
      }
      if ( v15 == 259 )
        WaitForSingleObjectEx(Event, 0xFFFFFFFF, 0);
      v9 = a1;
    }
    if ( v15 >= 0 )
      return 1;
    if ( v10 )
    {
      *(_DWORD *)(v10 + 20) = 1;
      *(_DWORD *)(v10 + 24) = 50;
      *(_QWORD *)(v10 + 64) = 0LL;
      *(_QWORD *)(v10 + 32) = v9;
      *(_QWORD *)(v10 + 40) = a2;
    }
    v16 = 10LL;
  }
  else
  {
    if ( v10 )
    {
      *(_DWORD *)(v10 + 20) = 1;
      *(_DWORD *)(v10 + 24) = 50;
      *(_QWORD *)(v10 + 64) = 0LL;
      *(_QWORD *)(v10 + 32) = a1;
      *(_QWORD *)(v10 + 40) = a2;
    }
    v16 = 9LL;
  }
  if ( (unsigned int)BasepCopyFileCallback(v16) )
  {
    if ( !v10 )
      return 1;
    v17 = *(_DWORD **)(v10 + 112);
    if ( !v17 || !*v17 )
      return 1;
  }
  if ( v10 )
  {
    v18 = *(_DWORD **)(v10 + 112);
    if ( v18 )
    {
      if ( *v18 )
        BaseMarkFileForDelete(a2);
    }
  }
  return v11;
}
