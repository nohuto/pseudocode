/*
 * XREFs of NtfsInitializeSecurityFile @ 0x1400BA7DC
 * Callers:
 *     NtfsMountVolume @ 0x1401FE9D8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsCreateFcb @ 0x140158820 (NtfsCreateFcb.c)
 *     NtfsDeleteFcb @ 0x14015BB80 (NtfsDeleteFcb.c)
 *     NtfsInitializeSecurity @ 0x140226D78 (NtfsInitializeSecurity.c)
 */

_QWORD *__fastcall NtfsInitializeSecurityFile(__int64 a1, __int64 a2)
{
  __int64 Fcb; // rdi
  _QWORD *result; // rax
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0x9000000000009LL;
  Fcb = NtfsCreateFcb(a1, a2, *(_QWORD *)(a2 + 6248), 9, 66, 0LL);
  v5 = Fcb;
  NtfsInitializeSecurity(a1);
  result = (_QWORD *)(Fcb + 64);
  if ( (_QWORD *)*result == result )
    return (_QWORD *)NtfsDeleteFcb(a1, &v5, 0LL);
  return result;
}
