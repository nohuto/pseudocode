/*
 * XREFs of IPsecSaOnConnectionOffloaded @ 0x140078AFC
 * Callers:
 *     WfpIsOffloadPossibleEx @ 0x14007A100 (WfpIsOffloadPossibleEx.c)
 *     WfpCheckIpsecOkOnCalloutMatch @ 0x1400F5980 (WfpCheckIpsecOkOnCalloutMatch.c)
 * Callees:
 *     IPSecDetermineSaMatchOutbound @ 0x14013348C (IPSecDetermineSaMatchOutbound.c)
 *     memset @ 0x1401B7600 (memset.c)
 *     IPSecIsSaOffloaded @ 0x140266420 (IPSecIsSaOffloaded.c)
 *     IPSecGetFilterFromNLTLInfo @ 0x14027CB54 (IPSecGetFilterFromNLTLInfo.c)
 *     IPSecReleaseWriteLockHashTable @ 0x14027DFE4 (IPSecReleaseWriteLockHashTable.c)
 *     IPSecAcquireReadLockHashTable @ 0x14027E308 (IPSecAcquireReadLockHashTable.c)
 */

bool __fastcall IPsecSaOnConnectionOffloaded(
        __int16 a1,
        int a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
{
  bool v12; // bl
  __int16 v14; // [rsp+68h] [rbp-29h] BYREF
  char v15; // [rsp+6Ah] [rbp-27h]
  unsigned int v16; // [rsp+6Ch] [rbp-25h] BYREF
  __int64 v17; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v18[64]; // [rsp+78h] [rbp-19h] BYREF

  v14 = 0;
  v15 = 0;
  memset(v18, 0, sizeof(v18));
  v12 = 0;
  v17 = 0LL;
  v16 = 0;
  if ( !a7 || a8 )
    return 0;
  WORD1(a8) = a5;
  LOWORD(a8) = a4;
  IPSecGetFilterFromNLTLInfo(a1 != 2 ? 0x29 : 0, a2, (unsigned int)&a8, a6, (__int64)v18, (__int64)&v16);
  IPSecAcquireReadLockHashTable(&v14);
  if ( !IPSecDetermineSaMatchOutbound(a7, v18, v16, a6, 0LL, 0, 1, 0LL, 1, 0LL, &v17) )
    v12 = (unsigned int)IPSecIsSaOffloaded(v17, a3) != 0;
  IPSecReleaseWriteLockHashTable(&v14);
  return v12;
}
