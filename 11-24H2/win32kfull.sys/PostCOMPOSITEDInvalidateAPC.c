/*
 * XREFs of ?PostCOMPOSITEDInvalidateAPC@@YAHQEAUtagWND@@PEBUtagRECT@@@Z
 * Callers:
 *     FlushWEFCOMPOSITEDDCEBounds
 *     InvalidateWEFCOMPOSITEDDCEs
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall PostCOMPOSITEDInvalidateAPC(struct tagWND *const a1, const struct tagRECT *a2)
{
  __int64 v3; // [rsp+28h] [rbp-50h]
  __int128 v4; // [rsp+30h] [rbp-48h] BYREF
  __m256i v5; // [rsp+40h] [rbp-38h]

  LODWORD(v3) = 48;
  *(_OWORD *)v5.m256i_i8 = *(unsigned __int64 *)a1;
  *(_OWORD *)&v5.m256i_u64[2] = 0LL;
  v4 = 0LL;
  *(struct tagRECT *)&v5.m256i_u64[1] = *a2;
  return UserPostNKAPCBuffer(
           (__int64)KeGetCurrentThread(),
           (__int64)vSrcCopyDummy,
           (__int64)SpbApcRundown,
           (__int64)NormalAPCInvalidateCOMPOSITEDWnd,
           (__int64)&v4,
           v3,
           0LL);
}
