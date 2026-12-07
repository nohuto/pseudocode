/*
 * XREFs of RtlResetNtUserPfn
 * Callers:
 *     <none>
 * Callees:
 *     LdrProtectMrdata
 */

__int64 __fastcall RtlResetNtUserPfn(__int64 a1, __int64 a2)
{
  if ( !byte_1801EC340 )
  {
    return 3221225485LL;
  }
  if ( !byte_1801D7928 )
  {
    LdrProtectMrdata(0, a2);
    byte_1801EC340 = 0;
    memset64(off_1801EC2B0, (unsigned __int64)UninitUser32Proc, 0x12uLL);
    memset64(NtUserPfn, (unsigned __int64)UninitUser32Proc, 0x18uLL);
    memset64(off_1801EC1F0, (unsigned __int64)UninitUser32Proc, 0x18uLL);
    LdrProtectMrdata(1, 24LL);
  }
  return 0LL;
}
