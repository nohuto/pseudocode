/*
 * XREFs of GetUserOverrideWord @ 0x18003B0B0
 * Callers:
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     GetCurrencyFormatWorker @ 0x1800C4F28 (GetCurrencyFormatWorker.c)
 *     GetUserInfoWord @ 0x18013CF00 (GetUserInfoWord.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     NlsUpdateCacheInfo @ 0x180024830 (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKey @ 0x18003B19C (OpenRegistryInternationalKey.c)
 */

_BOOL8 __fastcall GetUserOverrideWord(__int64 a1, __int64 a2, __int64 a3, __int16 *a4)
{
  HANDLE *CurrentNlsCache; // rdi
  __int16 v9; // ax
  HANDLE v11; // rdx
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF

  CurrentNlsCache = GetCurrentNlsCache(a1, a2);
  if ( *((_DWORD *)CurrentNlsCache + 400) != 1 )
  {
    Handle = 0LL;
    if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
    {
      v11 = Handle;
    }
    else
    {
      v11 = 0LL;
      Handle = 0LL;
    }
    NlsUpdateCacheInfo((_DWORD *)CurrentNlsCache + 6, v11, 1);
    if ( Handle )
      NtClose(Handle);
  }
  *a4 = -1;
  if ( !a2 || (v9 = *(_WORD *)((char *)CurrentNlsCache + a2 + 24), *a4 = v9, v9 == -1) )
  {
    if ( a3 )
    {
      v9 = *(_WORD *)((char *)CurrentNlsCache + a3 + 24);
      *a4 = v9;
      if ( CurrentNlsCache[2] != (HANDLE)a1 )
      {
        *a4 = -1;
        v9 = -1;
      }
    }
    else
    {
      v9 = -1;
    }
  }
  return v9 != -1;
}
