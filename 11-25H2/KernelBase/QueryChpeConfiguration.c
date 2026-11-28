/*
 * XREFs of QueryChpeConfiguration @ 0x18011DCBC
 * Callers:
 *     CreateProcessInternalW @ 0x18006B770 (CreateProcessInternalW.c)
 * Callees:
 *     QueryChpeGlobalOptions @ 0x1800FA71C (QueryChpeGlobalOptions.c)
 *     ChpeHotpatchRestrictionEnabled @ 0x18011FC48 (ChpeHotpatchRestrictionEnabled.c)
 */

__int64 __fastcall QueryChpeConfiguration(PUNICODE_STRING SubKey, unsigned int a2)
{
  int Buffer; // [rsp+60h] [rbp+18h] BYREF

  Buffer = 0;
  if ( (unsigned int)ChpeHotpatchRestrictionEnabled() )
    return 0LL;
  if ( LdrQueryImageFileExecutionOptionsEx(SubKey, L"LoadCHPEBinaries", 4u, &Buffer, 4u, 0LL, 0) >= 0
    || (int)QueryChpeGlobalOptions(&Buffer) >= 0 )
  {
    return Buffer & 1;
  }
  return a2;
}
