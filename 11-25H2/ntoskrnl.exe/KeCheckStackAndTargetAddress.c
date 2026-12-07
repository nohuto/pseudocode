/*
 * XREFs of KeCheckStackAndTargetAddress
 * Callers:
 *     __C_specific_handler
 *     longjmp
 *     RcFrameConsolidation
 *     RtlRestoreContext
 * Callees:
 *     _guard_icall_bugcheck
 *     KeQueryCurrentStackInformationEx
 */

bool __fastcall KeCheckStackAndTargetAddress(signed __int64 BugCheckParameter4, unsigned __int64 a2)
{
  bool result; // al
  int v5; // [rsp+30h] [rbp+8h] BYREF
  char *v6; // [rsp+40h] [rbp+18h] BYREF
  unsigned __int64 v7; // [rsp+48h] [rbp+20h] BYREF

  v7 = 0LL;
  v6 = 0LL;
  if ( BugCheckParameter4 >= 0
    || !(result = KeQueryCurrentStackInformationEx(a2, &v5, &v6, &v7))
    || a2 < (unsigned __int64)v6
    || a2 >= v7 )
  {
    __debugbreak();
    guard_icall_bugcheck(BugCheckParameter4);
  }
  return result;
}
