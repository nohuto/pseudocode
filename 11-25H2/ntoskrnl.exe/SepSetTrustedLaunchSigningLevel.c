/*
 * XREFs of SepSetTrustedLaunchSigningLevel
 * Callers:
 *     SeQuerySigningPolicyWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SepSetTrustedLaunchSigningLevel(char a1, char a2, char *a3, char *a4)
{
  char v4; // bl
  __int64 result; // rax
  char v10[24]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0;
  v10[0] = 0;
  result = qword_140F05150;
  if ( qword_140F05150 && (result = guard_dispatch_icall_no_overrides((__int64)v10), (int)result >= 0) && v10[0] )
  {
    *a3 = 3;
    if ( a2 || a1 )
    {
      v4 = 3;
    }
  }
  else if ( a1 )
  {
    *a3 = a1;
    v4 = a1;
  }
  else
  {
    *a3 = 1;
    v4 = a2 != 0;
  }
  *a4 = v4;
  return result;
}
