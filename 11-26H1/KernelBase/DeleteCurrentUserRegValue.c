/*
 * XREFs of DeleteCurrentUserRegValue @ 0x180126B78
 * Callers:
 *     SetLocaleInfoHelper @ 0x18008EE7C (SetLocaleInfoHelper.c)
 *     SetUserInfo @ 0x18008F344 (SetUserInfo.c)
 *     TouchRegValue @ 0x180126B44 (TouchRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     OpenRegistryInternationalKey @ 0x18003B19C (OpenRegistryInternationalKey.c)
 *     DeleteRegValue @ 0x180128F40 (DeleteRegValue.c)
 */

__int64 DeleteCurrentUserRegValue()
{
  int v1; // ebx
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  Handle = 0LL;
  if ( !(unsigned int)OpenRegistryInternationalKey(&Handle, 0x2001Fu) )
    return 0LL;
  v1 = DeleteRegValue(Handle);
  NtClose(Handle);
  if ( v1 < 0 )
  {
    SetLastError_0(0xCu);
    return 0LL;
  }
  return 1LL;
}
