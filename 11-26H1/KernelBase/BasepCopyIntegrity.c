/*
 * XREFs of BasepCopyIntegrity @ 0x18010066C
 * Callers:
 *     BaseCopyStream @ 0x1800D6BC4 (BaseCopyStream.c)
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800259B0 (WaitForSingleObjectEx.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall BasepCopyIntegrity(void *a1, void *a2, __int16 a3, __int16 a4, signed __int32 a5, HANDLE Event)
{
  HANDLE v6; // rdi
  unsigned int v7; // ebx
  NTSTATUS Status; // eax
  NTSTATUS v11; // eax
  __int64 InputBuffer; // [rsp+50h] [rbp-30h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-28h] BYREF
  __int128 OutputBuffer; // [rsp+68h] [rbp-18h] BYREF

  v6 = Event;
  v7 = 0;
  InputBuffer = 0LL;
  IoStatusBlock = 0LL;
  OutputBuffer = 0LL;
  if ( a3 < 0 && (_bittest(&a5, 0x1Au) & ((a4 & 0x8000) == 0)) != 0 )
  {
    Status = NtFsControlFile(a1, Event, 0LL, 0LL, &IoStatusBlock, 0x9027Cu, 0LL, 0, &OutputBuffer, 0x10u);
    if ( Status == 259 )
    {
      WaitForSingleObjectEx(v6, 0xFFFFFFFF, 0);
      Status = IoStatusBlock.Status;
    }
    if ( Status >= 0 )
    {
      LODWORD(InputBuffer) = (unsigned __int16)OutputBuffer;
      HIDWORD(InputBuffer) = DWORD1(OutputBuffer);
      v11 = NtFsControlFile(a2, v6, 0LL, 0LL, &IoStatusBlock, 0x9C280u, &InputBuffer, 8u, 0LL, 0);
      if ( v11 == 259 )
      {
        WaitForSingleObjectEx(v6, 0xFFFFFFFF, 0);
        v11 = IoStatusBlock.Status;
      }
      if ( v11 >= 0 )
        return 1;
    }
  }
  return v7;
}
