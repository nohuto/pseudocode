/*
 * XREFs of GetUserOverrideWord @ 0x18003D540
 * Callers:
 *     GetLocaleInfoHelper @ 0x18005F270 (GetLocaleInfoHelper.c)
 *     GetCurrencyFormatWorker @ 0x1800C33E8 (GetCurrencyFormatWorker.c)
 *     GetNumberFormatWorker @ 0x1800C43C0 (GetNumberFormatWorker.c)
 *     GetUserInfoWord @ 0x180133890 (GetUserInfoWord.c)
 * Callees:
 *     NlsUpdateCacheInfo @ 0x180014330 (NlsUpdateCacheInfo.c)
 *     GetCurrentNlsCache @ 0x18003EC70 (GetCurrentNlsCache.c)
 *     OpenRegistryInternationalKey @ 0x18005C70C (OpenRegistryInternationalKey.c)
 */

__int64 __fastcall GetUserOverrideWord(__int64 a1, __int64 a2, __int64 a3, __int16 *a4)
{
  unsigned int v8; // ebx
  __int64 CurrentNlsCache; // rsi
  __int16 v10; // ax
  bool v11; // zf
  __int16 v12; // ax
  HANDLE v14; // rdx
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF

  v8 = 0;
  CurrentNlsCache = GetCurrentNlsCache(a1);
  if ( *(_DWORD *)(CurrentNlsCache + 1600) != 1 )
  {
    Handle = 0LL;
    if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
    {
      v14 = Handle;
    }
    else
    {
      v14 = 0LL;
      Handle = 0LL;
    }
    NlsUpdateCacheInfo((_DWORD *)(CurrentNlsCache + 24), v14, 1);
    if ( Handle )
      NtClose(Handle);
  }
  *a4 = -1;
  v10 = -1;
  if ( a2 )
  {
    v10 = *(_WORD *)(CurrentNlsCache + a2 + 24);
    *a4 = v10;
  }
  v11 = v10 == -1;
  if ( v10 == -1 )
  {
    v12 = -1;
    if ( a3 )
    {
      v12 = *(_WORD *)(CurrentNlsCache + a3 + 24);
      *a4 = v12;
      if ( *(_QWORD *)(CurrentNlsCache + 16) != a1 )
      {
        *a4 = -1;
        v12 = -1;
      }
    }
    v11 = v12 == -1;
  }
  LOBYTE(v8) = !v11;
  return v8;
}
