/*
 * XREFs of SmpTrimPagingFileExtents
 * Callers:
 *     SmpCreatePagefileOnVolume
 *     SmpCreateWorkingSetSwapPagingFile
 * Callees:
 *     __security_check_cookie
 *     SmpLogFailureString
 */

__int64 __fastcall SmpTrimPagingFileExtents(void *a1, _UNICODE_STRING *a2)
{
  PWCH Buffer; // rbx
  NTSTATUS v4; // eax
  unsigned __int32 v5; // edi
  _IO_STATUS_BLOCK v7; // [rsp+50h] [rbp-38h] BYREF
  _DWORD v8[2]; // [rsp+60h] [rbp-28h] BYREF
  __int64 v9; // [rsp+68h] [rbp-20h]
  __int64 v10; // [rsp+70h] [rbp-18h]

  Buffer = 0LL;
  v8[1] = 1;
  v8[0] = 0;
  v10 = -1LL;
  v7 = 0LL;
  v9 = 0LL;
  v4 = NtFsControlFile(a1, 0LL, 0LL, 0LL, &v7, 0x98208u, v8, 0x18u, 0LL, 0);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( a2 )
    {
      Buffer = a2->Buffer;
    }
    SmpLogFailureString((__int64)"SmpTrimPagingFileExtents", 4142, (__int64)Buffer, v4);
  }
  return v5;
}
