/*
 * XREFs of CiLogTaskIndexCancelYield
 * Callers:
 *     CiSchedulerCancelTaskIndexYield
 * Callees:
 *     __security_check_cookie
 */

NTSTATUS __fastcall CiLogTaskIndexCancelYield(__int64 a1)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+30h] [rbp-28h] BYREF

  UserData.Reserved = 0;
  UserData.Ptr = a1 + 144;
  UserData.Size = 4;
  return EtwWrite(RegHandle, &CiTaskIndexYieldCancelEvent, 0LL, 1u, &UserData);
}
