/*
 * XREFs of NtUserfnINWPARAMCHAR
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _guard_dispatch_icall
 *     RtlMBMessageWParamCharToWCS
 */

__int64 __fastcall NtUserfnINWPARAMCHAR(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5, char a6, int a7)
{
  unsigned int v8; // ebx
  __int64 v10; // rcx
  __int64 UserSessionState; // rax
  CHAR v13[24]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v8 = a2;
  PtiCurrent(a1, a2);
  if ( a7 )
  {
    if ( v8 == 47 || v8 == 288 )
    {
      *(_QWORD *)v13 = (unsigned __int16)v14;
      RtlMBMessageWParamCharToWCS(v8, v13);
      v10 = WORD1(v14) << 16;
      v14 = (int)(v10 | *(unsigned __int16 *)v13);
    }
    else
    {
      RtlMBMessageWParamCharToWCS(v8, (CHAR *)&v14);
    }
  }
  UserSessionState = W32GetUserSessionState(v10);
  return (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64, __int64))(UserSessionState
                                                                               + 8LL * ((a6 + 6) & 0x1F)
                                                                               + 58408))(
           a1,
           v8,
           v14,
           a4,
           a5);
}
