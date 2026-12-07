/*
 * XREFs of NtUserfnINLPHELPINFOSTRUCT
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     UserSetLastError
 */

__int64 __fastcall NtUserfnINLPHELPINFOSTRUCT(__int64 a1, __int64 a2, __int64 a3, ULONG64 a4, __int64 a5, char a6)
{
  unsigned int v8; // esi
  __int64 v10; // rbx
  __int64 UserSessionState; // rax
  __m128i v13; // [rsp+40h] [rbp-38h] BYREF
  __int128 v14; // [rsp+50h] [rbp-28h]
  __int64 v15; // [rsp+60h] [rbp-18h]

  v8 = a2;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  PtiCurrent(a1, a2);
  if ( a4 >= MmUserProbeAddress )
  {
    a4 = MmUserProbeAddress;
  }
  v13 = *(__m128i *)a4;
  v14 = *(_OWORD *)(a4 + 16);
  v15 = *(_QWORD *)(a4 + 32);
  if ( _mm_cvtsi128_si32(v13) == 40 )
  {
    UserSessionState = W32GetUserSessionState(MmUserProbeAddress);
    return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __m128i *, __int64))(UserSessionState
                                                                                   + 8LL * ((a6 + 6) & 0x1F)
                                                                                   + 58408))(
             a1,
             v8,
             a3,
             &v13,
             a5);
  }
  else
  {
    v10 = 0LL;
    UserSetLastError(87);
  }
  return v10;
}
