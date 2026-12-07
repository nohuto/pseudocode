/*
 * XREFs of KiBugCheckProgress
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     BgpFwAcquireLock
 *     BgpFwDisplayBugCheckProgressUpdate
 *     BgpFwReleaseLock
 *     KiBugCheckConvertProgressValueToUnicodeString
 *     KiHeadlessDisplayString
 */

__int64 __fastcall KiBugCheckProgress(unsigned int a1)
{
  char v2; // di
  unsigned __int64 v3; // rdx
  const wchar_t *v4; // rcx
  __int128 v6; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v7; // [rsp+30h] [rbp-30h]
  __int64 v8; // [rsp+38h] [rbp-28h] BYREF
  char *v9; // [rsp+40h] [rbp-20h]
  char v10; // [rsp+48h] [rbp-18h] BYREF

  v8 = 0x80000LL;
  v7 = 0LL;
  v2 = IopAutoReboot != 0;
  v9 = &v10;
  v6 = 0LL;
  BgpFwAcquireLock();
  if ( (dword_140EF05F0 & 2) != 0 )
  {
    BgpFwDisplayBugCheckProgressUpdate(a1, (UNICODE_STRING **)&v6, v2);
  }
  BgpFwReleaseLock();
  if ( a1 )
  {
    KiHeadlessDisplayString((__int64)L"\r\x1B[0K\r", 0xEuLL);
    if ( (_QWORD)v6 && *((_QWORD *)&v6 + 1) && v7 )
    {
      KiHeadlessDisplayString(*(_QWORD *)(v6 + 8), *(unsigned __int16 *)v6);
      KiHeadlessDisplayString((__int64)L" ", 4uLL);
      KiHeadlessDisplayString(*(_QWORD *)(*((_QWORD *)&v6 + 1) + 8LL), (unsigned __int16)**((_WORD **)&v6 + 1));
      KiHeadlessDisplayString((__int64)v9, (unsigned __int16)v8);
      v3 = *v7;
      v4 = (const wchar_t *)*((_QWORD *)v7 + 1);
    }
    else
    {
      KiBugCheckConvertProgressValueToUnicodeString(a1, (__int64)&v8);
      KiHeadlessDisplayString((__int64)v9, (unsigned __int16)v8);
      v3 = 4LL;
      v4 = L"%";
    }
    KiHeadlessDisplayString((__int64)v4, v3);
  }
  if ( a1 == 100 )
  {
    KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
  }
  return 0LL;
}
