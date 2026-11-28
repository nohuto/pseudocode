/*
 * XREFs of GetUserOverrideString @ 0x18003BD80
 * Callers:
 *     GetLocaleInfoHelper @ 0x180085400 (GetLocaleInfoHelper.c)
 *     SetLocaleInfoHelper @ 0x18008EE7C (SetLocaleInfoHelper.c)
 *     GetCurrencyFormatWorker @ 0x1800C4F28 (GetCurrencyFormatWorker.c)
 *     DoFormatCurrency @ 0x1800C5484 (DoFormatCurrency.c)
 *     GetUserInfo @ 0x18013CED0 (GetUserInfo.c)
 * Callees:
 *     GetCurrentNlsCache @ 0x180023600 (GetCurrentNlsCache.c)
 *     NlsUpdateCacheInfo @ 0x180024830 (NlsUpdateCacheInfo.c)
 *     OpenRegistryInternationalKey @ 0x18003B19C (OpenRegistryInternationalKey.c)
 */

_BOOL8 __fastcall GetUserOverrideString(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, unsigned __int64 a5, int a6)
{
  unsigned __int64 v10; // rdi
  _WORD *v11; // rbx
  HANDLE *CurrentNlsCache; // rbp
  __int64 v13; // rax
  __int64 v14; // rax
  _WORD *v15; // r8
  _WORD *v16; // rdx
  HANDLE v18; // rdx
  HANDLE Handle; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 && !a3 )
    return 0LL;
  v10 = a5;
  if ( a5 < 2 )
    return 0LL;
  v11 = 0LL;
  CurrentNlsCache = GetCurrentNlsCache(a1, a2);
  if ( *((_WORD *)CurrentNlsCache + 842) != 3 )
    RtlAcquireSRWLockExclusive(&gNlsProcessCacheLock);
  if ( *((_DWORD *)CurrentNlsCache + 400) != 1 )
  {
    Handle = 0LL;
    if ( (unsigned int)OpenRegistryInternationalKey(&Handle, 0x20019u) )
    {
      v18 = Handle;
    }
    else
    {
      v18 = 0LL;
      Handle = 0LL;
    }
    NlsUpdateCacheInfo((_DWORD *)CurrentNlsCache + 6, v18, 1);
    if ( Handle )
      NtClose(Handle);
  }
  if ( !a2 || (v11 = (_WORD *)((char *)CurrentNlsCache + a2 + 24)) == 0LL || *v11 == 0xFFFF )
  {
    if ( a3 )
    {
      if ( CurrentNlsCache[2] != (HANDLE)a1 )
        goto LABEL_22;
      v11 = (_WORD *)((char *)CurrentNlsCache + a3 + 24);
    }
    if ( v11 )
      goto LABEL_13;
LABEL_22:
    *a4 = -1;
    goto LABEL_23;
  }
LABEL_13:
  v13 = (unsigned __int16)*v11;
  if ( (_WORD)v13 == 0xFFFF || v10 > 0x7FFFFFFF )
    goto LABEL_22;
  v14 = v13 + 1;
  v15 = a4;
  do
  {
    if ( !v14 )
      break;
    if ( !*v11 )
      break;
    *v15++ = *v11++;
    --v14;
    --v10;
  }
  while ( v10 );
  v16 = v15 - 1;
  if ( v10 )
    v16 = v15;
  *v16 = 0;
  if ( !v10 )
    goto LABEL_22;
LABEL_23:
  if ( *((_WORD *)CurrentNlsCache + 842) != 3 )
    RtlReleaseSRWLockExclusive(&gNlsProcessCacheLock);
  if ( a6 && !a4[1] )
    return 0LL;
  return *a4 != 0xFFFF;
}
