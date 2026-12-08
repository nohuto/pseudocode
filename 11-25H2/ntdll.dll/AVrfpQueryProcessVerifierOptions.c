/*
 * XREFs of AVrfpQueryProcessVerifierOptions
 * Callers:
 *     RtlQueryProcessDebugInformation
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     RtlpCommitQueryDebugInfo
 *     RtlpDeCommitQueryDebugInfo
 */

__int64 __fastcall AVrfpQueryProcessVerifierOptions(PRTL_DEBUG_INFORMATION a1)
{
  int v2; // r10d
  char *DebugInfo; // rax
  _RTL_PROCESS_VERIFIER_OPTIONS *v4; // rbx
  unsigned int v5; // ecx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF
  unsigned int v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  if ( (NtCurrentPeb()->NtGlobalFlag & 0x2000100) == 0 )
  {
    return 0LL;
  }
  v2 = ((__int64 (__fastcall *)(_QWORD, unsigned int *, _QWORD))qword_1801D1628)(0LL, &v7, 0LL);
  if ( v2 == -1073741820 )
  {
    DebugInfo = RtlpCommitQueryDebugInfo(a1, v7);
    v4 = (_RTL_PROCESS_VERIFIER_OPTIONS *)DebugInfo;
    if ( DebugInfo )
    {
      v5 = v7;
      v8 = v7;
      *((_DWORD *)DebugInfo + 1) = 0;
      *(_DWORD *)DebugInfo = v5;
      v2 = ((__int64 (__fastcall *)(_QWORD, unsigned int *, char *))qword_1801D1628)(0LL, &v8, DebugInfo);
      if ( v2 < 0 )
      {
        RtlpDeCommitQueryDebugInfo(a1, (__int64)v4, v7);
      }
      else
      {
        a1->VerifierOptions = v4;
      }
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v2;
}
