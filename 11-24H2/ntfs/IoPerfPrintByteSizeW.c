/*
 * XREFs of IoPerfPrintByteSizeW @ 0x140235EF0
 * Callers:
 *     NtfsDiskSpaceUsageWorker @ 0x140236090 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsSendCachedRunsStatEvent @ 0x1402392EC (NtfsSendCachedRunsStatEvent.c)
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1400345BC (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 */

__int64 __fastcall IoPerfPrintByteSizeW(__int64 a1, unsigned __int16 *a2)
{
  unsigned int v4; // r8d
  __int64 i; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 result; // rax
  _QWORD v10[10]; // [rsp+40h] [rbp-68h]

  v10[0] = L"Bytes";
  v4 = 0;
  v10[1] = L"KB";
  v10[2] = L"MB";
  v10[3] = L"GB";
  v10[4] = L"TB";
  v10[5] = L"PB";
  v10[6] = L"EB";
  v10[7] = L"ZB";
  v10[8] = L"YB";
  while ( a1 > 0x147AE147AE147AELL && v4 < 9 )
  {
    a1 = (a1 + 1023) / 1024;
    ++v4;
  }
  for ( i = 100 * a1; i > 102400; i = (i + 1023) / 1024 )
  {
    if ( v4 >= 9 )
      break;
    ++v4;
  }
  v6 = i / 100;
  v7 = i % 100;
  if ( v4 >= 8 )
    v4 = 8;
  v8 = v10[v4];
  if ( v7 <= 0 )
    result = RtlStringCchPrintfW(a2, 20LL, L"%I64d %s", v6, v8);
  else
    result = RtlStringCchPrintfW(a2, 20LL, L"%I64d.%0.*I64d %s", v6, 2, v7, v8);
  if ( (int)result < 0 )
    *a2 = 0;
  return result;
}
