/*
 * XREFs of SetCurrentUserRegValue @ 0x18008F3AC
 * Callers:
 *     SetUserInfo @ 0x18008F344 (SetUserInfo.c)
 *     TouchRegValue @ 0x180126B44 (TouchRegValue.c)
 * Callees:
 *     SetLastError_0 @ 0x18000DE68 (SetLastError_0.c)
 *     OpenRegistryInternationalKey @ 0x18003B19C (OpenRegistryInternationalKey.c)
 *     SetRegValue @ 0x18008FAE8 (SetRegValue.c)
 */

__int64 SetCurrentUserRegValue()
{
  int v1; // ebx
  HANDLE Handle; // [rsp+48h] [rbp+20h] BYREF

  Handle = 0LL;
  if ( !(unsigned int)OpenRegistryInternationalKey(&Handle, 0x2001Fu) )
    return 0LL;
  v1 = SetRegValue(Handle);
  NtClose(Handle);
  if ( v1 < 0 )
  {
    SetLastError_0(0xCu);
    return 0LL;
  }
  return 1LL;
}
