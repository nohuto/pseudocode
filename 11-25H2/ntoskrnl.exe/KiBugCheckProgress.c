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
  __int64 v3; // rdx
  __int64 v4; // rcx
  unsigned __int64 v5; // rdx
  const wchar_t *v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-40h] BYREF
  unsigned __int16 *v9; // [rsp+30h] [rbp-30h]
  __int64 v10; // [rsp+38h] [rbp-28h] BYREF
  char *v11; // [rsp+40h] [rbp-20h]
  char v12; // [rsp+48h] [rbp-18h] BYREF

  v10 = 0x80000LL;
  v9 = 0LL;
  v2 = IopAutoReboot != 0;
  v11 = &v12;
  v8 = 0LL;
  BgpFwAcquireLock();
  if ( (dword_140EF0630 & 2) != 0 )
  {
    BgpFwDisplayBugCheckProgressUpdate(a1, (UNICODE_STRING **)&v8, v2);
  }
  BgpFwReleaseLock(v4, v3);
  if ( a1 )
  {
    KiHeadlessDisplayString((__int64)L"\r\x1B[0K\r", 0xEuLL);
    if ( (_QWORD)v8 && *((_QWORD *)&v8 + 1) && v9 )
    {
      KiHeadlessDisplayString(*(_QWORD *)(v8 + 8), *(unsigned __int16 *)v8);
      KiHeadlessDisplayString((__int64)L" ", 4uLL);
      KiHeadlessDisplayString(*(_QWORD *)(*((_QWORD *)&v8 + 1) + 8LL), (unsigned __int16)**((_WORD **)&v8 + 1));
      KiHeadlessDisplayString((__int64)v11, (unsigned __int16)v10);
      v5 = *v9;
      v6 = (const wchar_t *)*((_QWORD *)v9 + 1);
    }
    else
    {
      KiBugCheckConvertProgressValueToUnicodeString(a1, (__int64)&v10);
      KiHeadlessDisplayString((__int64)v11, (unsigned __int16)v10);
      v5 = 4LL;
      v6 = L"%";
    }
    KiHeadlessDisplayString((__int64)v6, v5);
  }
  if ( a1 == 100 )
  {
    KiHeadlessDisplayString((__int64)L"\r\n", 6uLL);
  }
  return 0LL;
}
