/*
 * XREFs of BasepCopyCompression @ 0x1800D67C8
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800259B0 (WaitForSingleObjectEx.c)
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     BasepCopyFileCallback @ 0x1800D5AF0 (BasepCopyFileCallback.c)
 *     BaseMarkFileForDelete @ 0x1800D5D50 (BaseMarkFileForDelete.c)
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
  __int64 v10; // rbx
  unsigned int v11; // esi
  int v12; // eax
  NTSTATUS v13; // esi
  NTSTATUS v14; // eax
  NTSTATUS v15; // esi
  _DWORD *v16; // rax
  _DWORD *v17; // rax
  _DWORD *v18; // rax
  _DWORD *v19; // rax
  int InputBuffer; // [rsp+58h] [rbp-40h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-38h] BYREF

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
          *(_QWORD *)(v10 + 32) = a1;
          *(_QWORD *)(v10 + 40) = a2;
        }
        if ( !(unsigned int)BasepCopyFileCallback(9, v10) )
        {
          BaseMarkFileForDelete(a2, 0);
          BaseSetLastNTError(v13);
          return 0;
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
    if ( (a4 & 0x800) == 0 )
    {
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
      }
      if ( v15 < 0 )
      {
        if ( v10 )
        {
          *(_DWORD *)(v10 + 20) = 1;
          *(_DWORD *)(v10 + 24) = 50;
          *(_QWORD *)(v10 + 64) = 0LL;
          *(_QWORD *)(v10 + 32) = a1;
          *(_QWORD *)(v10 + 40) = a2;
        }
        if ( !(unsigned int)BasepCopyFileCallback(10, v10) || v10 && (v18 = *(_DWORD **)(v10 + 112)) != 0LL && *v18 )
        {
          if ( v10 )
          {
            v19 = *(_DWORD **)(v10 + 112);
            if ( v19 )
            {
              if ( *v19 )
                BaseMarkFileForDelete(a2, 0);
            }
          }
          return 0;
        }
      }
    }
    return 1;
  }
  if ( v10 )
  {
    *(_DWORD *)(v10 + 20) = 1;
    *(_DWORD *)(v10 + 24) = 50;
    *(_QWORD *)(v10 + 64) = 0LL;
    *(_QWORD *)(v10 + 32) = a1;
    *(_QWORD *)(v10 + 40) = a2;
  }
  if ( (unsigned int)BasepCopyFileCallback(9, v10) )
  {
    if ( !v10 )
      return 1;
    v16 = *(_DWORD **)(v10 + 112);
    if ( !v16 || !*v16 )
      return 1;
  }
  if ( v10 )
  {
    v17 = *(_DWORD **)(v10 + 112);
    if ( v17 )
    {
      if ( *v17 )
        BaseMarkFileForDelete(a2, 0);
    }
  }
  return v11;
}
