/*
 * XREFs of IPsecGetDontFragmentSettingOnFwdPath @ 0x140265350
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14005BF00 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x14027E980 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     __security_check_cookie @ 0x1401B7270 (__security_check_cookie.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x140264308 (IPSecGetIPHeaderFromNetBufferList.c)
 */

__int64 __fastcall IPsecGetDontFragmentSettingOnFwdPath(int a1, __int64 a2)
{
  __int64 result; // rax

  if ( a1 )
    return 1LL;
  result = IPSecGetIPHeaderFromNetBufferList(a2);
  if ( result )
    return (*(unsigned __int16 *)(result + 6) >> 6) & 1;
  return result;
}
