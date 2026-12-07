/*
 * XREFs of EtwpUpdateLoggerGroupMasks
 * Callers:
 *     EtwpStartLogger
 *     EtwpStopLoggerInstance
 *     EtwpUpdateTrace
 * Callees:
 *     __security_check_cookie
 *     EtwpGetFlagExtension
 *     EtwpUpdateGroupMasks
 *     memmove
 */

__int64 __fastcall EtwpUpdateLoggerGroupMasks(__int64 a1, __int64 a2)
{
  unsigned __int16 *FlagExtension; // rax
  __int64 v5; // r10
  unsigned __int16 v6; // cx
  _OWORD v7[2]; // [rsp+20h] [rbp-38h] BYREF

  memset(v7, 0, sizeof(v7));
  if ( !a2 )
  {
    return EtwpUpdateGroupMasks(a1, v7);
  }
  FlagExtension = EtwpGetFlagExtension(a2, 1);
  if ( !FlagExtension )
  {
    if ( *(int *)(v5 + 72) >= 0 )
    {
      LODWORD(v7[0]) = *(_DWORD *)(v5 + 72);
    }
    return EtwpUpdateGroupMasks(a1, v7);
  }
  v6 = 4 * *FlagExtension - 4;
  if ( v6 <= 0x20u )
  {
    memmove(v7, FlagExtension + 2, v6);
    return EtwpUpdateGroupMasks(a1, v7);
  }
  return 3221225485LL;
}
