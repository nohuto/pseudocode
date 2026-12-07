/*
 * XREFs of ??$GenerateNonTerminatingUserModeWerReport@$00@@YAXKPEAXAEAY00_K@Z
 * Callers:
 *     ?ValidateInputSink@CompositionInputObject@@SAJAEBUCOMPOSITION_INPUT_SINK_V2@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall GenerateNonTerminatingUserModeWerReport<1>(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // rax
  __int64 v6; // [rsp+20h] [rbp-C8h]
  _QWORD v7[20]; // [rsp+30h] [rbp-B8h] BYREF

  memset(v7, 0, 0x98uLL);
  v4 = *a3;
  v7[2] = 0LL;
  LODWORD(v7[0]) = -1073741816;
  LODWORD(v7[3]) = 1;
  v7[4] = v4;
  LODWORD(v6) = 3;
  return WerSubmitUserCrashReport(-2LL, (__int64)v7, 0LL, 30LL, v6);
}
